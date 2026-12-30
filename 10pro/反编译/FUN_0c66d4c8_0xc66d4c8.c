// FUN_0c66d4c8 @ 0xc66d4c8  (thumb)

undefined4 FUN_0c66d4c8(void)

{
  short sVar1;
  undefined2 *puVar2;
  uint in_r3;
  int unaff_r5;
  int unaff_r6;
  byte unaff_r8;
  int unaff_r11;
  
  while( true ) {
    if (in_r3 == 0) {
      FUN_0c66e8e8();
      sVar1 = *(short *)(unaff_r5 + 2);
    }
    else {
      sVar1 = *(short *)(unaff_r5 + 2);
    }
    if ((sVar1 == 0) || (*(char *)(unaff_r11 + 0x21) == '\0')) break;
    puVar2 = (undefined2 *)FUN_0c660614(0xc);
    if (puVar2 == (undefined2 *)0x0) {
      return 0xe0;
    }
    *(byte *)(puVar2 + 5) = unaff_r8 | 0x10;
    *puVar2 = 0x4000;
    puVar2[1] = 3;
    puVar2[2] = 2;
    *(undefined1 *)((int)puVar2 + 0xb) = 0;
    *(undefined1 *)(puVar2 + 6) = 0;
    puVar2[3] = 1;
    if (*(char *)(unaff_r11 + 0x21) != -1) {
      *(char *)(unaff_r11 + 0x21) = *(char *)(unaff_r11 + 0x21) + -1;
    }
    (**(code **)(*(int *)(unaff_r6 + 0x1d4) + 0x18))(puVar2[1],(ushort)puVar2[2] + 8 + (int)puVar2);
    FUN_0c6608d8(puVar2);
    in_r3 = (uint)*(byte *)(unaff_r11 + 0x21);
  }
  return 0;
}


