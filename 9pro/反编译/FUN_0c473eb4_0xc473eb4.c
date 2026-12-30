// FUN_0c473eb4 @ 0xc473eb4  (thumb)

void FUN_0c473eb4(void)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  int in_r3;
  undefined4 *unaff_r4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  sVar2 = *(short *)(in_r3 + 0x84);
  sVar3 = bounceIn();
  if (*(byte *)*unaff_r4 == 2) {
    if (sRam200cb79c != 0) {
      FUN_0c227260();
    }
    FUN_0c1d9218(0x200e26dc);
    iRam200e26dc = iRam200cb6c0;
    puRam200e26e0 = &UNK_0c2a6f31;
    iRam200e2708 = (short)(sVar2 - sVar3) * 1000;
    uVar5 = FUN_0c486004();
    uVar6 = FUN_0c486004(sVar2);
    uVar5 = FUN_0c48632c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                         (int)((ulonglong)uVar6 >> 0x20));
    FUN_0c4860d8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40590000);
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
    bVar1 = 1 < *(byte *)*unaff_r4 - 3;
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
  return;
}


