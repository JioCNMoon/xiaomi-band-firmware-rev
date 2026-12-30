// FUN_0c3ddd6c @ 0xc3ddd6c  (thumb)

void FUN_0c3ddd6c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1[0x25];
  uVar2 = *param_1;
  FUN_0c06b0e8(6,0x2c755c33,0x2c6d53ef,0x2c758bad,uVar2,uVar1);
  if ((int)param_1[0x25] < 0) {
    FUN_0c06b0e8(6,0x2c755c68,0x2c6d53ef,0x2c758bad,uVar2,uVar1);
  }
  else {
    FUN_0c3ddd24();
    param_1[0x25] = 0xffffffff;
    *(byte *)(param_1 + 0x26) = *(byte *)(param_1 + 0x26) & 0xfd;
  }
  return;
}


