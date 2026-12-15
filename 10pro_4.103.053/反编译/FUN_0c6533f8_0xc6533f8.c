// FUN_0c6533f8 @ 0xc6533f8  (thumb)

void FUN_0c6533f8(void)

{
  char *pcVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(pcRam20106c24 + 4);
  FUN_0ca4ef40(6,0,0x2cc55d7c,0x2cc55998,0x2cdcabf8,uVar2);
  if (pcRam20106c24 == (char *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc55a44,0x2cc55998,0x2cdcabf8,uVar2);
  }
  else {
    if (*pcRam20106c24 == '\0') {
      FUN_0ca4ef40(3,0,0x2cc55d8c,0x2cc55998,0x2cdcabf8,uVar2);
      return;
    }
    if (*(int *)(pcRam20106c24 + 4) == 0) {
      FUN_0ca4ef40(3,0,0x2cc55da8,0x2cc55998,0x2cdcabf8,uVar2);
      return;
    }
    uVar2 = FUN_0c85f5d8();
    FUN_0c35037c(uVar2,*(undefined4 *)(pcRam20106c24 + 4));
    pcVar1 = pcRam20106c24;
    pcVar1[4] = '\0';
    pcVar1[5] = '\0';
    pcVar1[6] = '\0';
    pcVar1[7] = '\0';
  }
  return;
}


