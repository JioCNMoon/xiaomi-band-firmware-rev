// FUN_0c9371d0 @ 0xc9371d0  (thumb)

void FUN_0c9371d0(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = iRam2013d85c;
  uVar1 = uRam2013d858;
  if ((int)(uRam2013d854 << 0x1f) < 0) {
    if (uRam2013d858 < 0xb) {
      uStack_38 = CONCAT31(uStack_38._1_3_,(char)(uRam2013d858 << 1));
      iVar4 = (int)&uStack_38 + 1;
    }
    else {
      bVar7 = 0xffffffee < uRam2013d858;
      bVar6 = uRam2013d858 == 0xffffffef;
      if (0xffffffef < uRam2013d858) {
        heapcheck();
        if (!bVar7 || bVar6) {
          FUN_0c15cef4(0x2013d854,0x2cca7890,0xe);
          FUN_0c68871c(0x2013d854,0xc21cead,0x200c8944);
          return;
        }
        return;
      }
      uVar5 = uRam2013d858 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c689664(uVar5);
      uStack_38 = uVar5 | 1;
      uStack_34 = uVar1;
      iStack_30 = iVar4;
    }
    func_0x0ca00680(iVar4,iVar2,uVar1 + 1);
  }
  else {
    uStack_38 = uRam2013d854;
    uStack_34 = uRam2013d858;
    iStack_30 = iRam2013d85c;
  }
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0x3f800000;
  uVar3 = FUN_0c8cb898();
  FUN_0c93660c(&uStack_38,&uStack_2c,uVar3);
  if (-1 < (int)(uStack_38 << 0x1f)) {
    return;
  }
  FUN_0c688864(iStack_30,uStack_38 & 0xfffffffe);
  return;
}


