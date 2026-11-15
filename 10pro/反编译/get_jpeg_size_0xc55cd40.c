// get_jpeg_size @ 0xc55cd40  (FUN_0c3a2658)

void get_jpeg_size(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = func_0x0c407e5c();
  func_0x0c130d20(3,0x2cbd6528,0x2cbd6454,0x2cd36d0c,uVar1,cRam2011ce18);
  iVar2 = func_0x0c407e5c();
  if ((iVar2 == 0) && (cRam2011ce18 == '\0')) {
    iVar2 = func_0x0c31afe0(0x2cbd6540);
    if (iVar2 == 1) {
      func_0x0c130d20(3,0x2cbd6560,0x2cbd6454,0x2cd36d0c,1,iRam2011cce4);
LAB_0c55cdc4:
      if (iRam2011cce4 != 0) {
        iRam2011cce4 = 1;
        return;
      }
      func_0x0c453cf4(0x1f,1);
      func_0x0c44cf2c();
      iRam2011cce4 = 1;
      return;
    }
    func_0x0c31af80(0x2cbd6540,1);
    func_0x0c453cf4(0x1f,1);
    func_0x0c44cf2c();
  }
  else {
    iVar2 = func_0x0c31afe0(0x2cbd6540,0);
    if (iVar2 != 2) {
      func_0x0c31af80(0x2cbd6540,2);
      func_0x0c453cf4(0x1f,0);
      func_0x0c44cf2c();
      func_0x0c130d20(3,0x2cbd6560,0x2cbd6454,0x2cd36d0c,iVar2,iRam2011cce4);
      if (iVar2 != 1) {
        iRam2011cce4 = 1;
        return;
      }
      goto LAB_0c55cdc4;
    }
  }
  func_0x0c130d20(3,0x2cbd6560,0x2cbd6454,0x2cd36d0c,iVar2,iRam2011cce4);
  iRam2011cce4 = 1;
  return;
}


