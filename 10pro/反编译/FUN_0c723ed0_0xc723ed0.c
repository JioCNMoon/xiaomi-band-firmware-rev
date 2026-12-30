// FUN_0c723ed0 @ 0xc723ed0  (thumb)

void FUN_0c723ed0(void)

{
  uint uVar1;
  undefined1 *unaff_r4;
  int unaff_r6;
  undefined1 *puVar2;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    FUN_0c6427d0(0x2cc297ac);
  }
  puVar2 = unaff_r4 + unaff_r6;
  do {
    uVar1 = FUN_0c714708(0x2cc28970);
    if (3 < uVar1) {
      FUN_0c6427d0(0x2cc297e0,*unaff_r4);
    }
    unaff_r4 = unaff_r4 + 1;
  } while (unaff_r4 != puVar2);
  return;
}


