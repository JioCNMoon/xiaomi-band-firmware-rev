// FUN_0c49dbc4 @ 0xc49dbc4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c49dc2a) */
/* WARNING: Removing unreachable block (ram,0x0c49dc48) */
/* WARNING: Removing unreachable block (ram,0x0c49dc52) */
/* WARNING: Removing unreachable block (ram,0x0c49dc64) */
/* WARNING: Removing unreachable block (ram,0x0c49dc32) */

int FUN_0c49dbc4(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  
  func_0x0c434630(0x12);
  FUN_0c064b8a(0x2c7a3b77,0x29b,0x2c6797c4);
  iVar1 = FUN_0c49dae8();
  if (iVar1 == 0xff) {
    unaff_r4 = -1;
  }
  else {
    iVar2 = FUN_0c49d970(iVar1,unaff_r7,unaff_r5);
    if (iVar2 == 0) {
      func_0x0c434630(0x42,0x2c7a3b1d,0x2015fe60,0);
    }
    else {
      FUN_0c49db40(iVar1);
      func_0x0c434630(0x42,0x2c7a3b0b,0x2c7a3ba2,iVar2);
      unaff_r4 = iVar2;
    }
  }
  return unaff_r4;
}


