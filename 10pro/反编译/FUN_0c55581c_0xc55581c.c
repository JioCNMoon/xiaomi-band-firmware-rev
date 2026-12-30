// FUN_0c55581c @ 0xc55581c  (thumb)

undefined4 FUN_0c55581c(void)

{
  int iVar1;
  int iVar2;
  
  if (iRam2011c678 == 0) {
    FUN_0c130d20(3,0x2cbd4c38,0x2cbd4ddc,0x2cd36494);
  }
  else {
    FUN_0c130d20(6,0x2cbd4c98,0x2cbd4ddc,0x2cd36494);
    iVar1 = FUN_0c5564c8(iRam2011c678,*(undefined4 *)(iRam2011c678 + 0x80),
                         *(undefined1 *)(iRam2011c678 + 0x84),iRam2011c678 + 0x88,
                         iRam2011c678 + 0x40);
    iVar2 = iRam2011c678 + 0x40;
    FUN_0c130d20(6,0x2cbd4cb0,0x2cbd4ddc,0x2cd36494,iVar2);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cbd4cd4,0x2cbd4ddc,0x2cd36494,iVar2);
    }
    else {
      iVar1 = FUN_0c555530(iRam2011c678,iRam2011c678 + 0x40);
      if (-1 < iVar1) {
        func_0x0c4c7aa8(iRam2011c678);
        iRam2011c678 = 0;
        return 0;
      }
      FUN_0c130d20(3,0x2cbd4cf8,0x2cbd4ddc,0x2cd36494,iVar2);
    }
  }
  return 0xffffffff;
}


