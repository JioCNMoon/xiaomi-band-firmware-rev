// screen_session_set_wrist_drop @ 0xc37cf4a  (thumb)

void screen_session_set_wrist_drop(int param_1,int *param_2,int param_3,int *param_4,byte param_5)

{
  int iVar1;
  int iVar2;
  
  if (param_3 == 0) {
    iVar1 = func_0x0c38e5d0(param_1,100,0,param_4,param_4);
  }
  else {
    iVar1 = *param_2;
  }
  if ((param_5 & 0xfd) == 0) {
    iVar2 = iVar1;
    if (((*(char *)(param_1 + 0x240) == '\x01') || (*(char *)(param_1 + 0x240) == '\x02')) &&
       (*(int *)(param_1 + 0x25c) != 0)) {
      iVar2 = func_0x0c433608();
    }
    if ((param_5 == 2) && (*param_4 <= iVar2)) {
      iVar2 = *param_4;
    }
  }
  else {
    iVar2 = *param_4;
  }
  *param_2 = iVar1;
  *param_4 = iVar2;
  return;
}


