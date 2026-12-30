// FUN_0c251a0a @ 0xc251a0a  (thumb)

void FUN_0c251a0a(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_1c;
  undefined3 uStack_1b;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = iRam200ccc60;
  _uStack_1c = CONCAT31((int3)((uint)param_3 >> 8),2);
  uStack_18 = param_3;
  uStack_14 = param_3;
  switch(*(byte *)(param_1 + 8) & 0x7f) {
  case 8:
    FUN_0c3ddc68(&uStack_1c);
    return;
  case 9:
    if (iRam200ccc60 != 0) {
      uVar2 = FUN_0c0645e0(0x2c6ac269);
      vibrate_custom_timer_cb(iVar1,uVar2);
code_r0x0c251a5c:
      FUN_0c1bbaba(iRam200ccc60,1);
      return;
    }
    break;
  case 10:
    if (iRam200ccc60 != 0) {
      FUN_0c1bba44(iRam200ccc60,1);
      return;
    }
    break;
  case 0xb:
    if (iRam200ccc60 != 0) goto code_r0x0c251a5c;
    break;
  default:
    goto LAB_0c251a44;
  }
  FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6afb35,0x2c6a9ad4);
LAB_0c251a44:
  return;
}


