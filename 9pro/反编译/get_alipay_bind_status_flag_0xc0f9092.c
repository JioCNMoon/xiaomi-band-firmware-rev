// get_alipay_bind_status_flag @ 0xc0f9092  (thumb)

int get_alipay_bind_status_flag(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0x10);
  iVar1 = (*(code *)*puVar3)(puVar3[1]);
  iVar2 = iVar1;
  if (((iVar1 != 0) || (param_4 == 0)) ||
     ((param_3 < param_4 && (iVar2 = widget_click_cb_1(param_1,param_2,param_3,param_4), iVar2 != 0)
      ))) {
    puVar3[3] = puVar3[3] + (param_4 - param_3);
    iVar1 = iVar2;
  }
  return iVar1;
}


