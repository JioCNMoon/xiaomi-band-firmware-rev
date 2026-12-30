// FUN_0c355064 @ 0xc355064  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c355064(void)

{
  byte bVar1;
  uint uVar2;
  int unaff_r4;
  uint uVar3;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r8;
  undefined4 unaff_r9;
  
  do {
    uVar3 = unaff_r4 - 0x57;
    while( true ) {
      while( true ) {
        FUN_0c469c48();
        unaff_r8 = unaff_r8 + -1;
        if (unaff_r8 == 0) {
          return uVar3;
        }
        uVar2 = (uint)*(byte *)*unaff_r6;
        unaff_r4 = uVar2 + uVar3 * 0x10;
        if (9 < uVar2 - 0x30) break;
        uVar3 = unaff_r4 - 0x30;
      }
      if (5 < uVar2 - 0x41) break;
      uVar3 = unaff_r4 - 0x37;
    }
  } while (uVar2 - 0x61 < 6);
  bVar1 = *(byte *)(unaff_r5 + 0x18);
  if (bVar1 != 0) {
    FUN_0c064b8a(_FUN_0c355088,0x300,0);
  }
  *(undefined4 *)(unaff_r5 + 0x1c) = unaff_r9;
  *(undefined1 *)(unaff_r5 + 0x18) = 8;
  return (uint)bVar1;
}


