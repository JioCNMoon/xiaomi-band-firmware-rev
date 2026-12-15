// FUN_0c355e68 @ 0xc355e68  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c355e68(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 unaff_r4;
  int iVar7;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  puVar3 = (undefined1 *)FUN_0ca57fd4(0x54);
  if (puVar3 == (undefined1 *)0x0) {
    return 0;
  }
  uVar1 = *(undefined2 *)(param_1 + 1);
  uVar4 = *param_1;
  *puVar3 = 1;
  *(undefined4 *)(puVar3 + 4) = uVar4;
  *(undefined2 *)(puVar3 + 8) = uVar1;
  if (param_2 == 0) {
    puVar3[10] = 0;
  }
  else {
    FUN_0ca4ee20(puVar3 + 10,param_2,0x40);
  }
  piVar2 = (int *)FUN_0c27b8c0();
  iVar7 = *piVar2;
  piVar2 = (int *)FUN_0ca57fd4(0x10);
  if (piVar2 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar2[2] = 0xc353db1;
  piVar2[3] = (int)puVar3;
  FUN_0c2799f4(iVar7 + 0x8c);
  iVar5 = *(int *)(iVar7 + 0xd0);
  *piVar2 = iVar7 + 0xcc;
  piVar2[1] = iVar5;
  **(int **)(iVar7 + 0xd0) = (int)piVar2;
  *(int **)(iVar7 + 0xd0) = piVar2;
  FUN_0c279a10(iVar7 + 0x8c);
  piVar2 = (int *)(iVar7 + 0x84);
  if (*piVar2 != 0) {
    return 0;
  }
  piVar6 = (int *)(iVar7 + 0x5c);
  *piVar6 = *piVar6 + 1;
  iVar5 = *piVar2;
  *piVar2 = 1;
  if (iVar5 == 0) {
    iVar7 = *(int *)(iVar7 + 0x48);
    uVar4 = *(undefined4 *)(iVar7 + 0x144);
    do {
      iVar7 = FUN_0ca2a76c(uVar4,0x2ccef414,1,iVar7,param_4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                           in_lr);
      if (iVar7 != -1) {
        if (iVar7 != 1) goto LAB_0c27ea96;
        goto LAB_0c27ea5e;
      }
      piVar2 = (int *)FUN_0ca40254();
      iVar7 = *piVar2;
    } while (iVar7 == 4);
    while ((piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb &&
           (piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb))) {
LAB_0c27ea96:
      FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
    }
  }
LAB_0c27ea5e:
  *piVar6 = *piVar6 + -1;
  return 0;
}


