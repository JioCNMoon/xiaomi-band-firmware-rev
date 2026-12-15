// FUN_0c35cc74 @ 0xc35cc74  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c35cc74(undefined4 *param_1,undefined4 param_2)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 unaff_r4;
  int iVar10;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  bVar1 = *(byte *)((int)param_1 + 10);
  puVar3 = (undefined4 *)FUN_0ca57fd4(bVar1 + 0x12);
  if (puVar3 == (undefined4 *)0x0) {
    return 0;
  }
  uVar4 = param_1[1];
  uVar6 = param_1[2];
  uVar7 = param_1[3];
  *puVar3 = *param_1;
  puVar3[1] = uVar4;
  puVar3[2] = uVar6;
  puVar3[3] = uVar7;
  *(undefined2 *)(puVar3 + 4) = *(undefined2 *)(param_1 + 4);
  func_0x0c595e30(puVar3 + 4,param_2,(uint)bVar1);
  if (*(short *)(puVar3 + 3) == 0) {
    uVar8 = *(byte *)((int)puVar3 + 0xf) & 0xfe;
  }
  else {
    uVar8 = *(byte *)((int)puVar3 + 0xf) | 1;
  }
  *(char *)((int)puVar3 + 0xf) = (char)uVar8;
  piVar2 = (int *)FUN_0c27b8c0();
  iVar10 = *piVar2;
  piVar2 = (int *)FUN_0ca57fd4(0x10);
  if (piVar2 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar2[2] = 0xc35c5dd;
  piVar2[3] = (int)puVar3;
  FUN_0c2799f4(iVar10 + 0x8c);
  iVar5 = *(int *)(iVar10 + 0xd0);
  *piVar2 = iVar10 + 0xcc;
  piVar2[1] = iVar5;
  **(int **)(iVar10 + 0xd0) = (int)piVar2;
  *(int **)(iVar10 + 0xd0) = piVar2;
  FUN_0c279a10(iVar10 + 0x8c);
  piVar2 = (int *)(iVar10 + 0x84);
  if (*piVar2 != 0) {
    return 0;
  }
  piVar9 = (int *)(iVar10 + 0x5c);
  *piVar9 = *piVar9 + 1;
  iVar5 = *piVar2;
  *piVar2 = 1;
  if (iVar5 == 0) {
    iVar10 = *(int *)(iVar10 + 0x48);
    uVar4 = *(undefined4 *)(iVar10 + 0x144);
    do {
      iVar10 = FUN_0ca2a76c(uVar4,0x2ccef414,1,iVar10,uVar8,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                            in_lr);
      if (iVar10 != -1) {
        if (iVar10 != 1) goto LAB_0c27ea96;
        goto LAB_0c27ea5e;
      }
      piVar2 = (int *)FUN_0ca40254();
      iVar10 = *piVar2;
    } while (iVar10 == 4);
    while ((piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb &&
           (piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb))) {
LAB_0c27ea96:
      FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
    }
  }
LAB_0c27ea5e:
  *piVar9 = *piVar9 + -1;
  return 0;
}


