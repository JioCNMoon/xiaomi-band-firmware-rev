// FUN_0c48b048 @ 0xc48b048  (thumb)

void FUN_0c48b048(void)

{
  int iVar1;
  char acStack_20 [12];
  
  iRam20111bc8 = (**(code **)(iRam200eb688 + 0xc))();
  if ((iRam20111bc8 != 0) && (iVar1 = func_0x0c4c8fb0(), iVar1 != 0)) {
    readjust_scroll(acStack_20,0xf);
    if (acStack_20[0] == '\x02') {
      if (cRam20111bb4 == '\x01') {
        if ((iRam20111bac == 0) || (iVar1 = func_0x0c4c8fb0(), iVar1 == 0)) {
          FUN_0c48adb8();
        }
        else {
          iVar1 = FUN_0c125c38(0x2cba8650);
          if (iVar1 != 0) {
            func_0x0c4c9490(iRam20111bac,iVar1);
            func_0x0c4c8670(iRam20111bac,0,0xff);
            func_0x0c4c8090(iRam20111bac);
          }
        }
        if (((iRam20111ba8 != 0) && (iVar1 = func_0x0c4c8fb0(), iVar1 != 0)) &&
           (iVar1 = FUN_0c125c38(0x2cba8668), iVar1 != 0)) {
          FUN_0c988688(iRam20111ba8,iVar1);
          func_0x0c4c8ef0(iRam20111ba8,iRam20111bac,0xe,0,0x18);
          func_0x0c4c8670(iRam20111ba8,0,0xff);
          func_0x0c4c8090(iRam20111ba8);
        }
        func_0x0c4c7ab8(iRam20111bc8);
      }
    }
    else {
      FUN_0c48b754(iRam20111bc8);
    }
  }
  return;
}


