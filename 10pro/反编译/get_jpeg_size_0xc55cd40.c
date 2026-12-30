// get_jpeg_size @ 0xc55cd40  (thumb)

void get_jpeg_size(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = isInteger();
  FUN_0c130d20(3,0x2cbd6528,0x2cbd6454,0x2cd36d0c,uVar1,cRam2011ce18);
  iVar2 = isInteger();
  if ((iVar2 == 0) && (cRam2011ce18 == '\0')) {
    iVar2 = FUN_0c31afe0(0x2cbd6540);
    if (iVar2 == 1) {
      FUN_0c130d20(3,0x2cbd6560,0x2cbd6454,0x2cd36d0c,1,iRam2011cce4);
LAB_0c55cdc4:
      if (iRam2011cce4 != 0) {
        iRam2011cce4 = 1;
        return;
      }
      FUN_0c453cf4(0x1f,1);
      FUN_0c44cf2c();
      iRam2011cce4 = 1;
      return;
    }
    FUN_0c31af80(0x2cbd6540,1);
    FUN_0c453cf4(0x1f,1);
    FUN_0c44cf2c();
  }
  else {
    iVar2 = FUN_0c31afe0(0x2cbd6540,0);
    if (iVar2 != 2) {
      FUN_0c31af80(0x2cbd6540,2);
      FUN_0c453cf4(0x1f,0);
      FUN_0c44cf2c();
      FUN_0c130d20(3,0x2cbd6560,0x2cbd6454,0x2cd36d0c,iVar2,iRam2011cce4);
      if (iVar2 != 1) {
        iRam2011cce4 = 1;
        return;
      }
      goto LAB_0c55cdc4;
    }
  }
  FUN_0c130d20(3,0x2cbd6560,0x2cbd6454,0x2cd36d0c,iVar2,iRam2011cce4);
  iRam2011cce4 = 1;
  return;
}


