// FUN_0c38c39c @ 0xc38c39c  (thumb)

void FUN_0c38c39c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(*param_1 + 0x30);
  while( true ) {
    param_1 = (int *)(*pcVar2)(param_1);
    if (param_1 == (int *)0x0) {
      return;
    }
    iVar1 = (**(code **)(*param_1 + 8))(param_1);
    if (iVar1 != 0x2f) break;
    pcVar2 = *(code **)(*param_1 + 0x30);
  }
  iVar1 = (**(code **)(*param_1 + 8))(param_1);
  if (iVar1 != 0x30) {
    return;
  }
  (**(code **)(*param_1 + 200))(param_1,0x10,param_3,*(code **)(*param_1 + 200),param_4);
  return;
}


