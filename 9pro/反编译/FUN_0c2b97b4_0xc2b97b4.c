//  @ 0xc2b97b4  (thumb)

void FUN_0c2b97b4(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int unaff_r6;
  undefined4 *unaff_r7;
  uint unaff_r8;
  int iVar7;
  bool bVar8;
  
  func_0x0c1c303a();
  func_0x0c2f3b20(0x200cf388);
  func_0x0c1c305a();
  if (unaff_r8 == 0) {
    uVar1 = 0x2c6d66d0;
  }
  else {
    uVar1 = 0x2c6d66ae;
  }
  func_0x0c0645e0(uVar1);
  func_0x0c1e3e08();
  uVar1 = func_0x0c1c13ec();
  func_0x0c1c303a(param_1,uVar1,0);
  uVar1 = func_0x0c2f3b20(0x200c9098);
  func_0x0c1c305a(param_1,uVar1,0);
  uVar6 = 0;
  iVar7 = 0;
  for (iVar5 = 0; iVar5 != *(int *)(unaff_r6 + 4); iVar5 = iVar5 + 1) {
    uVar4 = *(uint *)(iVar5 * 0x1c + *(int *)(unaff_r6 + 8) + 4);
    if (0x2a2f < uVar4 == unaff_r8) {
      bVar8 = CARRY4(uVar4,uVar6);
      uVar6 = uVar4 + uVar6;
      iVar7 = iVar7 + (uint)bVar8;
    }
  }
  if (uVar6 == 0 && iVar7 == 0) {
    puVar3 = (undefined4 *)0x2c65575d;
    goto LAB_0c2b9818;
  }
  iVar2 = func_0x0c486984(uVar6,iVar7,0xe10,0);
  func_0x0c486984(uVar6,iVar7,0x3c,0);
  iVar5 = 0x3c;
  func_0x0c486984();
  unaff_r7[0x10] = 0;
  func_0x0c4349c0(unaff_r7 + 0x11,0,0x7c);
  if (iVar5 == 0) {
    uVar1 = func_0x0c0645e0(0x2c6d66f3);
    iVar5 = iVar2;
LAB_0c2b98a6:
    func_0x0c068350(unaff_r7 + 0x10,0x80,uVar1,iVar5);
  }
  else {
    if (iVar2 == 0) {
      uVar1 = func_0x0c0645e0(0x2c6d670f);
      goto LAB_0c2b98a6;
    }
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
  }
  puVar3 = unaff_r7 + 0x10;
LAB_0c2b9818:
  func_0x0c1e3e08(param_1,puVar3);
  return;
}


