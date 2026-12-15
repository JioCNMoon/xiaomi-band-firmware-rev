// FUN_0c85f4c0 @ 0xc85f4c0  (thumb)

void FUN_0c85f4c0(int param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 auStack_24 [2];
  uint auStack_1c [2];
  
  if (((param_1 != 0) && (pbVar3 = *(byte **)(param_1 + 0x114), pbVar3 != (byte *)0x0)) &&
     (*(int *)(param_1 + 0x118) != 0)) {
    bVar1 = *pbVar3;
    uVar6 = uRam20116690;
    if (bVar1 == 1) {
      if (pbVar3[4] == 0) {
        uVar6 = FUN_0ca4fa14(0);
        if (uRam20116690._4_4_ < (int)(uint)((int)uRam20116690 == 0)) {
          uVar4 = 0;
        }
        else {
          uVar5 = FUN_0ca4fa64();
          uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar2 = FUN_0ca9d92c((int)uVar5,uVar4,0xffc00000,0x41dfffff);
          if (iVar2 == 0) {
            uVar4 = FUN_0ca9d96c((int)uVar5,uVar4);
          }
          else {
            uVar4 = 0x7fffffff;
          }
        }
        auStack_24[0] = 0;
        FUN_0c8fa7bc(0x9a,0,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar4,auStack_24,1);
        FUN_0ca4ef40(6,0,0x2ccbf3ac,0x2ccbf344,0x2cdf87dc,uVar4);
        uRam20116690._0_4_ = 0;
        uRam20116690._4_4_ = 0;
        return;
      }
      uRam20116690 = FUN_0ca4fa14(0);
      uVar4 = (undefined4)((ulonglong)uRam20116690 >> 0x20);
      auStack_1c[0] = (uint)bVar1;
      FUN_0c8fa7bc(0x9a,uVar4,(int)uRam20116690,uVar4,0,auStack_1c,1);
      FUN_0ca4ef40(6,0,0x2ccbf3e8,0x2ccbf344,0x2cdf87dc);
      uVar6 = uRam20116690;
    }
    uRam20116690._4_4_ = (int)((ulonglong)uVar6 >> 0x20);
    uRam20116690._0_4_ = (int)uVar6;
    return;
  }
  return;
}


