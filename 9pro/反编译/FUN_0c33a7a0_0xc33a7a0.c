// FUN_0c33a7a0 @ 0xc33a7a0  (thumb)

void FUN_0c33a7a0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c3413d0();
  if (iVar1 != 0) {
    uVar2 = FUN_0c3451e0();
    FUN_0c06b0e8(7,0x2c6f8bcc,0x2c6fd25a,uVar2);
  }
  iVar1 = FUN_0c339260(0x1c);
  if (iVar1 != 0) {
    func_0x0c4349f0(iVar1 + 0xc);
    *(undefined4 *)(iVar1 + 0x18) = param_2;
    FUN_0c339b6c(iVar1);
  }
  return;
}


