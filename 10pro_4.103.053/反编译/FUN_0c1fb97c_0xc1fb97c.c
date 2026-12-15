// FUN_0c1fb97c @ 0xc1fb97c  (thumb)

undefined4 FUN_0c1fb97c(void)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;
  char acStack_19 [5];
  
  puVar2 = (undefined4 *)0x2cd7f02c;
  do {
    pcVar3 = (code *)puVar2[3];
    if (((pcVar3 != (code *)0x0) && (iVar1 = FUN_0c1fb750(*puVar2), iVar1 != 0)) &&
       ((*(char *)((int)puVar2 + 6) != '\0' ||
        ((iVar1 = FUN_0c1fb804(iVar1,*(undefined1 *)(puVar2 + 1),acStack_19), iVar1 == 0 &&
         (*(char *)((int)puVar2 + 5) == acStack_19[0])))))) {
      (*pcVar3)();
    }
    puVar2 = puVar2 + 4;
  } while (puVar2 != (undefined4 *)0x2cd7f05c);
  return 0;
}


