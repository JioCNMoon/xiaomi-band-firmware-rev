// FUN_0c167c54 @ 0xc167c54  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c167c6e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c167caa: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c167cae) */

void FUN_0c167c54(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = 0;
  pcVar2 = (char *)0x2ccd48ec;
  do {
    if (*pcVar2 == '\x01') {
      func_0x0c169778(*(undefined2 *)(pcVar2 + 2),pcVar2[4],*(undefined4 *)(pcVar2 + 8));
      goto SUB_0c4c8398;
    }
    iVar1 = iVar1 + 1;
    pcVar2 = pcVar2 + 0xc;
  } while (iVar1 != 0x10);
  func_0x0c16ab44(0);
  uStack_20 = 0x9a009a;
  uStack_1c = 0x203009a;
  uStack_18 = 0x81;
  uStack_14 = 4;
  func_0x0c169778(0xfc71,0x10,&uStack_20);
SUB_0c4c8398:
  (*(code *)0x29d3f9)(0x10);
  return;
}


