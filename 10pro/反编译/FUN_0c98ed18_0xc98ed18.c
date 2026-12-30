// FUN_0c98ed18 @ 0xc98ed18  (thumb)

void FUN_0c98ed18(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_2 + 0x44;
  puVar1 = (undefined4 *)func_0x0ca00c98(iVar3);
  while (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)func_0x0ca00fb8(iVar3,puVar1);
    func_0x0ca00648(iVar3,puVar1);
    if (puVar1[1] == 0) {
      *puVar1 = 0;
      func_0x0ca008d0(puVar1);
      puVar1 = puVar2;
    }
    else {
      func_0x0ca00db8(puVar1[1]);
      *puVar1 = 0;
      puVar1[1] = 0;
      func_0x0ca008d0(puVar1);
      puVar1 = puVar2;
    }
  }
  if (*(int *)(param_2 + 0x38) != 0) {
    func_0x0ca008d0();
  }
  if (*(char *)(param_2 + 0x59) != '\0') {
    func_0x0ca00f38(&UNK_0ca4ffe5,param_2,param_3,*(char *)(param_2 + 0x59),param_4);
  }
  if (*(int *)(param_2 + 0x34) != 0) {
    func_0x0ca008e8();
    *(undefined4 *)(param_2 + 0x34) = 0;
  }
  if (*(int *)(param_2 + 0x68) != 0) {
    func_0x0ca008d0();
    *(undefined4 *)(param_2 + 0x68) = 0;
    *(undefined2 *)(param_2 + 0x6c) = 0;
  }
  return;
}


