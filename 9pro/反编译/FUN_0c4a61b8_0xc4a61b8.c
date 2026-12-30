// FUN_0c4a61b8 @ 0xc4a61b8  (thumb)

/* WARNING: Possible PIC construction at 0x0c4a61d2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4a620e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4a6212) */

void FUN_0c4a61b8(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = 0;
  pcVar2 = (char *)0x2c7a956c;
  do {
    if (*pcVar2 == '\x01') {
      FUN_0c4a8904(*(undefined2 *)(pcVar2 + 2),pcVar2[4],*(undefined4 *)(pcVar2 + 8));
      goto SUB_0c4347b0;
    }
    iVar1 = iVar1 + 1;
    pcVar2 = pcVar2 + 0xc;
  } while (iVar1 != 0x10);
  FUN_0c4a7d70(0);
  uStack_20 = 0x5a005a;
  uStack_1c = 0x203005a;
  uStack_18 = 0x41;
  uStack_14 = 4;
  FUN_0c4a8904(0xfc71,0x10,&uStack_20);
SUB_0c4347b0:
  (*(code *)0x27f6dd)(0x10);
  return;
}


