// FUN_0c908f54 @ 0xc908f54  (thumb)

void FUN_0c908f54(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0ca00a48(param_2,0x2cca599c);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x2dd) = 0;
    return;
  }
  iVar1 = func_0x0ca00a48(param_2,0x2cca597c);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x2dd) = 1;
    return;
  }
  FUN_0c9089b4(1,0x2cca75d8,0x2cca75b8,param_2);
  return;
}


