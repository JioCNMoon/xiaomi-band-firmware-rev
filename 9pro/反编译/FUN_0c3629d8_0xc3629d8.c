//  @ 0xc3629d8  (thumb)

undefined8 FUN_0c3629d8(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *unaff_r5;
  int unaff_r7;
  code *unaff_r10;
  ulonglong uVar4;
  undefined8 uVar5;
  
  (*unaff_r10)();
  func_0x0c14c12c();
  FUN_0c35baf8();
  uVar4 = func_0x0c1520f8();
  iVar1 = FUN_0c35c476();
  if (iVar1 != 0) {
    if (0xfffffff4ffffffff < uVar4) {
      *(int *)uVar4 = *(int *)uVar4 + 1;
    }
    FUN_0c3627a4();
    (**(code **)(*unaff_r5 + 0x8c))();
  }
  FUN_0c35baf8();
  uVar4 = func_0x0c1520f8();
  iVar1 = FUN_0c35c476();
  if (iVar1 != 0) {
    if (0xfffffff4ffffffff < uVar4) {
      *(int *)uVar4 = *(int *)uVar4 + 1;
    }
    FUN_0c3627a4();
    (**(code **)(*unaff_r5 + 0x8c))();
  }
  FUN_0c35baf8();
  uVar5 = func_0x0c1520f8();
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
  func_0x0c3a9504();
  return 0x100000001;
}


