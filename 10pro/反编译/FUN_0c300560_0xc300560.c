// FUN_0c300560 @ 0xc300560  (thumb)

void FUN_0c300560(undefined4 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c2ff294(8,0);
  *(undefined1 *)(iVar1 + 10) = param_4;
  *(undefined1 *)(iVar1 + 0xb) = param_2;
  *(undefined1 *)(iVar1 + 0xc) = param_3;
  *(undefined4 *)(iVar1 + 4) = *param_1;
  *(undefined2 *)(iVar1 + 8) = *(undefined2 *)(param_1 + 1);
  FUN_0c2f2a00(&UNK_0c3bfee5);
  return;
}


