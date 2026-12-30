// FUN_0c748728 @ 0xc748728  (thumb)

void FUN_0c748728(void)

{
  ushort *puVar1;
  int iVar2;
  uint in_r3;
  ushort *unaff_r4;
  uint unaff_r5;
  ushort *puVar3;
  int unaff_r6;
  undefined4 *unaff_r9;
  
  do {
    if (in_r3 == unaff_r5) {
      puVar3 = *(ushort **)(unaff_r4 + -2);
      FUN_0c72af30();
      status_init(unaff_r4 + -2);
      FUN_0c72ae34();
      puVar1 = (ushort *)FUN_0c72aee8();
      if (puVar1 == (ushort *)0x0) goto LAB_0c74876e;
      unaff_r4 = puVar3;
      if (puVar3 == (ushort *)0x0) {
LAB_0c74875a:
        do {
          FUN_0c72adf0();
          iVar2 = FUN_0c72aee8();
        } while (iVar2 != 0);
LAB_0c74876e:
        status_init(unaff_r6 + -4);
        FUN_0c780ca8(*unaff_r9);
        return;
      }
LAB_0c748718:
      unaff_r5 = (uint)*puVar1;
    }
    else {
      if (unaff_r5 < in_r3) {
        FUN_0c72ae34();
        puVar1 = (ushort *)FUN_0c72aee8();
        if (puVar1 != (ushort *)0x0) goto LAB_0c748718;
        goto LAB_0c74876e;
      }
      unaff_r4 = *(ushort **)(unaff_r4 + -2);
      if (unaff_r4 == (ushort *)0x0) goto LAB_0c74875a;
    }
    in_r3 = (uint)*unaff_r4;
  } while( true );
}


