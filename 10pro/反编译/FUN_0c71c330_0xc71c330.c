// FUN_0c71c330 @ 0xc71c330  (thumb)

void FUN_0c71c330(void)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 in_stack_0000001c;
  undefined1 uStack00000025;
  undefined1 in_stack_00000070;
  
  uVar1 = FUN_0c714708(0x2cc24c84);
  if (4 < uVar1) {
    FUN_0c6427f4(0x2cc2487c,*(undefined2 **)(unaff_r5 + 8) + 1,**(undefined2 **)(unaff_r5 + 8));
  }
  uVar1 = FUN_0c714708(0x2cc24c84);
  if (4 < uVar1) {
    FUN_0c6427f4(0x2cc20e04);
  }
  uVar1 = FUN_0c714708(0x2cc24c84);
  if (4 < uVar1) {
    FUN_0c6427f4(0x2cc20ed0);
  }
  uVar1 = FUN_0c714708(0x2cc24c84);
  if (4 < uVar1) {
    FUN_0c6427f4(0x2cc20eb0,*(undefined2 **)(unaff_r5 + 0xc) + 1,**(undefined2 **)(unaff_r5 + 0xc));
  }
  iVar2 = FUN_0c130b48();
  if (iVar2 == 0) {
    FUN_0c5f9cf0();
    puVar3 = (undefined1 *)FUN_0c710a3c();
    *puVar3 = 1;
    FUN_0c710448(in_stack_0000001c,0x13,0x14,puVar3);
    FUN_0c710a44(puVar3);
    FUN_0c710dc8();
  }
  else {
    iVar2 = FUN_0c714708(0x2cc24c84);
    if (iVar2 != 0) {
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


