// FUN_0c736de4 @ 0xc736de4  (thumb)

void FUN_0c736de4(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c7358a4(0);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x134) = *param_3;
    *(undefined2 *)(iVar1 + 0x138) = *(undefined2 *)(param_3 + 1);
  }
  status_init(param_3);
  return;
}


