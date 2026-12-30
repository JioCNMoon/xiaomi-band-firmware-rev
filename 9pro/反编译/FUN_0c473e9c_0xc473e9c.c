// FUN_0c473e9c @ 0xc473e9c  (thumb)

void FUN_0c473e9c(void)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (*(short *)(pbRam200cb7a0 + 0x84) != 0) {
    uVar5 = bounceIn();
    sVar2 = *(short *)(pbRam200cb7a0 + 0x84);
    sVar3 = bounceIn();
    if (*pbRam200cb7a0 == 2) {
      if (sRam200cb79c != 0) {
        FUN_0c227260();
      }
      FUN_0c1d9218(0x200e26dc);
      iRam200e26dc = iRam200cb6c0;
      puRam200e26e0 = &UNK_0c2a6f31;
      iRam200e2708 = (short)(sVar2 - sVar3) * 1000;
      uVar6 = FUN_0c486004(uVar5);
      uVar7 = FUN_0c486004(sVar2);
      uVar6 = FUN_0c48632c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                           (int)((ulonglong)uVar7 >> 0x20));
      FUN_0c4860d8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40590000);
      uVar4 = FUN_0c486688();
      uRam200e26fc = (uint)uVar4;
      if (uRam200e26fc == 0) {
        uRam200e26fc = 1;
      }
      if (99 < uRam200e26fc) {
        uRam200e26fc = 100;
      }
      uRam200e2704 = 100;
      uRam200e2700 = uRam200e26fc;
      FUN_0c1dbb58(0x200e26dc);
      bVar1 = false;
      sRam200cb79c = 1;
    }
    else {
      bVar1 = 1 < *pbRam200cb7a0 - 3;
      FUN_0c227260();
    }
    if (iRam200cb6c0 != 0) {
      if (bVar1) {
        FUN_0c1bba44();
      }
      else {
        FUN_0c1bbaba(iRam200cb6c0,1);
      }
      line_rounded(iRam200cb6c0);
    }
  }
  return;
}


