// FUN_0c644554 @ 0xc644554  (thumb)

void FUN_0c644554(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  FUN_0c222ba8();
  FUN_0c221d24();
  if (*(int *)(unaff_r5 + 0x270) != 0) {
    if (*(int *)(unaff_r5 + 0x270) == *(int *)(unaff_r5 + 0x274)) {
      FUN_0c644424();
    }
    else if ((*(byte *)(unaff_r5 + 0x25d) >> 4 == 2) && ((*(byte *)(unaff_r5 + 0x25d) & 0xf) == 0xf)
            ) {
      FUN_0c130d20(6,0x2cc116d0,0x2cb9da58,0x2cd49d5c);
      goto LAB_0c64457e;
    }
    FUN_0c644318();
  }
LAB_0c64457e:
  iVar1 = *(int *)(unaff_r4 * 0x2f0 + unaff_r6 + 0x250);
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cc11ab0,0x2cb9da58,0x2cd49d40);
  }
  else {
    FUN_0c21b874(iVar1,&UNK_0c70387d);
  }
  FUN_0c643bf0();
  FUN_0c64ae4c();
  return;
}


