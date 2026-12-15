// FUN_0c31f106 @ 0xc31f106  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c31eaea) */
/* WARNING: Removing unreachable block (ram,0x0c31eaf0) */

undefined4 FUN_0c31f106(void)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r9;
  undefined4 uVar5;
  char in_ZR;
  int iStack00000000;
  
  if (in_ZR != '\0') {
    iStack00000000 = *(int *)(unaff_r7 + 0x24);
    uVar3 = (uint)(iStack00000000 * 0xff) >> 0xf;
    bVar1 = *(byte *)(uVar3 + 0x2cd9e31c);
    uVar4 = iStack00000000 * 0x1fe0000;
    uVar2 = *(ushort *)(uVar3 * 2 + 0x2cd9e51c);
    FUN_0c31d450();
    *(uint *)(unaff_r7 + 0x24) =
         ((uint)uVar2 + ((uint)bVar1 * (uVar4 >> 0x11) >> 0xc)) * 0x10000 >> 0x18;
  }
  uVar5 = CONCAT22(*(undefined2 *)(unaff_r7 + 0x24),*(undefined2 *)(unaff_r7 + 0x24));
  iStack00000000 = 0;
  *(undefined1 *)(unaff_r7 + 0x2c) = 0;
  *(undefined4 *)(unaff_r7 + 0x2e) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x32) = uVar5;
  FUN_0c320090();
  if ((*(short *)(unaff_r6 + 0x174) != 0) && (-1 < (int)((uint)*(byte *)(unaff_r6 + 0x17b) << 0x1d))
     ) {
    FUN_0c320354();
  }
  FUN_0c320190();
  if (8 < *(byte *)(unaff_r6 + 0x17c)) {
    FUN_0c320120();
  }
  if (0xff < *(uint *)(*(int *)(unaff_r7 + 0x20) + 0x18)) {
    *(undefined4 *)(*(int *)(unaff_r7 + 0x20) + 0x18) = 0x100;
    switch(unaff_r9) {
    case 1:
      break;
    case 2:
      goto code_r0x0c31eae6;
    case 3:
      goto LAB_0c31eaca;
    case 4:
      break;
    default:
      goto LAB_0c31e8ba;
    }
    do {
      FUN_0c31bab8();
code_r0x0c31eae6:
    } while( true );
  }
  do {
    while( true ) {
      FUN_0c31bab8();
      FUN_0c3285a0();
      if (8 < *(byte *)(unaff_r6 + 0x17c)) break;
      if (0xff < *(uint *)(*(int *)(unaff_r7 + 0x20) + 0x18)) {
        *(undefined4 *)(*(int *)(unaff_r7 + 0x20) + 0x18) = 0x100;
        goto LAB_0c31e8ba;
      }
    }
    FUN_0c320120();
  } while (*(uint *)(*(int *)(unaff_r7 + 0x20) + 0x18) < 0x100);
  *(undefined4 *)(*(int *)(unaff_r7 + 0x20) + 0x18) = 0x100;
LAB_0c31e8ba:
  unaff_r9 = 0;
LAB_0c31eaca:
  *(undefined4 *)(unaff_r5 + 0x28) = unaff_r9;
  return 1;
}


