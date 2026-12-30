// FUN_0c727430 @ 0xc727430  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c727430(uint param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  if ((param_1 < 0x10) && ((param_2 - 1000U & 0xffff) < 0x200)) {
    func_0x0c4c8db0(&uStack_34,param_3,param_4);
    if (param_4 < 10) {
      uVar1 = param_2 - 1000U & 0x1ff;
      uStack_38 = CONCAT11((byte)(param_1 << 2) & 0x3c | 0x42 | (byte)((uVar1 << 0x17) >> 0x1f),
                           (char)uVar1);
      uVar1 = FUN_0c714708(0x2cb2b00c);
      if (4 < uVar1) {
        FUN_0c6427f4(_FUN_0c7274dc,&uStack_38,2);
      }
      uVar2 = FUN_0c7271b8(uStack_38,&uStack_34,param_4);
      return uVar2;
    }
    iVar3 = FUN_0c714708(0x2cb2b00c);
    if (iVar3 != 0) {
      FUN_0c6427d0(_FUN_0c7274e4);
    }
  }
  else {
    iVar3 = FUN_0c714708(0x2cb2b00c);
    if (iVar3 != 0) {
      FUN_0c6427d0(_FUN_0c7274e0);
    }
  }
  return 0xffffffff;
}


