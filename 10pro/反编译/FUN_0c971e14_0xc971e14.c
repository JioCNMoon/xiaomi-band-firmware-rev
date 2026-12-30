// FUN_0c971e14 @ 0xc971e14  (thumb)

void FUN_0c971e14(undefined4 param_1,undefined4 *param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char in_stack_00000020;
  
  if (param_3 == 0) {
    uVar3 = FUN_0c8d0350(param_1,0x140);
  }
  else {
    uVar3 = *param_2;
  }
  if (in_stack_00000020 != '\0') {
    if (in_stack_00000020 != '\x02') {
      iVar1 = *param_4;
      *param_2 = uVar3;
      *param_4 = iVar1;
      return;
    }
    iVar1 = FUN_0c8d0350(param_1,0xf0);
    iVar2 = *param_4;
    *param_2 = uVar3;
    if (iVar2 <= iVar1) {
      iVar1 = iVar2;
    }
    *param_4 = iVar1;
    return;
  }
  iVar1 = FUN_0c8d0350(param_1,0xf0);
  *param_2 = uVar3;
  *param_4 = iVar1;
  return;
}


