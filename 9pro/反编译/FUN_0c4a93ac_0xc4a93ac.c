// FUN_0c4a93ac @ 0xc4a93ac  (thumb)

void FUN_0c4a93ac(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uStack_24;
  
  uVar4 = 0;
  uStack_24 = param_2;
  do {
    if ((1 << (uVar4 & 0xff) & param_2) != 0) {
      if (param_1 == 4) {
        iVar1 = 0;
      }
      else {
        iVar1 = (int)*(char *)(uVar4 + 0x2c7ab0f3);
      }
      uVar2 = FUN_0c4a9348(iVar1);
      uVar3 = uVar4 * 0x10 + 1 & 0xffff | 0x1000;
      func_0x0c434750(uVar3,(int)&uStack_24 + 2);
      uStack_24 = CONCAT22((ushort)((uVar2 & 7) << 10) | uStack_24._2_2_ & 0xe3ff,
                           (undefined2)uStack_24);
      func_0x0c434ca0(uVar3);
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 3);
  return;
}


