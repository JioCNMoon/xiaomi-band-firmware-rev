// lvx_event_cb @ 0xc10aa96  (thumb)

void lvx_event_cb(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = func_0x0c0f9de2(param_1,6,(param_2 + 4) * 4,param_4,param_4);
  *(char *)(iVar1 + 6) = (char)param_2;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  while (bVar2 = param_2 != 0, param_2 = param_2 + -1, bVar2) {
    *(undefined4 *)(iVar1 + 0x10 + param_2 * 4) = 0;
  }
  return;
}


