// FUN_0c6b32ac @ 0xc6b32ac  (thumb)

bool FUN_0c6b32ac(int param_1)

{
  if (param_1 != 0) {
    FUN_0c6a6f4c(param_1 + 0xc0);
    FUN_0c6a6f4c(param_1 + 0xd4);
    FUN_0c6a6f4c(param_1 + 0xe8);
    FUN_0c6a6f4c(param_1 + 0x828);
    bthci_register(param_1);
  }
  return param_1 == 0;
}


