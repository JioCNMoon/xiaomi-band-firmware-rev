// FUN_0c1c41a8 @ 0xc1c41a8  (thumb)

void FUN_0c1c41a8(int param_1)

{
  if (iRam200bf490 != 0) {
    FUN_0c1c414c(0);
    FUN_0c1d8498(iRam200bf490);
  }
  iRam200bf490 = FUN_0c1d78e8(param_1 * 0x2c);
  if (iRam200bf490 == 0) {
    uRam200bf4a8 = 0;
  }
  else {
    uRam200bf4a8 = (undefined2)param_1;
    FUN_0c066740(iRam200bf490,param_1 * 0x2c);
  }
  return;
}


