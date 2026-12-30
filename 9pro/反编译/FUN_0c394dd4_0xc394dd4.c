// FUN_0c394dd4 @ 0xc394dd4  (thumb)

void FUN_0c394dd4(void)

{
  int iVar1;
  int unaff_r7;
  int unaff_r8;
  
  while( true ) {
    unaff_r8 = unaff_r8 + 0x10;
    iVar1 = totalAngle(*(undefined4 *)(unaff_r7 + 0x44));
    if (unaff_r8 == iVar1) break;
    FUN_0c394a30();
  }
  return;
}


