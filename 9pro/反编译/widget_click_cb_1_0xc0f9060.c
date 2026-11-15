// widget_click_cb_1 @ 0xc0f9060  (thumb)

undefined4 widget_click_cb_1(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  if ((*(byte *)(puVar2 + 0x10) & 0xf) == 0) {
    FUN_0c0f9008(param_1,1);
    uVar1 = (*(code *)*puVar2)(puVar2[1],param_2,param_3,param_4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


