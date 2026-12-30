// FUN_0c73db3c @ 0xc73db3c  (thumb)

void FUN_0c73db3c(void)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r8;
  byte unaff_r9;
  undefined1 unaff_r10;
  int unaff_r11;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *(byte *)(unaff_r4 + 1) = unaff_r9 | (byte)(unaff_r11 << 1);
    *(ushort *)(unaff_r4 + 0x50) = *(ushort *)(unaff_r4 + 0x50) | 0x80;
    puVar2 = (undefined4 *)ctrl_data_init(8);
    *puVar2 = *unaff_r6;
    uVar1 = *(undefined2 *)(unaff_r6 + 1);
    *(undefined1 *)((int)puVar2 + 6) = unaff_r10;
    *(undefined2 *)(puVar2 + 1) = uVar1;
    *(byte *)((int)puVar2 + 7) = (byte)*(undefined4 *)(unaff_r8 + 0x8c) >> 7;
    FUN_0c736ae4();
    status_init();
    return;
  }
  FUN_0c72db64();
  FUN_0c72dba8();
  return;
}


