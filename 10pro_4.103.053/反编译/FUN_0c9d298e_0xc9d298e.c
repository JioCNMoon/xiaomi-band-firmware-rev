// FUN_0c9d298e @ 0xc9d298e  (thumb)

undefined4 FUN_0c9d298e(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  bool in_ZR;
  bool in_CY;
  
  if ((in_CY && !in_ZR) || (param_2 == 0)) {
    func_0x0cbbadf0(0x41,0x2ce1673c,0x2ce1ddff,param_4,param_1,param_2,param_3);
    uVar5 = 0xffffffff;
  }
  else {
    iVar6 = param_1 * 0x14;
    uVar3 = (uint)bRam201271fc;
    uVar4 = (uint)*(byte *)(iVar6 + 0x2012710c);
    func_0x0cbbadf0(0x44,0x2ce1674d,0x2ce1ddff,param_1,uVar4,uVar3,param_3);
    uVar2 = func_0x0cbbb2f8();
    if (*(char *)(iVar6 + 0x2012710c) == '\0') {
      *(undefined1 *)(iVar6 + 0x2012710c) = 1;
      *(undefined4 *)(iVar6 + 0x20127110) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(iVar6 + 0x20127114) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(iVar6 + 0x20127118) = *(undefined4 *)(param_2 + 0xc);
      bVar1 = bRam201271fc;
      *(undefined4 *)(iVar6 + 0x2012711c) = *(undefined4 *)(param_2 + 0x10);
      if (bVar1 == 0) {
        func_0x0cbbb360(3);
        func_0x0cbbb2d8(0x3dfe0000,0xc9d2869);
        FUN_0c9e04f4(0,0x2c8251,0x1c026381,0);
        FUN_0c9e04f4(1,0x2c827d,0,0);
        FUN_0c9e07c4(0);
        FUN_0c9e07c4(1);
      }
      *(undefined1 *)(param_1 * 0x14 + 0x2012710c) = 2;
      uVar5 = 0;
    }
    else {
      func_0x0cbbadf0(0x41,0x2ce16775,0x2ce1ddff,*(char *)(iVar6 + 0x2012710c),uVar4,uVar3,param_3);
      uVar5 = 0xfffffffe;
    }
    func_0x0cbbae18(uVar2);
  }
  return uVar5;
}


