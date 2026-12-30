// FUN_0c4a410a @ 0xc4a410a  (thumb)

undefined4 FUN_0c4a410a(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
    func_0x0c434630(0x41,0x2c7a46f6,0x2c7a47c2,param_4,param_1,param_2,param_3);
    uVar5 = 0xffffffff;
  }
  else {
    iVar6 = param_1 * 0x14;
    uVar3 = (uint)bRam200e9b78;
    uVar4 = (uint)*(byte *)(iVar6 + 0x200e9b7c);
    func_0x0c434630(0x44,0x2c7a4707,0x2c7a47c2,param_1,uVar4,uVar3,param_3);
    uVar2 = func_0x0c4349d0();
    if (*(char *)(iVar6 + 0x200e9b7c) == '\0') {
      *(undefined1 *)(iVar6 + 0x200e9b7c) = 1;
      *(undefined4 *)(iVar6 + 0x200e9b80) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(iVar6 + 0x200e9b84) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(iVar6 + 0x200e9b88) = *(undefined4 *)(param_2 + 0xc);
      bVar1 = bRam200e9b78;
      *(undefined4 *)(iVar6 + 0x200e9b8c) = *(undefined4 *)(param_2 + 0x10);
      if (bVar1 == 0) {
        func_0x0c434818(3);
        func_0x0c434a70(0x3e000000,&UNK_0c524065);
        miwear_bind_key(0,0x28318d,&UNK_0c596481,0);
        miwear_bind_key(1,0x2831b9,0,0);
        FUN_0c4b1d70(0);
        FUN_0c4b1d70(1);
      }
      *(undefined1 *)(param_1 * 0x14 + 0x200e9b7c) = 2;
      uVar5 = 0;
    }
    else {
      func_0x0c434630(0x41,0x2c7a472f,0x2c7a47c2,*(char *)(iVar6 + 0x200e9b7c),uVar4,uVar3,param_3);
      uVar5 = 0xfffffffe;
    }
    func_0x0c4347c8(uVar2);
  }
  return uVar5;
}


