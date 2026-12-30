// FUN_0c916af8 @ 0xc916af8  (thumb)

void FUN_0c916af8(int param_1,int *param_2,int param_3,int *param_4,char param_5)

{
  int iVar1;
  int iVar2;
  
  if (param_3 == 0) {
    iVar2 = FUN_0c8d0350(param_1,100);
  }
  else {
    iVar2 = *param_2;
  }
  iVar1 = iVar2;
  if (param_5 == '\0') {
    if (*(char *)(param_1 + 0x259) == '\x01') {
      if (*(int *)(param_1 + 0x25c) != 0) {
        iVar1 = func_0x0ca00e08(*(int *)(param_1 + 0x25c),0,2);
      }
    }
    else if ((*(char *)(param_1 + 0x259) == '\x02') && (*(int *)(param_1 + 0x25c) != 0)) {
      iVar1 = func_0x0ca00e08(*(int *)(param_1 + 0x25c),0);
    }
  }
  else if (param_5 == '\x02') {
    if (((*(char *)(param_1 + 0x259) == '\x01') || (*(char *)(param_1 + 0x259) == '\x02')) &&
       (*(int *)(param_1 + 0x25c) != 0)) {
      iVar1 = func_0x0ca00e08(*(int *)(param_1 + 0x25c),0,2);
    }
    if (*param_4 <= iVar1) {
      iVar1 = *param_4;
    }
  }
  else {
    iVar1 = *param_4;
  }
  *param_2 = iVar2;
  *param_4 = iVar1;
  return;
}


