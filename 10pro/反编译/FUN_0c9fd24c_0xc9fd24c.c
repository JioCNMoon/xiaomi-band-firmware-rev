// FUN_0c9fd24c @ 0xc9fd24c  (thumb)

void FUN_0c9fd24c(void)

{
  int iVar1;
  code *in_r3;
  int iVar2;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  
  do {
    (*in_r3)();
    iVar2 = *(int *)(unaff_r6 + 0xc);
    do {
      unaff_r9 = unaff_r9 + 1;
      if (unaff_r9 < iVar2) goto LAB_0c9fd220;
      do {
        do {
          unaff_r6 = *(int *)(unaff_r6 + 4);
          if (unaff_r6 == unaff_r11) {
            if (*(code **)(unaff_r8 + 0x14) != (code *)0x0) {
              (**(code **)(unaff_r8 + 0x14))();
            }
            FUN_0c9f8644();
            png_set_keep_unknown_chunks();
            return;
          }
          iVar2 = *(int *)(unaff_r6 + 0xc);
        } while (iVar2 < 1);
        unaff_r9 = 0;
LAB_0c9fd220:
      } while (*(char *)(unaff_r6 + 8) != '\x04');
      iVar1 = FUN_0c130b48();
    } while ((iVar1 != 0) || (in_r3 = *(code **)(unaff_r6 + 0x14), in_r3 == (code *)0x0));
  } while( true );
}


