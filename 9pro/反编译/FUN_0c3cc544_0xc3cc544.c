//  @ 0xc3cc544  (thumb)

void FUN_0c3cc544(uint param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int in_r12;
  char in_CY;
  uint uStack00000000;
  undefined4 uStack00000004;
  uint uStack00000008;
  
  while( true ) {
    if (unaff_r4 != 0) {
      in_CY = unaff_r4 == 1;
      param_1 = (uint)(byte)in_CY;
    }
    param_2 = param_2 & (int)*(uint *)(param_3 + 0x18) >> 0x20;
    if (in_CY == '\0') {
      param_2 = *(uint *)(param_3 + 0x18);
    }
    if (*(char *)(param_3 + 0x13) != '\0') {
      if (in_r12 == 0) {
        param_4 = (uint)(*(char *)(param_3 + 0x13) == '\x01');
      }
      else {
        param_4 = 1;
      }
    }
    param_3 = *(uint *)(param_3 + 4);
    in_CY = unaff_r6 <= param_3;
    if (param_3 == unaff_r6) break;
    unaff_r4 = (uint)*(byte *)(param_3 + 0x14);
  }
  uStack00000004 = 0x2c68ec59;
  *(char *)(unaff_r5 + 0x1a4) = (char)param_4;
  if (param_4 == 0) {
    uStack00000000 = 0x2c6af372;
  }
  else {
    uStack00000000 = 0x2c68ec59;
  }
  if (param_1 == 0) {
    uStack00000004 = 0x2c6af372;
  }
  *(char *)(unaff_r5 + 0x1a5) = (char)param_1;
  *(uint *)(unaff_r5 + 0x1a8) = param_2;
  uStack00000008 = param_2;
  func_0x0c06b0e8(6,0x2c74f955,0x2c6eee02,0x2c750fde);
  bVar1 = *(byte *)(unaff_r5 + 0x1a4);
  uVar2 = (uint)bVar1;
  if (bRam200ca378 != uVar2) {
    if (((uVar2 != 0) && (bRam200ca364 != 0)) && (uRam200ca404 == 0)) {
      uRam200ca404 = 600;
    }
    bRam200ca378 = bVar1;
    if (cRam200ca4d8 != '\0') {
      uStack00000000 = uVar2;
      func_0x0c06b0e8(6,0x2c74f9a6,0x2c6be365,0x2c750e27);
    }
    if (cRam200ca379 == '\x02') {
      if (bRam200ca378 == 0) {
        uVar2 = uRam200ca36c;
        if (bRam200ca364 != 0) {
          uVar2 = uRam200ca404;
        }
      }
      else {
        FUN_0c3cc3e4();
        uVar2 = 600;
      }
      FUN_0c3cc1cc(uVar2);
    }
  }
  bVar1 = *(byte *)(unaff_r5 + 0x1a5);
  uVar2 = (uint)bVar1;
  if (bRam200ca364 != uVar2) {
    if (((uVar2 != 0) && (uRam200ca404 = uRam200ca374, bRam200ca378 != 0)) && (uRam200ca374 == 0)) {
      uRam200ca404 = 600;
    }
    bRam200ca364 = bVar1;
    if (cRam200ca4d8 != '\0') {
      uStack00000000 = uVar2;
      func_0x0c06b0e8(6,0x2c74f9c6,0x2c6be365,0x2c750fbf);
    }
    if ((cRam200ca379 == '\x02') && (bRam200ca378 == 0)) {
      if (bRam200ca364 == 0) {
        FUN_0c3cc3e4();
        FUN_0c3cc1cc(uRam200ca36c);
      }
      else {
        FUN_0c3cc240();
      }
    }
  }
  if (*(char *)(unaff_r5 + 0x1a5) == '\0') {
    uRam200ca36c = func_0x0c2e6a50(*(undefined4 *)(unaff_r5 + 0x1a8));
    if (cRam200ca4d8 != '\0') {
      uStack00000000 = uRam200ca36c;
      func_0x0c06b0e8(6,0x2c74f9de,0x2c6be365,0x2c751129);
    }
    if ((cRam200ca379 == '\x02') && (bRam200ca378 == 0)) {
      FUN_0c3cc1cc(uRam200ca36c);
    }
  }
  return;
}


