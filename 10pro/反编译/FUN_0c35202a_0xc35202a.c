// FUN_0c35202a @ 0xc35202a  (thumb)

void FUN_0c35202a(void)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  int unaff_r9;
  
  while( true ) {
    if (unaff_r5 < 8) {
      uVar2 = basketball(unaff_r5 * 2 + 0x1ec);
      *(undefined2 *)(unaff_r9 + unaff_r5 * 2) = uVar2;
      func_0x0c4c8980(unaff_r7 + 4,0,0xb4);
      FUN_0c12a8bc(unaff_r7 + 4,0xb4);
      electronic(unaff_r7 + 4);
    }
    if (unaff_r4 == 7) break;
    unaff_r4 = unaff_r4 + 1;
    if ((unaff_r4 & 1) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 8;
    }
    bVar1 = FUN_0c34ecc4((unaff_r4 & 0xfe) + 0x100,uVar3);
    unaff_r5 = (uint)bVar1;
  }
  return;
}


