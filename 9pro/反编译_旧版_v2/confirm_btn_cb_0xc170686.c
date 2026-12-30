// confirm_btn_cb @ 0xc170686  (thumb)

undefined8 confirm_btn_cb(uint param_1,uint param_2,uint param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_5 < param_2) {
    uVar1 = param_1;
    uVar3 = param_3;
    if (param_2 < 0x433) {
      uVar1 = -param_2 + 0x433;
      uVar2 = 1 << (uVar1 & 0xff);
      uVar4 = 1 << (-param_2 + 0x413 & 0xff) | 1U >> (0x20 - uVar1 & 0xff);
      uVar3 = param_1 + ((int)param_3 >> 0x1f);
      uVar5 = uVar2 >> 1 | uVar4 << 0x1f;
      uVar1 = uVar3 + uVar5 & -uVar2;
      uVar3 = (param_3 - (param_1 < (uint)-((int)param_3 >> 0x1f))) +
              (uVar4 >> 1) + (uint)CARRY4(uVar3,uVar5) & -uVar4 - (uint)(uVar2 != 0);
    }
  }
  else {
    uVar3 = param_3 & 0x80000000;
    uVar1 = 0;
    if ((param_2 == param_5) && (param_3 != 0xbfe00000 || param_1 != 0)) {
      uVar1 = 0;
      uVar3 = uVar3 | 0x3ff00000;
    }
  }
  return CONCAT44(uVar3,uVar1);
}


