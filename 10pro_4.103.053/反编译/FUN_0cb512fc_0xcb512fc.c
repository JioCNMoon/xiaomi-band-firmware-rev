// FUN_0cb512fc @ 0xcb512fc  (thumb)

int FUN_0cb512fc(char param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uRam2014c504 = param_3;
  uRam2014c50c = param_2;
  cRam2014c50d = param_1;
  FUN_0cb4e98c(&uStack_34);
  FUN_0ca4688c(0x2cd1d2b8,(int)(short)uStack_34,(int)uStack_34._2_2_,(int)(short)uStack_30,
               (int)uStack_30._2_2_,(int)(short)uStack_2c,(int)uStack_2c._2_2_);
  iVar5 = (int)cRam2014c50d;
  uRam2014c510 = 0;
  iVar1 = FUN_0cb4e72c();
  uVar3 = iVar1 + 0xffU & 0xffffff00;
  if (uVar3 != 0) {
    iVar1 = FUN_0cb4e734(iVar5);
    uVar4 = iVar1 + 0xffU & 0xffffff00;
    if (uVar4 != 0) {
      iVar1 = FUN_0cb4e748(iVar5);
      uVar2 = iVar1 + 0xffU & 0xffffff00;
      if (uVar2 != 0) {
        iVar1 = uVar3 + uVar4 + uVar2;
        iRam2014c508 = FUN_0ca57fd4(iVar1);
        if (iRam2014c508 != 0) {
          func_0x0cbbb510(iRam2014c508,0,iVar1);
          iVar1 = iRam2014c508;
          FUN_0cb4e754();
          FUN_0cb4e760(uVar3 + iVar1,iVar5);
          FUN_0cb4e778(uVar3 + iVar1 + uVar4,iVar5);
          iVar1 = FUN_0cb4e790(5,0,cRam2014c50d,uRam2014c504,uRam2014c50c);
          if (iVar1 == 0) {
            uRam2014c510 = 1;
            return 0;
          }
          if (iRam2014c508 == 0) {
            return iVar1;
          }
          FUN_0ca57f88();
          iRam2014c508 = 0;
          return iVar1;
        }
      }
    }
  }
  return -1;
}


