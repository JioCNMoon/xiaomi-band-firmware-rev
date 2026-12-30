// FUN_0c230af8 @ 0xc230af8  (thumb)

bool FUN_0c230af8(undefined4 *param_1)

{
  bool bVar1;
  int unaff_r4;
  int iStack00000000;
  int iStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  
  uStack00000014 = *param_1;
  uStack00000010 = param_1[1];
  uStack0000000c = param_1[2];
  uStack00000008 = param_1[3];
  iStack00000004 = param_1[4] + 1;
  iStack00000000 = param_1[5] + 0x76c;
  FUN_0c06b0e8(6,0x2c6a224f,0x2c6b6236,0x2c6a479b);
  iStack00000000 = *(int *)(unaff_r4 + 8);
  bVar1 = iStack00000000 - 6U < 0xe;
  if (bVar1) {
    FUN_0c06b0e8(6,0x2c6a229e,0x2c6b6236,0x2c6a479b);
  }
  else {
    FUN_0c06b0e8(6,0x2c6a2272,0x2c6b6236,0x2c6a479b);
  }
  return !bVar1;
}


