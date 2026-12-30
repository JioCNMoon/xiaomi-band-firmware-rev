// FUN_0c37471a @ 0xc37471a  (thumb)

undefined4 FUN_0c37471a(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined1 auStack_30 [28];
  
  pcVar2 = *(code **)(*param_1 + 0x3c);
  lvx_tileview_update_indicator(auStack_30,param_3);
  uVar1 = (*pcVar2)(param_1,param_2,auStack_30);
  setAttrIndex(auStack_30);
  return uVar1;
}


