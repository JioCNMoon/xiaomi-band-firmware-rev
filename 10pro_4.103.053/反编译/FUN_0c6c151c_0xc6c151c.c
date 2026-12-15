// FUN_0c6c151c @ 0xc6c151c  (thumb)

undefined4 FUN_0c6c151c(int param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  uRam200dcd78 = 0;
  uVar3 = 0;
  if (*pcRam20101308 != '\0') {
    pcVar2 = pcRam20101308 + 0x10;
    for (puVar1 = (undefined4 *)func_0x0c597308(pcVar2); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)func_0x0c597628(pcVar2,puVar1)) {
      if (((undefined *)*puVar1 == &UNK_0c6c17c1) && (param_1 == puVar1[1])) {
        uVar3 = 1;
        *(undefined1 *)(puVar1 + 2) = 1;
      }
    }
  }
  return uVar3;
}


