// FUN_0c2a17a0 @ 0xc2a17a0  (thumb)

uint FUN_0c2a17a0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_18 [2];
  undefined1 uStack_16;
  
  if (param_1 == 0) {
    uVar3 = 0x2c6cc50e;
  }
  else {
    iVar1 = func_0x0c434888();
    if (iVar1 < 0x14) {
      uVar3 = 0x2c6ce094;
    }
    else {
      FUN_0c4718a8(auStack_18,param_1 + 0xe,2);
      uStack_16 = 0;
      uVar2 = FUN_0c065b16(auStack_18);
      if (uVar2 < 0x3d) {
        return uVar2 & 0xff;
      }
      uVar3 = 0x2c6ce0ad;
    }
  }
  FUN_0c06b0e8(4,uVar3,0x2c6cd062,0x2c6cf3ab);
  return 0;
}


