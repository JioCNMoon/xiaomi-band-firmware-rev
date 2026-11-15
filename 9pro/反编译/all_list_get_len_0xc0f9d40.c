// all_list_get_len @ 0xc0f9d40  (thumb)

int all_list_get_len(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    puVar2 = *(undefined4 **)(param_1 + 0x10);
    iVar1 = (*(code *)*puVar2)(puVar2[1],0,param_3,param_2,param_4);
    if ((iVar1 == 0) && (iVar1 = widget_click_cb_1(param_1,0,param_3,param_2), iVar1 == 0)) {
      iVar1 = FUN_0c0f896c(param_1,4);
    }
    puVar2[3] = puVar2[3] + param_2;
  }
  return iVar1;
}


