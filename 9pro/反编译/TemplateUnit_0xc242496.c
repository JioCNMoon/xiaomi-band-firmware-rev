// TemplateUnit @ 0xc242496  (thumb)

void TemplateUnit(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_1c;
  undefined3 uStack_1b;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = iRam200cbf08;
  _uStack_1c = CONCAT31((int3)((uint)param_3 >> 8),2);
  uStack_18 = param_3;
  uStack_14 = param_3;
  switch(*(byte *)(param_1 + 8) & 0x7f) {
  case 8:
    FUN_0c3ddc68(&uStack_1c);
    return;
  case 9:
    if (iRam200cbf08 != 0) {
      uVar2 = FUN_0c0645e0(0x2c6ac269);
      vibrate_custom_timer_cb(iVar1,uVar2);
code_r0x0c2424e8:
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
    if (iRam200cbf08 != 0) goto code_r0x0c2424e8;
    break;
  default:
    goto LAB_0c2424d0;
  }
  FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6ab777,0x2c6a9ad4);
LAB_0c2424d0:
  return;
}


