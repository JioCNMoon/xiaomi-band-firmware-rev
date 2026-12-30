// FUN_0c723308 @ 0xc723308  (thumb)

void FUN_0c723308(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  
  while( true ) {
    iVar1 = FUN_0c13097c(0);
    unaff_r8 = unaff_r8 + 1 & 0xff;
    if (iVar1 == 0) break;
    *(int *)(unaff_r7 + unaff_r8 * 4 + 8) = iVar1;
  }
  uVar2 = FUN_0c714708(0x2cc28970);
  if (3 < uVar2) {
    FUN_0c6427d0(0x2cc28f0c,unaff_r8);
  }
  if (unaff_r8 == 0) {
    unaff_r8 = 0;
  }
  else {
    uVar2 = 0;
    do {
      uVar3 = FUN_0c714708(0x2cc28970);
      if (3 < uVar3) {
        FUN_0c6427d0(0x2cc28fbc,uVar2,*unaff_r5);
      }
      uVar2 = uVar2 + 1;
      unaff_r5 = unaff_r5 + 1;
    } while (uVar2 != unaff_r8);
    if (uVar2 == 2) {
      FUN_0c12bcd8(*(undefined4 *)(unaff_r7 + 8));
      FUN_0c722c14();
      return;
    }
  }
  uVar2 = FUN_0c714708(0x2cc28970);
  if (2 < uVar2) {
    FUN_0c6427d0(0x2cc29400,unaff_r8);
  }
  return;
}


