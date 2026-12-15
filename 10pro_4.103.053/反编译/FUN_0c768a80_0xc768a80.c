// FUN_0c768a80 @ 0xc768a80  (thumb)

void FUN_0c768a80(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    uVar1 = func_0x0c596428(param_2);
    *(undefined4 *)(iVar2 + 0x2c) = uVar1;
  }
  return;
}


