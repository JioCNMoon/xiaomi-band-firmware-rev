// FUN_0c356374 @ 0xc356374  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4
FUN_0c356374(undefined4 *param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar3 = FUN_0c367338(7);
  if (iVar3 != 0) {
    FUN_0ca4ef40(7,0,0x2cbfc5e8,0x2cd9fe0c);
  }
  puVar4 = (undefined1 *)FUN_0ca57fd4(0x2c);
  uVar5 = *param_1;
  *puVar4 = 0x12;
  uVar1 = *(undefined2 *)(param_1 + 1);
  *(undefined4 *)(puVar4 + 4) = uVar5;
  *(undefined2 *)(puVar4 + 8) = uVar1;
  puVar4[10] = param_2;
  puVar4[0xb] = param_3;
  piVar2 = (int *)FUN_0c27b8c0();
  iVar3 = *piVar2;
  piVar2 = (int *)FUN_0ca57fd4(0x10);
  if (piVar2 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar2[2] = 0xc354e45;
  piVar2[3] = (int)puVar4;
  FUN_0c2799f4(iVar3 + 0x8c);
  iVar6 = *(int *)(iVar3 + 0xd0);
  *piVar2 = iVar3 + 0xcc;
  piVar2[1] = iVar6;
  **(int **)(iVar3 + 0xd0) = (int)piVar2;
  *(int **)(iVar3 + 0xd0) = piVar2;
  FUN_0c279a10(iVar3 + 0x8c);
  piVar2 = (int *)(iVar3 + 0x84);
  if (*piVar2 != 0) {
    return 0;
  }
  piVar7 = (int *)(iVar3 + 0x5c);
  *piVar7 = *piVar7 + 1;
  iVar6 = *piVar2;
  *piVar2 = 1;
  if (iVar6 == 0) {
    iVar3 = *(int *)(iVar3 + 0x48);
    uVar5 = *(undefined4 *)(iVar3 + 0x144);
    do {
      iVar3 = FUN_0ca2a76c(uVar5,0x2ccef414,1,iVar3,param_4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                           in_lr);
      if (iVar3 != -1) {
        if (iVar3 != 1) goto LAB_0c27ea96;
        goto LAB_0c27ea5e;
      }
      piVar2 = (int *)FUN_0ca40254();
      iVar3 = *piVar2;
    } while (iVar3 == 4);
    while ((piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb &&
           (piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb))) {
LAB_0c27ea96:
      FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
    }
  }
LAB_0c27ea5e:
  *piVar7 = *piVar7 + -1;
  return 0;
}


