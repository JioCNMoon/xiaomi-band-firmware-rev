// FUN_0c5e953c @ 0xc5e953c  (thumb)

void FUN_0c5e953c(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0c54f31c(param_1,0x2cdbc244,0,3);
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  FUN_0c54f0a8(param_1,0x2ce0a778,0,0,0);
  cVar1 = cRam201041e1;
  FUN_0ca4ef40(6,0,0x2cc3efa8,0x2cc3eeac,cRam201041e1);
  if (cVar1 == '\0') {
    return;
  }
  FUN_0cb169d4();
  uVar2 = FUN_0cb169cc();
  FUN_0ca4ef40(6,0,0x2cc3ef90,0x2cc3eeac,uVar2);
  FUN_0cb17a24(0xc5e932d);
  if (*(char *)(param_1 + 0xcf9) != '\0') {
    FUN_0c5e9284(param_1);
  }
  *(undefined2 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  func_0x0c596e18(param_1 + 0x4e,0,0x5a0);
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(param_1 + 0x5ee) = 7;
  *(undefined2 *)(param_1 + 0xcf8) = 1;
  return;
}


