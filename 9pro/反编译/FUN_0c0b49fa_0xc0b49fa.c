// FUN_0c0b49fa @ 0xc0b49fa  (thumb)

void FUN_0c0b49fa(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  
  cVar1 = *(char *)param_1[0x10];
  if (param_1[2] == 1) {
    param_1[2] = 2;
    param_1[3] = 0;
  }
  if (param_1[0xe] != 0) {
    *(undefined4 *)(param_1[0xf] + 0x7c) = *(undefined4 *)(param_1[0xe] + 0x7c);
    FUN_0c0afb62(param_1[0xe]);
    FUN_0c070790(param_1[0xe]);
  }
  iVar2 = param_1[0xf];
  param_1[0xe] = iVar2;
  param_1[0xf] = 0;
  pcVar3 = *(code **)(*param_1 + 0x2c);
  if (((pcVar3 != (code *)0x0) && (*(int *)(iVar2 + 0x14) != 0)) && (cVar1 == '\0')) {
    (*pcVar3)(*(undefined4 *)(*param_1 + 0x30),iVar2 + 0x18,*(int *)(iVar2 + 0x14),iVar2,param_4);
  }
  if ((*(char *)(*param_1 + 5) == '\x01') && (*(int *)(param_1[0x10] + 0x288) != 0)) {
    ActSlpView(param_1,0);
  }
  else {
    FUN_0c0b49ce(param_1);
  }
  param_1[1] = 0x1c;
  return;
}


