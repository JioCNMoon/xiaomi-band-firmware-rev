// hour_roller_event @ 0xc13b2b0  (thumb)

undefined4 hour_roller_event(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  
  while( true ) {
    uVar2 = *param_3;
    if (param_2 < uVar2 + 1) {
      return 2;
    }
    uVar1 = (uint)*(byte *)(param_1 + uVar2);
    if ((uVar1 & 0xc0) == 0xc0) {
      if (param_2 < uVar2 + 2) {
        return 2;
      }
      *param_3 = uVar2 + 2;
      return 0;
    }
    if ((*(byte *)(param_1 + uVar2) & 0xc0) != 0) {
      return 1;
    }
    uVar2 = uVar2 + 1 + uVar1;
    if (param_2 < uVar2) break;
    *param_3 = uVar2;
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 2;
}


