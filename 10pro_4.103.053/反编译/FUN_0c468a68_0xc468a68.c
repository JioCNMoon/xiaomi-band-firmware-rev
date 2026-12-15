// FUN_0c468a68 @ 0xc468a68  (thumb)

void FUN_0c468a68(int param_1,int *param_2,int param_3,int *param_4,char param_5)

{
  int iVar1;
  int iVar2;
  
  if (param_3 == 0) {
    iVar2 = FUN_0c43edd8(param_1,100);
  }
  else {
    iVar2 = *param_2;
  }
  iVar1 = iVar2;
  if (param_5 == '\0') {
    if (*(char *)(param_1 + 0xa9) == '\x01') {
      if (*(int *)(param_1 + 0xc4) != 0) {
        iVar1 = func_0x0c596100(*(int *)(param_1 + 0xc4),0,2);
      }
    }
    else if ((*(char *)(param_1 + 0xa9) == '\x02') && (*(int *)(param_1 + 0xc4) != 0)) {
      iVar1 = func_0x0c596100(*(int *)(param_1 + 0xc4),0);
    }
  }
  else if (param_5 == '\x02') {
    if (((*(char *)(param_1 + 0xa9) == '\x01') || (*(char *)(param_1 + 0xa9) == '\x02')) &&
       (*(int *)(param_1 + 0xc4) != 0)) {
      iVar1 = func_0x0c596100(*(int *)(param_1 + 0xc4),0,2);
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


