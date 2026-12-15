// FUN_0c3759d0 @ 0xc3759d0  (thumb)

int FUN_0c3759d0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int extraout_r1;
  undefined4 unaff_r4;
  int *piVar6;
  int *piVar7;
  undefined8 uVar8;
  
  iVar1 = iRam201032ac;
  if ((iRam201032ac == 0) && (iVar1 = FUN_0c3742ac(), iVar1 == 0)) {
    return 0;
  }
  FUN_0c279a90(iVar1 + 0x1074);
  iVar3 = iRam201032ac;
  if ((iRam201032ac != 0) || (iVar3 = FUN_0c3742ac(), iVar3 != 0)) {
    iVar2 = FUN_0c370e70(param_1);
    for (piVar6 = *(int **)(iVar3 + (((uint)(iVar2 * 0x61c88647) >> 0x18) + 0x100) * 8);
        piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
      iVar3 = func_0x0c597140(param_1,piVar6[2]);
      if (iVar3 == 0) {
        piVar7 = (int *)piVar6[0x45];
        goto joined_r0x0c375a30;
      }
    }
  }
  goto FUN_0c279aac;
joined_r0x0c375a30:
  if (piVar7 == (int *)0x0) goto LAB_0c375a6a;
  iVar3 = func_0x0c597140(piVar7[1],param_2);
  if (iVar3 == 0) {
    FUN_0ca4ef40(6,0,0x2cc07dd8,0x2cda2698,0x22f,param_2);
    if (*(char *)(piVar7 + 2) == '\x02') {
      *(undefined1 *)(piVar7 + 2) = 1;
      FUN_0ca4ef40(6,0,0x2cc07e04,0x2cda26b4,0x3a9,param_2);
    }
    goto FUN_0c279aac;
  }
  piVar7 = (int *)*piVar7;
  goto joined_r0x0c375a30;
LAB_0c375a6a:
  puVar4 = (undefined4 *)ps_record_2(1,0xc);
  if (puVar4 != (undefined4 *)0x0) {
    uVar5 = FUN_0ca4e878(param_2);
    *(undefined1 *)(puVar4 + 2) = 1;
    puVar4[1] = uVar5;
    *puVar4 = 0;
    if (piVar6[0x45] == 0) {
      piVar6[0x45] = (int)puVar4;
    }
    else {
      *(undefined4 **)piVar6[0x46] = puVar4;
    }
    piVar6[0x46] = (int)puVar4;
    FUN_0ca4ef40(6,0,0x2cc07e30,0x2cda26b4,0x3b8,param_2,param_1);
    iVar3 = iRam201032ac;
    if ((iRam201032ac != 0) || (iVar3 = FUN_0c3742ac(), iVar3 != 0)) {
      iVar2 = FUN_0c370e70(param_2);
      for (piVar6 = *(int **)(iVar3 + (((uint)(iVar2 * 0x61c88647) >> 0x18) + 0x100) * 8);
          piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        iVar3 = func_0x0c597140(param_2,piVar6[2]);
        if (iVar3 == 0) {
          FUN_0c37459c(piVar6);
          break;
        }
      }
    }
  }
FUN_0c279aac:
  iVar1 = FUN_0ca4598c(iVar1 + 0x1074);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0ca3dfe4(0x2cbe504c,0x1b9,0);
  *(undefined4 *)(extraout_r1 * 2) = unaff_r4;
  iVar1 = FUN_0ca458ec();
  if (iVar1 != 0) {
    uVar8 = FUN_0ca3dfe4(0x2cbe504c,0x1bf,0);
    iVar1 = (int)((ulonglong)uVar8 >> 0x20);
    *(undefined4 *)(iVar1 * 2) = unaff_r4;
    iVar1 = FUN_0ca461b4((int)uVar8,0,iVar1);
    if (iVar1 != 0) {
      piVar6 = (int *)FUN_0ca40254();
      return -*piVar6;
    }
    return 0;
  }
  return 0;
}


