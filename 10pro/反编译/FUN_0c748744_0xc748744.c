// FUN_0c748744 @ 0xc748744  (thumb)

void FUN_0c748744(void)

{
  ushort *puVar1;
  int iVar2;
  ushort *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r9;
  
code_r0x0c748744:
  FUN_0c72ae34();
  puVar1 = (ushort *)FUN_0c72aee8();
  if (puVar1 != (ushort *)0x0) {
    if (unaff_r5 == (ushort *)0x0) {
LAB_0c74875a:
      do {
        FUN_0c72adf0();
        iVar2 = FUN_0c72aee8();
      } while (iVar2 != 0);
    }
    else {
      do {
        while( true ) {
          if (*unaff_r5 == *puVar1) {
            puVar1 = *(ushort **)(unaff_r5 + -2);
            FUN_0c72af30();
            status_init(unaff_r5 + -2);
            unaff_r5 = puVar1;
            goto code_r0x0c748744;
          }
          if (*puVar1 < *unaff_r5) break;
          unaff_r5 = *(ushort **)(unaff_r5 + -2);
          if (unaff_r5 == (ushort *)0x0) goto LAB_0c74875a;
        }
        FUN_0c72ae34();
        puVar1 = (ushort *)FUN_0c72aee8();
      } while (puVar1 != (ushort *)0x0);
    }
  }
  status_init(unaff_r6 + -4);
  FUN_0c780ca8(*unaff_r9);
  return;
}


