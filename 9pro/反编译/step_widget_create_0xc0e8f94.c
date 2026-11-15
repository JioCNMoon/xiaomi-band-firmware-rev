// step_widget_create @ 0xc0e8f94  (thumb)

int step_widget_create(code *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = iRam200a0934;
  while( true ) {
    if (iVar2 == 0x200a0930) {
      return 0;
    }
    iVar1 = (*param_1)(iVar2,param_2);
    if (iVar1 != 0) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  return iVar2;
}


