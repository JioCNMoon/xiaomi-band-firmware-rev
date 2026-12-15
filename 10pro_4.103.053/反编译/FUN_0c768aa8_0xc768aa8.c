// FUN_0c768aa8 @ 0xc768aa8  (thumb)

void FUN_0c768aa8(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    uVar1 = func_0x0c596428(param_2);
    *(undefined1 *)(iVar2 + 0x28) = uVar1;
  }
  return;
}


