//  @ 0xc2b97c4  (thumb)

void FUN_0c2b97c4(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int unaff_r6;
  undefined4 *unaff_r7;
  uint unaff_r8;
  int iVar6;
  bool bVar7;
  
  func_0x0c1c305a();
  if (unaff_r8 == 0) {
    uVar1 = 0x2c6d66d0;
  }
  else {
    uVar1 = 0x2c6d66ae;
  }
  func_0x0c0645e0(uVar1);
  func_0x0c1e3e08();
  func_0x0c1c13ec();
  func_0x0c1c303a();
  func_0x0c2f3b20(0x200c9098);
  func_0x0c1c305a();
  uVar5 = 0;
  iVar6 = 0;
  for (iVar4 = 0; iVar4 != *(int *)(unaff_r6 + 4); iVar4 = iVar4 + 1) {
    uVar3 = *(uint *)(iVar4 * 0x1c + *(int *)(unaff_r6 + 8) + 4);
    if (0x2a2f < uVar3 == unaff_r8) {
      bVar7 = CARRY4(uVar3,uVar5);
      uVar5 = uVar3 + uVar5;
      iVar6 = iVar6 + (uint)bVar7;
    }
  }
  if (uVar5 != 0 || iVar6 != 0) {
    iVar2 = func_0x0c486984(uVar5,iVar6,0xe10,0);
    func_0x0c486984(uVar5,iVar6,0x3c,0);
    iVar4 = 0x3c;
    func_0x0c486984();
    unaff_r7[0x10] = 0;
    func_0x0c4349c0(unaff_r7 + 0x11,0,0x7c);
    if (iVar4 == 0) {
      uVar1 = func_0x0c0645e0(0x2c6d66f3);
      iVar4 = iVar2;
    }
    else {
      if (iVar2 != 0) {
        unaff_r7[8] = 0;
        func_0x0c4349c0(unaff_r7 + 9,0,0x1c);
        *unaff_r7 = 0;
        func_0x0c4349c0(unaff_r7 + 1,0,0x1c);
        uVar1 = func_0x0c0645e0(0x2c6d66f3);
        func_0x0c068350(unaff_r7 + 8,0x20,uVar1,iVar2);
        func_0x0c0645e0(0x2c6d670f);
        func_0x0c068350();
        uVar1 = func_0x0c0645e0(0x2c6d672d);
        func_0x0c068350(unaff_r7 + 0x10,0x80,uVar1,unaff_r7 + 8);
        goto LAB_0c2b9818;
      }
      uVar1 = func_0x0c0645e0(0x2c6d670f);
    }
    func_0x0c068350(unaff_r7 + 0x10,0x80,uVar1,iVar4);
  }
LAB_0c2b9818:
  func_0x0c1e3e08();
  return;
}


