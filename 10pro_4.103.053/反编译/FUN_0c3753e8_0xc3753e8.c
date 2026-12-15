// FUN_0c3753e8 @ 0xc3753e8  (thumb)

int FUN_0c3753e8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  int *piVar4;
  uint uVar5;
  undefined4 unaff_r4;
  int *piVar6;
  undefined8 uVar7;
  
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
        piVar4 = (int *)piVar6[0x43];
        while (piVar4 != (int *)0x0) {
          if (*(char *)(piVar4 + 0x2a) == '\x01') {
            *(undefined1 *)(piVar4 + 0x2a) = 3;
            piVar4 = (int *)*piVar4;
          }
          else {
            if (*(char *)(piVar4 + 0x2a) == '\0') {
              *(undefined1 *)(piVar4 + 0x2a) = 5;
            }
            piVar4 = (int *)*piVar4;
          }
        }
        for (piVar4 = (int *)piVar6[0x45]; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          *(undefined1 *)(piVar4 + 2) = 2;
          FUN_0ca4ef40(6,0,0x2cc07d58,0x2cda2748,0x2d5,piVar4[1]);
        }
        iVar3 = FUN_0ca4ed90(param_2,piVar6 + 3,0x100);
        if (iVar3 != 0) {
          func_0x0c595e30(piVar6 + 3,param_2,0x100);
          FUN_0c37459c(piVar6);
        }
        goto FUN_0c279aac;
      }
    }
  }
  piVar6 = (int *)ps_record_2(1,0x11c);
  if (piVar6 != (int *)0x0) {
    iVar3 = FUN_0ca4e878(param_1);
    piVar6[2] = iVar3;
    func_0x0c595e30(piVar6 + 3,param_2,0x100);
    piVar6[0x43] = 0;
    piVar6[0x44] = 0;
    piVar6[0x45] = 0;
    piVar6[0x46] = 0;
    iVar3 = FUN_0c370e70(param_1);
    FUN_0ca4ef40(6,0,0x2cc07d88,0x2cda2728,0x32c,param_1);
    piVar6[1] = 0;
    uVar5 = (uint)(iVar3 * 0x61c88647) >> 0x18;
    iVar3 = iVar1 + uVar5 * 8;
    iVar2 = *(int *)(iVar3 + 0x800);
    *piVar6 = iVar2;
    if (iVar2 == 0) {
      iVar3 = uVar5 + 0x100;
      *(int **)(iVar1 + iVar3 * 8) = piVar6;
      *(int **)(iVar1 + iVar3 * 8 + 4) = piVar6;
    }
    else {
      *(int **)(iVar2 + 4) = piVar6;
      *(int **)(iVar3 + 0x800) = piVar6;
    }
    *(int *)(iVar1 + 0x1048) = *(int *)(iVar1 + 0x1048) + 1;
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
    uVar7 = FUN_0ca3dfe4(0x2cbe504c,0x1bf,0);
    iVar1 = (int)((ulonglong)uVar7 >> 0x20);
    *(undefined4 *)(iVar1 * 2) = unaff_r4;
    iVar1 = FUN_0ca461b4((int)uVar7,0,iVar1);
    if (iVar1 != 0) {
      piVar6 = (int *)FUN_0ca40254();
      return -*piVar6;
    }
    return 0;
  }
  return 0;
}


