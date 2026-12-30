// FUN_0c42f01a @ 0xc42f01a  (thumb)

void FUN_0c42f01a(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char acStack_14 [8];
  
  uVar2 = 0x2c6920a4;
  if (param_1 == 0) {
    uVar2 = param_3;
  }
  uVar3 = 0x2c6e6851;
  FUN_0c06b0e8(6,0x2c76c83d,0x2c68549b,0x2c76d7b5,0x2c6e6851,uVar2);
  acStack_14[0] = '\x05' - (char)param_1;
  iVar1 = app_data_update(0x2c64a5c0,uRam200a1d38,acStack_14);
  if (iVar1 < 0) {
    FUN_0c06b0e8(6,0x2c76c860,0x2c68549b,0x2c76d7b5,uVar3,uVar2);
  }
  return;
}


