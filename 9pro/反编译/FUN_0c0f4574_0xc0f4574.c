// FUN_0c0f4574 @ 0xc0f4574  (thumb)

void FUN_0c0f4574(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(param_2 + -0x1c);
  uVar3 = *(undefined4 *)(param_2 + -0x10);
  *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(param_2 + -0x14);
  *(undefined4 *)(iVar2 + 0x2c) = uVar3;
  cVar1 = *(char *)(*(int *)(param_2 + -0x1c) + 0x1c);
  if (param_3 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x12;
  }
  if ((cVar1 != '\0') && (*(int *)(param_2 + -0xc) != 0)) {
    FUN_0c0f2a12(uVar3,*(int *)(param_2 + -0xc),*(undefined4 *)(param_2 + -8),cVar1,param_4);
  }
  FUN_0c070790(param_2 + -0x24);
  return;
}


