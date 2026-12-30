// FUN_0c2424a0 @ 0xc2424a0  (thumb)

void FUN_0c2424a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0xc) = param_3;
  bVar1 = *(byte *)(param_1 + 8);
  *(undefined1 *)(unaff_r7 + 4) = 2;
  iVar2 = iRam200cbf08;
  switch(bVar1 & 0x7f) {
  case 8:
    FUN_0c3ddc68(unaff_r7 + 4);
    return;
  case 9:
    if (iRam200cbf08 != 0) {
      uVar3 = FUN_0c0645e0(0x2c6ac269);
      vibrate_custom_timer_cb(iVar2,uVar3);
LAB_0c2424e8:
      FUN_0c1bbaba(iRam200cbf08,1);
      return;
    }
    break;
  case 10:
    if (iRam200cbf08 != 0) {
      FUN_0c1bba44(iRam200cbf08,1);
      return;
    }
    break;
  case 0xb:
    if (iRam200cbf08 != 0) goto LAB_0c2424e8;
    break;
  default:
    goto LAB_0c2424d0;
  }
  FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6ab777);
LAB_0c2424d0:
  return;
}


