// FUN_0c615270 @ 0xc615270  (thumb)

void FUN_0c615270(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    uVar1 = func_0x0c596428(param_2);
    *(undefined1 *)(iVar2 + 0x24) = uVar1;
  }
  return;
}


