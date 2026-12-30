// FUN_0c8c75c8 @ 0xc8c75c8  (thumb)

void FUN_0c8c75c8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c96fbd4(param_2);
  iVar2 = FPToFixed(uVar1,0x20,0x20,8,0,3);
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  func_0x0ca00cd8(*(undefined4 *)(param_1 + 0x14),iVar2,0);
  return;
}


