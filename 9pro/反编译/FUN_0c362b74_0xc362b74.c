//  @ 0xc362b74  (thumb)

undefined4 FUN_0c362b74(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  bool in_ZR;
  bool in_CY;
  ulonglong uVar6;
  
  if (in_CY && !in_ZR) {
    *(undefined1 *)(unaff_r5 + 0x1c) = param_3;
    uVar4 = func_0x0c070790(unaff_r5 + 4);
    return uVar4;
  }
  FUN_0c35baf8();
  piVar1 = (int *)FUN_0c35ef94();
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  uVar4 = (**(code **)(*piVar1 + 0x48))();
  piVar2 = (int *)func_0x0c3a9630(uVar4,0x2c69ecb0);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  if (*(int *)(unaff_r6 + 0x10) != 0) {
    FUN_0c36259a();
  }
  *(int **)(unaff_r6 + 0x10) = piVar2;
  (**(code **)(*piVar2 + 0x40))(piVar2);
  (**(code **)(*piVar2 + 0x38))(piVar2);
  if (unaff_r9 != 0) {
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    uVar4 = (**(code **)(*piVar1 + 0x34))(piVar1);
    uVar3 = (**(code **)(*piVar1 + 0x38))(piVar1);
    uVar4 = FUN_0c362038(uVar4,uVar3);
    (**(code **)(*piVar2 + 0x70))(piVar2,0xfa6,uVar4);
    func_0x0c070790(uVar4);
    func_0x0c14c12c();
  }
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  if (*(int *)(unaff_r6 + 0x14) == 1) {
    uVar4 = 0x2c70b8f3;
  }
  else {
    if (*(int *)(unaff_r6 + 0x14) != 2) goto LAB_0c362d22;
    uVar4 = 0x2c65bfc6;
  }
  func_0x0c0783be(unaff_r7 + 0x14,uVar4);
LAB_0c362d22:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
    iVar5 = *(int *)(unaff_r7 + 0x1c);
  }
  else {
    iVar5 = unaff_r7 + 0x15;
  }
  (**(code **)(*piVar2 + 0x70))(piVar2,0xfa8,iVar5);
  uVar6 = func_0x0c1520f8();
  iVar5 = FUN_0c35c476();
  if (iVar5 != 0) {
    if (0xfffffff4ffffffff < uVar6) {
      *(int *)uVar6 = *(int *)uVar6 + 1;
    }
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    *(undefined4 *)(unaff_r7 + 0x24) = 0x20;
    *(ulonglong *)(unaff_r7 + 0x28) = uVar6;
    func_0x0c362b94(unaff_r7 + 0xc,unaff_r6 + 0x18,unaff_r7 + 0x20);
    (**(code **)(*piVar2 + 0x8c))(piVar2,*(code **)(*piVar2 + 0x8c),0,0x20);
  }
  FUN_0c35baf8();
  uVar6 = func_0x0c1520f8();
  iVar5 = FUN_0c35c476();
  if (iVar5 != 0) {
    if (0xfffffff4ffffffff < uVar6) {
      *(int *)uVar6 = *(int *)uVar6 + 1;
    }
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    *(undefined4 *)(unaff_r7 + 0x24) = 0x40;
    *(ulonglong *)(unaff_r7 + 0x28) = uVar6;
    func_0x0c362b94(unaff_r7 + 0xc,unaff_r6 + 0x18,unaff_r7 + 0x20);
    (**(code **)(*piVar2 + 0x8c))(piVar2,*(code **)(*piVar2 + 0x8c),0,0x40);
  }
  FUN_0c35baf8();
  (**(code **)(*piVar2 + 0x8c))(piVar2,*(code **)(*piVar2 + 0x8c),0,0x80);
  (**(code **)(*piVar2 + 0x9c))(piVar2,0x2c6a9baa);
  (**(code **)(*piVar1 + 0x48))(piVar1);
  func_0x0c3a9504();
  func_0x0c0761d8(unaff_r7 + 0x14);
  return 1;
}


