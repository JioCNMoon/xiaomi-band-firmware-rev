// FUN_0c05eb54 @ 0xc05eb54  (thumb)

int FUN_0c05eb54(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  byte bStack_11;
  
  iVar1 = 0;
  *param_2 = 0;
  if (cRam200b6470 == '\0') {
    iVar1 = FUN_0c05eae4(0x30,&bStack_11);
    if (iVar1 < 0) {
      uVar2 = 0;
    }
    else {
      if ((bStack_11 & 0xffffff60) == 0x40) {
        uVar2 = 1;
      }
      else {
        uVar2 = ((uint)bStack_11 << 0x1a) >> 0x1f;
      }
      iVar1 = 0;
    }
  }
  else {
    uVar2 = 1;
  }
  *param_2 = uVar2;
  return iVar1;
}


