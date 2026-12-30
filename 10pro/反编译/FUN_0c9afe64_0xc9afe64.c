// FUN_0c9afe64 @ 0xc9afe64  (thumb)

void FUN_0c9afe64(void)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  
  if (((int)lRam2013f920 == 0 && (int)lRam2013f928 == 0) &&
      (lRam2013f920._4_4_ == 0 && lRam2013f928._4_4_ == 0)) {
    FUN_0c130d20(6,0x2ccad468,0x2ccad3b4,0x2cdbbb28);
    return;
  }
  lVar4 = FUN_0c9e4a84();
  lVar1 = lVar4 - CONCAT44(lRam2013f918._4_4_,(undefined4)lRam2013f918);
  uVar2 = FUN_0c67e758((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),1000,0);
  lVar1 = CONCAT44(lRam2013f930._4_4_,(int)lRam2013f930);
  if (iRam2013f524 < 1) {
    if (cRam2013f52c == '\0') {
      lRam2013f928._0_4_ = 0;
      lRam2013f928._4_4_ = 0;
      lRam2013f920 = 0;
      goto LAB_0c9afee6;
    }
    lRam2013f938 = (lVar4 - CONCAT44(lRam2013f928._4_4_,(int)lRam2013f928)) + lRam2013f938;
    lRam2013f928 = lVar4;
    if (((int)lRam2013f938 == 0 && (int)lRam2013f930 == 0) &&
        ((int)((ulonglong)lRam2013f938 >> 0x20) == 0 && lRam2013f930._4_4_ == 0)) goto LAB_0c9b002e;
  }
  else {
    lVar1 = (lVar4 - lRam2013f920) + lVar1;
    lRam2013f920 = lVar4;
LAB_0c9afee6:
    lRam2013f930._4_4_ = (int)((ulonglong)lVar1 >> 0x20);
    lRam2013f930._0_4_ = (int)lVar1;
    lRam2013f928 = CONCAT44(lRam2013f928._4_4_,(int)lRam2013f928);
    if (((int)lRam2013f938 == 0 && (int)lRam2013f930 == 0) &&
        (lRam2013f938._4_4_ == 0 && lRam2013f930._4_4_ == 0)) {
LAB_0c9b002e:
      lRam2013f930 = lVar1;
      FUN_0c130d20(6,0x2ccad488,0x2ccad3b4,0x2cdbbb04);
      if (iRam2013f94c == 0 && iRam2013f948 == 0) goto LAB_0c9b0046;
      goto LAB_0c9aff76;
    }
  }
  lRam2013f930._4_4_ = (int)((ulonglong)lVar1 >> 0x20);
  lRam2013f930._0_4_ = (int)lVar1;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uVar3 = FUN_0c67e758((int)lRam2013f930,lRam2013f930._4_4_,1000,0);
  lRam2013f930 = lVar1;
  FUN_0c12a8bc(&uStack_4c,0xc,0x2cbbd668,uVar3);
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uVar3 = FUN_0c67e758((int)lRam2013f938,lRam2013f938._4_4_,1000,0);
  FUN_0c12a8bc(&uStack_40,0xc,0x2cbbd668,uVar3);
  uStack_34 = 0;
  puStack_30 = (undefined4 *)0x0;
  puStack_2c = (undefined4 *)0x0;
  uStack_34 = FUN_0c9e4864(5,1);
  puStack_30 = &uStack_4c;
  puStack_2c = &uStack_40;
  uVar5 = FUN_0c131664(0);
  FUN_0c9e463c(2,3,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),uVar2,&uStack_34,3);
  if (iRam2013f94c == 0 && iRam2013f948 == 0) {
LAB_0c9b0046:
    FUN_0c130d20(6,0x2ccad4b0,0x2ccad3b4,0x2cdbbae0);
    lRam2013f918 = lVar4;
    lRam2013f930._0_4_ = 0;
    lRam2013f930._4_4_ = 0;
    lRam2013f938._0_4_ = 0;
    lRam2013f938._4_4_ = 0;
    iRam2013f948 = 0;
    iRam2013f94c = 0;
    return;
  }
LAB_0c9aff76:
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  FUN_0c12a8bc(&uStack_4c,0xc,0x2cbbd668);
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  FUN_0c12a8bc(&uStack_40,0xc,0x2cbbd668,iRam2013f94c);
  uStack_34 = 0;
  puStack_30 = (undefined4 *)0x0;
  puStack_2c = (undefined4 *)0x0;
  uStack_34 = FUN_0c9e4864(5,1);
  puStack_30 = &uStack_4c;
  puStack_2c = &uStack_40;
  uVar5 = FUN_0c131664(0);
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  FUN_0c9e463c(3,uVar3,(int)uVar5,uVar3,uVar2,&uStack_34,3);
  lRam2013f930._0_4_ = 0;
  lRam2013f930._4_4_ = 0;
  lRam2013f938._0_4_ = 0;
  lRam2013f938._4_4_ = 0;
  iRam2013f948 = 0;
  iRam2013f94c = 0;
  lRam2013f918 = lVar4;
  return;
}


