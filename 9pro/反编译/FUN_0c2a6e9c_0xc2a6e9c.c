// FUN_0c2a6e9c @ 0xc2a6e9c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2a6e9c(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte abStack_20 [8];
  byte abStack_18 [12];
  
  FUN_0c2ea340(abStack_18,2);
  FUN_0c2ea340(abStack_20,1);
  uVar4 = (uint)abStack_18[0];
  bRam200aad49 = abStack_18[0];
  uVar3 = (uint)abStack_20[0];
  bRam200aad48 = abStack_20[0];
  FUN_0c06b0e8(6,_FUN_0c2a6f3c,0x2c69aecc,0x2c6d227e,uVar4,uVar3);
  if (bRam200aad48 == 1) {
    uRam200cf158 = 3;
    FUN_0c06b0e8(6,0x2c6d0670,0x2c69aecc,0x2c6d227e,uVar4,uVar3);
    FUN_0c2a67c0();
    if (uRam200aa7e4 != 0 || uRam200aa7e4 < (5 < uRam200aa7e0)) {
      dateYearDigit2();
      uRam200aa7e0 = 5;
      uRam200aa7e4 = 0;
    }
  }
  piVar1 = _FUN_0c2a6f54;
  if (*_FUN_0c2a6f54 != 0) {
    FUN_0c1c2cf2();
  }
  iVar2 = *piVar1;
  uRam200cf138 = 0;
  uRam200cf134 = 0;
  uRam200cf12c = 0;
  uRam200cf130 = 0;
  *_FUN_0c2a6f68 = 0;
  FUN_0c2a6b78(iVar2);
  return;
}


