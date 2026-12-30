// FUN_0c4e54b8 @ 0xc4e54b8  (thumb)

void FUN_0c4e54b8(undefined4 param_1,undefined1 *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = param_2[2];
  iVar2 = FUN_0c4e5148(*param_2);
  if (iVar2 == 0) {
    FUN_0c4e4dc0(0x2c7be518,0x2c7be510,0x2c7be440,0x2c7be670,0x81);
    FUN_0c4e53b8(param_1,0,0,uRam200efb39,0);
    return;
  }
  if (param_2[1] == cRam200efb38) {
    if (uRam200efb40 < bVar1) {
      FUN_0c4e4dc0(0x2c7be548,0x2c7be510,0x2c7be440,0x2c7be670,0x87);
      FUN_0c4e53b8(param_1,iVar2,0,uRam200efb39,0);
      FUN_0c4e5384();
      return;
    }
    func_0x0c4349f0(iVar2,param_2 + 3,bVar1);
    uRam200efb44 = (uint)bVar1;
    cRam200efb48 = cRam200efb38;
  }
  else {
    if (param_2[1] != cRam200efb48) {
      FUN_0c4e4dc0(0x2c7be578,0x2c7be510,0x2c7be440,0x2c7be670,0x9c);
      FUN_0c4e53b8(param_1,iVar2,0,uRam200efb39,0);
      FUN_0c4e5384();
      return;
    }
    if (uRam200efb40 < bVar1 + uRam200efb44) {
      FUN_0c4e4dc0(0x2c7be548,0x2c7be510,0x2c7be440,0x2c7be670,0x93);
      FUN_0c4e53b8(param_1,iVar2,0,uRam200efb39,0);
      FUN_0c4e5384();
      return;
    }
    func_0x0c4349f0(iVar2 + uRam200efb44,param_2 + 3,bVar1);
    uRam200efb44 = uRam200efb44 + bVar1;
  }
  cRam200efb48 = cRam200efb48 + '\x01';
  if ((param_2[param_3 + -1] & 1) == 0) {
    FUN_0c4e4dc0(0x2c7be5ac,0x2c7be44c,0x2c7be440,0x2c7be670,0xa4,uRam200efb39,iVar2,uRam200efb44,
                 iVar2);
    FUN_0c4e53b8(param_1,iVar2,uRam200efb44,uRam200efb39,1);
    FUN_0c4e5384();
  }
  return;
}


