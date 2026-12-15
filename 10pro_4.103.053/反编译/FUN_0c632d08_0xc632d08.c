// FUN_0c632d08 @ 0xc632d08  (thumb)

void FUN_0c632d08(void)

{
  uint uVar1;
  char *pcVar2;
  
  if (pcRam20106728 == (char *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4ff10,0x2cc4e0d8,0x2cdc81f4);
  }
  else {
    pcVar2 = pcRam20106728;
    if (*pcRam20106728 != '\0') {
      uVar1 = (uint)(byte)pcRam20106728[1];
      pcRam20106728[0xc] = pcRam20106728[1];
      FUN_0ca4ef40(6,0,0x2cc4ffd0,0x2cc4e0d8,0x2cdc81f4,uVar1);
      if (pcRam20106728 == (char *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc4ff10,0x2cc4e0d8,0x2cdc8234,uVar1);
      }
      else {
        if (pcRam20106728[0xc] == '\0') {
          func_0x0c5963e8(*(undefined4 *)(pcRam20106728 + 8),0x2cc4ffac);
        }
        else {
          func_0x0c5963e8(*(undefined4 *)(pcRam20106728 + 8),0x2cc4ff88);
        }
        FUN_0c88eb28(*(undefined4 *)(pcRam20106728 + 4),pcRam20106728[0xc]);
      }
      pcVar2 = pcRam20106728;
      *pcRam20106728 = '\0';
    }
    pcVar2[0x14] = '\0';
  }
  return;
}


