// FUN_0c90d6f4 @ 0xc90d6f4  (thumb)

void FUN_0c90d6f4(uint param_1)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = (uint)bRam200eb6d4;
  if (uVar2 != param_1) {
    bVar1 = (byte)param_1;
    if (((uVar2 == 1) || (uVar2 == 2)) && (func_0x0c5966b0(0,&UNK_0c90e5e5), iRam200eb6d8 != 0)) {
      func_0x0c596ec8();
      iRam200eb6d8 = 0;
    }
    if (param_1 == 0) {
      uRam200eb6dc = param_1;
      uRam200eb6e0 = param_1;
      bRam200eb6e9 = bVar1;
      func_0x0c596d60(&UNK_0c90e52d,0);
      bRam200eb6d4 = bVar1;
    }
    else {
      bRam200eb6d4 = bVar1;
      if (param_1 == 1) {
        uRam200eb6e0 = 0;
        bRam200eb6e9 = 0;
      }
    }
  }
  return;
}


