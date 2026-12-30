// FUN_0c200324 @ 0xc200324  (thumb)

void FUN_0c200324(undefined4 param_1)

{
  int iVar1;
  uint auStack_1c [4];
  
  FUN_0c06b0e8(4,0x2c691ed9,0x2c68a8b2,0x2c69482e,param_1);
  iVar1 = FUN_0c2ea4de();
  if (iVar1 != 1) {
    auStack_1c[1] = 0;
    auStack_1c[2] = 0;
    auStack_1c[0] = (uint)(byte)(5 - (char)param_1);
    FUN_0c3ddc68(auStack_1c);
  }
  return;
}


