// FUN_0cb179d0 @ 0xcb179d0  (thumb)

uint * FUN_0cb179d0(uint *param_1,uint param_2,uint param_3)

{
  uint uStack_18;
  uint uStack_14;
  
  uStack_18 = (uint)param_1 & 0xff;
  uStack_14 = param_2 & 0xffffff00;
  FUN_0c561638(2,0x2ce1b39a,0x2ce1b6fa,param_3);
  if ((param_2 == 0) || (param_3 < 7)) {
    uStack_18 = CONCAT31(uStack_18._1_3_,0x33);
  }
  else {
    FUN_0cb17680(&uStack_18,param_2);
  }
  *param_1 = uStack_18;
  *(undefined1 *)(param_1 + 1) = (undefined1)uStack_14;
  return param_1;
}


