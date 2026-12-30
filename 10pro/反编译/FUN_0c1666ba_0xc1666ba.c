// FUN_0c1666ba @ 0xc1666ba  (thumb)

undefined4 FUN_0c1666ba(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
    func_0x0c4c83c0(0x41,0x2cccd9ae,0x2ccd4736,param_4,param_1,param_2,param_3);
    uVar5 = 0xffffffff;
  }
  else {
    iVar6 = param_1 * 0x14;
    uVar3 = (uint)bRam200fe294;
    uVar4 = (uint)*(byte *)(iVar6 + 0x200fe1a4);
    func_0x0c4c83c0(0x44,0x2cccd9bf,0x2ccd4736,param_1,uVar4,uVar3,param_3);
    uVar2 = func_0x0c4c8818();
    if (*(char *)(iVar6 + 0x200fe1a4) == '\0') {
      *(undefined1 *)(iVar6 + 0x200fe1a4) = 1;
      *(undefined4 *)(iVar6 + 0x200fe1a8) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(iVar6 + 0x200fe1ac) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(iVar6 + 0x200fe1b0) = *(undefined4 *)(param_2 + 0xc);
      bVar1 = bRam200fe294;
      *(undefined4 *)(iVar6 + 0x200fe1b4) = *(undefined4 *)(param_2 + 0x10);
      if (bVar1 == 0) {
        func_0x0c4c7dd0(3);
        func_0x0c4c8f08(0x3dfd0000,&UNK_0c226615);
        FUN_0c173c04(0,0x2c0be1,0x1c026369,0);
        FUN_0c173c04(1,0x2c0c0d,0,0);
        FUN_0c173ed0(0);
        FUN_0c173ed0(1);
      }
      *(undefined1 *)(param_1 * 0x14 + 0x200fe1a4) = 2;
      uVar5 = 0;
    }
    else {
      func_0x0c4c83c0(0x41,0x2cccd9e7,0x2ccd4736,*(char *)(iVar6 + 0x200fe1a4),uVar4,uVar3,param_3);
      uVar5 = 0xfffffffe;
    }
    func_0x0c4c8bb0(uVar2);
  }
  return uVar5;
}


