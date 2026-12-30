// FUN_0c71c368 @ 0xc71c368  (thumb)

void FUN_0c71c368(void)

{
  int iVar1;
  undefined1 *puVar2;
  int unaff_r4;
  int unaff_r7;
  undefined4 in_stack_0000001c;
  undefined1 uStack00000025;
  
  iVar1 = FUN_0c130b48();
  if (iVar1 == 0) {
    FUN_0c5f9cf0();
    puVar2 = (undefined1 *)FUN_0c710a3c();
    *puVar2 = 1;
    FUN_0c710448(in_stack_0000001c,0x13,0x14,puVar2);
    FUN_0c710a44(puVar2);
    FUN_0c710dc8();
  }
  else {
    iVar1 = FUN_0c714708(0x2cc24c84);
    if (iVar1 != 0) {
      FUN_0c6427d0(0x2cc2514c);
    }
    uStack00000025 = 7;
    FUN_0c710448(in_stack_0000001c,0x13,3,&stack0x00000025);
    FUN_0c5f9cf0();
    *(undefined1 *)(unaff_r4 + 0x20) = 8;
    FUN_0c710edc();
    FUN_0c710ea4();
    if (*(int *)(unaff_r7 + 0x118) != 0) {
      FUN_0c5f9cf0();
      *(undefined4 *)(unaff_r7 + 0x118) = 0;
      return;
    }
  }
  return;
}


