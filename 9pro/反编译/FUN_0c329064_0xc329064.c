// FUN_0c329064 @ 0xc329064  (thumb)

undefined4 FUN_0c329064(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0c335350(param_1 + 0x20,0x13,0);
  if ((int)(uVar1 << 0x1e) < 0) {
    uVar2 = 0;
  }
  else if ((int)(uVar1 << 0x1f) < 0) {
    uVar2 = 1;
  }
  else if ((uVar1 & 0x10) == 0) {
    uVar2 = 3;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}


