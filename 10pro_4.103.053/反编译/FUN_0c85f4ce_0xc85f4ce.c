// FUN_0c85f4ce @ 0xc85f4ce  (thumb)

void FUN_0c85f4ce(void)

{
  byte bVar1;
  int iVar2;
  byte *in_r3;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 auStack_24 [2];
  uint auStack_1c [2];
  
  bVar1 = *in_r3;
  uVar5 = uRam20116690;
  if (bVar1 == 1) {
    if (in_r3[4] == 0) {
      uVar5 = FUN_0ca4fa14(0);
      if (uRam20116690._4_4_ < (int)(uint)((int)uRam20116690 == 0)) {
        uVar3 = 0;
      }
      else {
        uVar4 = FUN_0ca4fa64();
        uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
        iVar2 = FUN_0ca9d92c((int)uVar4,uVar3,0xffc00000,0x41dfffff);
        if (iVar2 == 0) {
          uVar3 = FUN_0ca9d96c((int)uVar4,uVar3);
        }
        else {
          uVar3 = 0x7fffffff;
        }
      }
      auStack_24[0] = 0;
      FUN_0c8fa7bc(0x9a,0,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),uVar3,auStack_24,1);
      FUN_0ca4ef40(6,0,0x2ccbf3ac,0x2ccbf344,0x2cdf87dc,uVar3);
      uRam20116690._0_4_ = 0;
      uRam20116690._4_4_ = 0;
      return;
    }
    uRam20116690 = FUN_0ca4fa14(0);
    uVar3 = (undefined4)((ulonglong)uRam20116690 >> 0x20);
    auStack_1c[0] = (uint)bVar1;
    FUN_0c8fa7bc(0x9a,uVar3,(int)uRam20116690,uVar3,0,auStack_1c,1);
    FUN_0ca4ef40(6,0,0x2ccbf3e8,0x2ccbf344,0x2cdf87dc);
    uVar5 = uRam20116690;
  }
  uRam20116690._4_4_ = (int)((ulonglong)uVar5 >> 0x20);
  uRam20116690._0_4_ = (int)uVar5;
  return;
}


