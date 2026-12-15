// FUN_0cac23e0 @ 0xcac23e0  (thumb)

undefined4 FUN_0cac23e0(uint param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  if ((param_1 < 0x10) && ((param_2 - 1000U & 0xffff) < 0x200)) {
    func_0x0cbbb388(&uStack_24,param_3,param_4);
    if (param_4 < 10) {
      uVar1 = param_2 - 1000U & 0x1ff;
      uStack_28 = CONCAT11((byte)(param_1 << 2) & 0x3c | 0x42 | (byte)((uVar1 << 0x17) >> 0x1f),
                           (char)uVar1);
      uVar1 = FUN_0caaf2b4(0x2ccfe32c);
      if (4 < uVar1) {
        FUN_0c1e8080(0x2cd105b8,&uStack_28,2);
      }
      uVar2 = FUN_0cac2164(uStack_28,&uStack_24,param_4);
      return uVar2;
    }
    iVar3 = FUN_0caaf2b4(0x2ccfe32c);
    if (iVar3 != 0) {
      FUN_0c1e805c(0x2cd10608);
    }
  }
  else {
    iVar3 = FUN_0caaf2b4(0x2ccfe32c);
    if (iVar3 != 0) {
      FUN_0c1e805c(0x2cd105cc);
    }
  }
  return 0xffffffff;
}


