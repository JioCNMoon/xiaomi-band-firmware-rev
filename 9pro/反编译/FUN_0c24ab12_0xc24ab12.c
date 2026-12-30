// FUN_0c24ab12 @ 0xc24ab12  (thumb)

void FUN_0c24ab12(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_1c;
  undefined3 uStack_1b;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = iRam200cc558;
  _uStack_1c = CONCAT31((int3)((uint)param_3 >> 8),2);
  uStack_18 = param_3;
  uStack_14 = param_3;
  switch(*(byte *)(param_1 + 8) & 0x7f) {
  case 8:
    FUN_0c3ddc68(&uStack_1c);
    return;
  case 9:
    if (iRam200cc558 != 0) {
      uVar2 = FUN_0c0645e0(0x2c6a8d58);
      vibrate_custom_timer_cb(iVar1,uVar2);
LAB_0c24ab64:
      FUN_0c1bbaba(iRam200cc558,1);
      return;
    }
    break;
  case 10:
    if (iRam200cc558 != 0) {
      FUN_0c1bba44(iRam200cc558,1);
      return;
    }
    break;
  case 0xb:
    if (iRam200cc558 != 0) goto LAB_0c24ab64;
    break;
  default:
    goto LAB_0c24ab4c;
  }
  FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6adaf2,0x2c6a9ad4);
LAB_0c24ab4c:
  return;
}


