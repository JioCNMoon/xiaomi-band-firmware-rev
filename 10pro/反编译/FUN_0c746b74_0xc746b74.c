// FUN_0c746b74 @ 0xc746b74  (thumb)

void FUN_0c746b74(undefined4 *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined2 *puVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (param_2 == 0) {
LAB_0c746b84:
    cVar1 = *(char *)((int)param_1 + 0xe);
    iVar2 = param_1[2];
  }
  else {
    puVar3 = (undefined2 *)ctrl_data_init(4);
    *puVar3 = (short)param_2;
    *(undefined1 *)(puVar3 + 1) = *(undefined1 *)((int)param_1 + 0xe);
    if ((code *)*param_1 == (code *)0x0) {
      status_init(puVar3,param_1[1],puVar3);
      goto LAB_0c746b84;
    }
    (*(code *)*param_1)(0);
    cVar1 = *(char *)((int)param_1 + 0xe);
    iVar2 = param_1[2];
  }
  if (cVar1 == '\x05') {
    reset_setting(iVar2 + 8);
    iVar2 = param_1[2];
  }
  else {
    if (cVar1 == '\a') {
      reset_setting();
      iVar2 = iVar2 + 0xc;
    }
    else if (cVar1 != '\x03') goto LAB_0c746b94;
    reset_setting(iVar2);
    iVar2 = param_1[2];
  }
LAB_0c746b94:
  status_init(iVar2);
  status_init(param_1 + -2);
  return;
}


