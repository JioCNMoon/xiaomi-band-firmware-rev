// FUN_0c9d40e0 @ 0xc9d40e0  (thumb)

/* WARNING: Possible PIC construction at 0x0c9d40fa: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c9d4132: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c9d4136) */

void FUN_0c9d40e0(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = 0;
  pcVar2 = (char *)0x2ce1dfb4;
  do {
    if (*pcVar2 == '\x01') {
      FUN_0c9d5bd0(*(undefined2 *)(pcVar2 + 2),pcVar2[4],*(undefined4 *)(pcVar2 + 8));
      goto SUB_0cbbb268;
    }
    iVar1 = iVar1 + 1;
    pcVar2 = pcVar2 + 0xc;
  } while (iVar1 != 0x10);
  FUN_0c9d6fe8(0xf,0);
  uStack_20 = 0x530053;
  uStack_1c = 0x2030053;
  uStack_18 = 0x40;
  uStack_14 = 4;
  FUN_0c9d5bd0(0xfc71,0x10,&uStack_20);
SUB_0cbbb268:
  (*(code *)0x2a330d)(0x10);
  return;
}


