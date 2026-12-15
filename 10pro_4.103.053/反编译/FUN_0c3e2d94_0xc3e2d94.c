// FUN_0c3e2d94 @ 0xc3e2d94  (thumb)

undefined4 FUN_0c3e2d94(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_0c390e4c();
    if (iVar1 != 0) {
      FUN_0c4beb9c(*(undefined4 *)(iVar1 + 4));
      *(undefined4 *)(iVar1 + 4) = 0;
      FUN_0c390e64();
      FUN_0c9c1eac(iVar1,0x10);
    }
    FUN_0c41b788(param_1);
    FUN_0c9c1eac(param_1,0x238);
    return 0;
  }
  FUN_0c45f594(2,0x2cc1b6bc,0x2cc1b670);
  return 4;
}


