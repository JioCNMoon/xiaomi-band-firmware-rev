//  @ 0xc297420  (thumb)

void FUN_0c297420(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r7;
  
  func_0x0c1c1158();
  iVar4 = *(int *)(unaff_r4 + 0x54);
  if (iVar4 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9ee0);
    return;
  }
  *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(unaff_r7 + 0x14);
  func_0x0c3bfa80(iVar4,&UNK_0c312619);
  uVar2 = (uint)bRam200c9008;
  if (((uVar2 == 0) || (uVar2 == 0x24)) || (uVar2 - 0x1b < 3)) {
    func_0x0c3bfb10(iVar4,0x2c68b59f);
    uVar1 = func_0x0c0645e0(0x2c6c85c6);
    *(undefined4 *)(unaff_r7 + 4) = uVar1;
    uVar1 = func_0x0c0645e0(0x2c6c85d6);
    uVar3 = 0x2c6c85e6;
    goto LAB_0c297464;
  }
  if (uVar2 == 9) {
    uVar1 = 0x2c6c85f0;
LAB_0c297474:
    func_0x0c3bfb10(iVar4,uVar1);
  }
  else if (uVar2 == 0x11) {
    func_0x0c1c30aa(iVar4);
    uVar1 = 0x2c68b59f;
    goto LAB_0c297474;
  }
  uVar1 = func_0x0c0645e0(0x2c6c85c6);
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  uVar1 = func_0x0c0645e0(0x2c6c85d6);
  uVar3 = 0x2c6c85f6;
LAB_0c297464:
  func_0x0c3bfa3c(iVar4,*(undefined4 *)(unaff_r7 + 4),uVar1,uVar3);
  return;
}


