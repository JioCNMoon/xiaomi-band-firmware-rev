// FUN_0c64addc @ 0xc64addc  (thumb)

void FUN_0c64addc(int param_1)

{
  FUN_0c130d20(6,0x2cc14094,0x2cb9da58,0x2cd4a668,param_1);
  if ((iRam201266b0 == 0) && (FUN_0c641d6c(0x201266b0,&UNK_0c70a01d), iRam201266b0 == 0)) {
    return;
  }
  if (param_1 == 0) {
    FUN_0c649f30(0);
    FUN_0c641e9c(iRam201266b0);
    return;
  }
  FUN_0c649f30(1);
  FUN_0c641e00(iRam201266b0,param_1 * 1000 + 1000,0);
  return;
}


