//  @ 0xc297154  (thumb)

void FUN_0c297154(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r7;
  
  iVar1 = func_0x0c2e6c74();
  if (iVar1 != 0) {
    func_0x0c434fe4();
  }
  func_0x0c1e44d8();
  iVar1 = *(int *)(unaff_r4 + 0x54);
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9f94);
    return;
  }
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(unaff_r7 + 0x14);
  func_0x0c3bfa80(iVar1,&UNK_0c312619);
  uVar3 = (uint)bRam200c9008;
  if (((uVar3 == 0) || (uVar3 == 0x24)) || (uVar3 - 0x1b < 3)) {
    func_0x0c3bfb10(iVar1,0x2c68b59f);
    uVar2 = func_0x0c0645e0(0x2c6c85c6);
    *(undefined4 *)(unaff_r7 + 4) = uVar2;
    uVar2 = func_0x0c0645e0(0x2c6c85d6);
    uVar4 = 0x2c6c85e6;
    goto LAB_0c2971aa;
  }
  if (uVar3 == 9) {
    uVar2 = 0x2c6c85f0;
LAB_0c2971ba:
    func_0x0c3bfb10(iVar1,uVar2);
  }
  else if (uVar3 == 0x11) {
    func_0x0c1c30aa(iVar1,0);
    uVar2 = 0x2c68b59f;
    goto LAB_0c2971ba;
  }
  uVar2 = func_0x0c0645e0(0x2c6c85c6);
  *(undefined4 *)(unaff_r7 + 4) = uVar2;
  uVar2 = func_0x0c0645e0(0x2c6c85d6);
  uVar4 = 0x2c6c85f6;
LAB_0c2971aa:
  func_0x0c3bfa3c(iVar1,*(undefined4 *)(unaff_r7 + 4),uVar2,uVar4);
  return;
}


