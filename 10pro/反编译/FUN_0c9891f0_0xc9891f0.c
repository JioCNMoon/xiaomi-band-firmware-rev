// FUN_0c9891f0 @ 0xc9891f0  (thumb)

void FUN_0c9891f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0ca01250(*(undefined4 *)(param_1 + 0x9c));
  if (iVar1 != 0) {
    FUN_0c0e78f0(0x200eb4c0);
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 0x9c);
    uVar2 = func_0x0ca001c0();
    func_0x0ca00d08(iVar1);
    func_0x0ca00f28(uVar2);
    *(int *)(iVar1 + 0xc) = param_1;
    FUN_0c0e79b4(0x200eb4c0);
  }
  return;
}


