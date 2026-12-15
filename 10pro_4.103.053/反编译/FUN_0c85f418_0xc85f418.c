// FUN_0c85f418 @ 0xc85f418  (thumb)

void FUN_0c85f418(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 auStack_24 [2];
  
  uVar4 = FUN_0ca4fa14(0);
  if (iRam20116694 < (int)(uint)(iRam20116690 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar3 = FUN_0ca4fa64();
    uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar1 = FUN_0ca9d92c((int)uVar3,uVar2,0xffc00000,0x41dfffff);
    if (iVar1 == 0) {
      uVar2 = FUN_0ca9d96c((int)uVar3,uVar2);
    }
    else {
      uVar2 = 0x7fffffff;
    }
  }
  auStack_24[0] = 0;
  FUN_0c8fa7bc(0x9a,0,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar2,auStack_24,1);
  FUN_0ca4ef40(6,0,0x2ccbf3ac,0x2ccbf344,0x2cdf87dc,uVar2);
  iRam20116690 = 0;
  iRam20116694 = 0;
  return;
}


