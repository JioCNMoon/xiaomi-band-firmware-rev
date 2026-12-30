// FUN_0c9b3aec @ 0xc9b3aec  (thumb)

void FUN_0c9b3aec(char *param_1,uint param_2)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  
  iVar3 = FUN_0c404d30();
  iVar5 = lRam2013f790._4_4_;
  uVar2 = (uint)lRam2013f790;
  lVar1 = CONCAT44(lRam2013f790._4_4_,(uint)lRam2013f790);
  uVar7 = CONCAT44(uRam2013f8e8._4_4_,(undefined4)uRam2013f8e8);
  if ((iVar3 == 0) &&
     (lVar1 = CONCAT44(lRam2013f790._4_4_,(uint)lRam2013f790),
     uVar7 = CONCAT44(uRam2013f8e8._4_4_,(undefined4)uRam2013f8e8), 0 < iRam2013f524)) {
    uVar7 = FUN_0c9e4a1c();
    uVar4 = (uint)uVar7;
    iVar5 = (iVar5 - (int)((ulonglong)uVar7 >> 0x20)) - (uint)(uVar2 < uVar4);
    if (iVar5 < (int)(uint)(uVar2 == uVar4)) {
      FUN_0c130d20(6,0x2ccadf84,0x2ccad3b4,0x2cdbbb6c);
      uVar7 = CONCAT44(uRam2013f8e8._4_4_,(undefined4)uRam2013f8e8);
      lVar1 = CONCAT44(lRam2013f790._4_4_,(uint)lRam2013f790);
    }
    else {
      lVar1 = CONCAT44(lRam2013f790._4_4_,(uint)lRam2013f790);
      uVar7 = CONCAT44(uRam2013f8e8._4_4_,(undefined4)uRam2013f8e8);
      if (iVar5 < (int)(uint)(uVar2 - uVar4 < param_2)) {
        if (param_1 == (char *)0x0) {
          uRam2013f8c4 = 0;
        }
        else {
          if (*param_1 != '\0') {
            FUN_0c130d20(6,0x2ccadb10,0x2ccad3b4,0x2cdbbb6c,param_1);
          }
          FUN_0c130bd8(0x2013f8c4,param_1,0x20);
          uRam2013f8e4 = 0;
        }
        uRam2013f8e8 = FUN_0c9e49b4();
        lRam2013f790 = FUN_0c9e4a1c();
        lRam2013f790 = lRam2013f790 + (ulonglong)param_2;
        iVar5 = FUN_0c21bd2c(0x2013f798);
        lVar1 = lRam2013f790;
        uVar7 = uRam2013f8e8;
        if (iVar5 == 0) {
          iVar5 = iRam2013f524 + 1;
          uVar6 = uRam2013f52c;
          if (0 < iRam2013f524) {
            uVar6 = 2;
          }
          iRam2013f524 = iVar5;
          FUN_0c130d20(6,0x2ccad5e8,0x2ccad3b4,0x2cdbbdb4,0x2ccad610,iVar5);
          if (iRam2013f524 == 1) {
            FUN_0c9b02b4(uVar6,2,uRam2013f601);
          }
          FUN_0c21bd0c(uRam2013f368);
          FUN_0c223b84(0x2013f798,&UNK_0ca71d31,param_2,0,0,0);
          lVar1 = lRam2013f790;
          uVar7 = uRam2013f8e8;
        }
      }
    }
  }
  uRam2013f8e8._4_4_ = (undefined4)((ulonglong)uVar7 >> 0x20);
  uRam2013f8e8._0_4_ = (undefined4)uVar7;
  lRam2013f790._4_4_ = (int)((ulonglong)lVar1 >> 0x20);
  lRam2013f790._0_4_ = (uint)lVar1;
  return;
}


