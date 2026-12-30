// FUN_0c739ff8 @ 0xc739ff8  (thumb)

void FUN_0c739ff8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c73af4c(param_1,*(undefined2 *)(param_2 + 2),param_3,param_4,param_4);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == -0x3e)) {
    uVar2 = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(iVar1 + 0x30) = uVar2;
    return;
  }
  return;
}


