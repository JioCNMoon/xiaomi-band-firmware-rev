// FUN_0c3628d0 @ 0xc3628d0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c3628d0(void)

{
  int iVar1;
  int *piVar2;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r1_02;
  int in_r3;
  uint uVar3;
  int *unaff_r5;
  int unaff_r7;
  ulonglong uVar4;
  undefined8 uVar5;
  
  (**(code **)(in_r3 + 0x70))();
  FUN_0c1520f8();
  if (extraout_r1 == -7) {
    *(undefined4 *)(unaff_r7 + 4) = 0xfffffff9;
    FUN_0c35c2f8();
    (**(code **)(*unaff_r5 + 0x70))();
    FUN_0c14c12c();
  }
  FUN_0c35baf8();
  FUN_0c1520f8();
  if (extraout_r1_00 == -7) {
    *(undefined4 *)(unaff_r7 + 4) = 0xfffffff9;
    FUN_0c35c2f8();
    (**(code **)(*unaff_r5 + 0x70))();
    FUN_0c14c12c();
  }
  FUN_0c35baf8();
  FUN_0c1520f8();
  *(undefined4 *)(unaff_r7 + 4) = extraout_r1_01;
  iVar1 = FUN_0c35c486();
  if (iVar1 != 0) {
    FUN_0c35c2f8();
    (**(code **)(*unaff_r5 + 0x70))();
    FUN_0c14c12c();
  }
  FUN_0c35baf8();
  FUN_0c1520f8();
  if (extraout_r1_02 == 1) {
    *(undefined4 *)(unaff_r7 + 4) = 1;
    FUN_0c35c2f8();
    (**(code **)(*unaff_r5 + 0x70))();
    FUN_0c14c12c();
  }
  FUN_0c35baf8();
  uVar4 = FUN_0c1520f8();
  iVar1 = FUN_0c35c476();
  if (iVar1 != 0) {
    if (0xfffffff4ffffffff < uVar4) {
      *(int *)uVar4 = *(int *)uVar4 + 1;
    }
    FUN_0c3627a4();
    (**(code **)(*unaff_r5 + 0x8c))();
  }
  FUN_0c35baf8();
  uVar4 = FUN_0c1520f8();
  iVar1 = FUN_0c35c476();
  if (iVar1 != 0) {
    if (0xfffffff4ffffffff < uVar4) {
      *(int *)uVar4 = *(int *)uVar4 + 1;
    }
    FUN_0c3627a4();
    (**(code **)(*unaff_r5 + 0x8c))();
  }
  FUN_0c35baf8();
  uVar5 = FUN_0c1520f8();
  *(int *)(unaff_r7 + 4) = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = FUN_0c35c476();
  uVar3 = *(uint *)(unaff_r7 + 4);
  if (iVar1 != 0) {
    if (0xfffffff4 < uVar3) {
      *(int *)uVar5 = *(int *)uVar5 + 1;
    }
    *(uint *)(unaff_r7 + 4) = uVar3;
    FUN_0c3627a4();
  }
  FUN_0c35baf8();
  (**(code **)(*unaff_r5 + 0x8c))();
  (**(code **)(*unaff_r5 + 0x9c))();
  piVar2 = (int *)FUN_0c35e80c();
  (**(code **)(*piVar2 + 0x48))();
  FUN_0c3a9504();
  return 0x100000001;
}


