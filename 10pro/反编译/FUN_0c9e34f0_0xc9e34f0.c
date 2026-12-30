// FUN_0c9e34f0 @ 0xc9e34f0  (thumb)

void FUN_0c9e34f0(void)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  
  iVar1 = FUN_0c31afe0(0x2ccb859c,0);
  if (iVar1 < 1) {
    if (iVar1 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = 0;
      FUN_0c130d20(3,0x2ccb85c0,0x2ccb7f08,0x2cdc082c,iVar1);
    }
  }
  else {
    lVar3 = (longlong)iVar1 * 0x3c;
  }
  if (lVar3 != CONCAT44(lRam20140a30._4_4_,(undefined4)lRam20140a30)) {
    FUN_0c130d20(6,0x2ccb85f8,0x2ccb7f08,0x2cdc07c0,(undefined4)lRam20140a30,(int)lVar3);
    lRam20140a30 = lVar3;
    FUN_0c9e345c();
  }
  iVar1 = FUN_0c9ae690();
  lVar3 = lRam20140a30;
  if ((((iVar1 != 0) && (cRam20140851 != '\0')) && (cRam20140852 != '\0')) && (cRam20140880 == '\0')
     ) {
    uVar2 = FUN_0c9ae6a8();
    if (uVar2 < 5) {
      FUN_0c130d20(6,0x2ccb8630,0x2ccb7f08,0x2cdc0918,uVar2,5);
      lVar3 = lRam20140a30;
    }
    else {
      if (cRam20140865 == '\x05') {
        lVar3 = FUN_0c9e4aec();
        lVar3 = lVar3 - CONCAT44(uRam2014086c,uRam20140868);
        uVar2 = (uint)lVar3;
        if ((int)((ulonglong)lVar3 >> 0x20) < (int)(uint)(uVar2 < 0x708)) {
          FUN_0c130d20(6,0x2ccb865c,0x2ccb7f08,0x2cdc08a0,uVar2,0x708);
          lVar3 = lRam20140a30;
          goto LAB_0c9e354a;
        }
      }
      FUN_0c130d20(6,0x2ccb8688,0x2ccb7f08,0x2cdc07dc);
      FUN_0c9e30ec(1,5);
      lVar3 = lRam20140a30;
    }
  }
LAB_0c9e354a:
  lRam20140a30._4_4_ = (undefined4)((ulonglong)lVar3 >> 0x20);
  lRam20140a30._0_4_ = (undefined4)lVar3;
  return;
}


