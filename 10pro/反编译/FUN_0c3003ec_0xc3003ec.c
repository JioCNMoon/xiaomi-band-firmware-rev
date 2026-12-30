// FUN_0c3003ec @ 0xc3003ec  (thumb)

void FUN_0c3003ec(undefined4 *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = FUN_0c2ff294(2,0);
  *(undefined4 *)(iVar2 + 4) = *param_1;
  uVar1 = *(undefined2 *)(param_1 + 1);
  *(undefined4 *)(iVar2 + 0xc) = param_2;
  *(undefined2 *)(iVar2 + 8) = uVar1;
  *(undefined1 *)(iVar2 + 0x10) = 0;
  FUN_0c2f2a00(&UNK_0c3bfee5);
  return;
}


