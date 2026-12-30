// FUN_0c77b5fc @ 0xc77b5fc  (thumb)

void FUN_0c77b5fc(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c77bc18(*param_3);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x1c) != 0)) && (param_3[1] == *(int *)(iVar1 + 0x20))) {
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    FUN_0c77a434(iVar1 + 0x10,0xe,0,iVar1,param_4);
  }
  status_init(param_3);
  return;
}


