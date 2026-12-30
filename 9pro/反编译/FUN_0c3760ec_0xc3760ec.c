// FUN_0c3760ec @ 0xc3760ec  (thumb)

byte FUN_0c3760ec(int *param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined1 auStack_30 [28];
  
  pcVar1 = *(code **)(*param_1 + 0x3c);
  lvx_tileview_update_indicator(auStack_30,param_3);
  (*pcVar1)(param_1,param_2,auStack_30);
  setAttrIndex(auStack_30);
  return *(byte *)(param_1 + 7) & 1;
}


