// FUN_0c3a747a @ 0xc3a747a  (thumb)

void FUN_0c3a747a(int param_1,int *param_2,int param_3,int *param_4,char param_5)

{
  int iVar1;
  int iVar2;
  
  if (param_3 == 0) {
    iVar2 = *(int *)(param_1 + 0x260);
  }
  else {
    iVar2 = *param_2;
    if ((param_3 == 2) && (*(int *)(param_1 + 0x260) <= iVar2)) {
      iVar2 = *(int *)(param_1 + 0x260);
    }
  }
  if (param_5 == '\0') {
    iVar1 = *(int *)(param_1 + 0x25c);
  }
  else {
    iVar1 = *param_4;
    if ((param_5 == '\x02') && (*(int *)(param_1 + 0x25c) <= iVar1)) {
      iVar1 = *(int *)(param_1 + 0x25c);
    }
  }
  *param_2 = iVar2;
  *param_4 = iVar1;
  return;
}


