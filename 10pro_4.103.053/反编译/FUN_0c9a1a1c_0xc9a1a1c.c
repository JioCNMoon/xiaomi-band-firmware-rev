// FUN_0c9a1a1c @ 0xc9a1a1c  (thumb)

undefined4 FUN_0c9a1a1c(char param_1,undefined1 param_2)

{
  char *pcVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  
  if (bRam2011eb47 != 0) {
    uVar3 = 0;
    iVar4 = 0x2011ea04;
    do {
      pcVar1 = (char *)(iVar4 + 0x18);
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x3c;
      if (*pcVar1 == param_1) {
        puVar2 = (undefined2 *)FUN_0c99c990(10);
        if (puVar2 != (undefined2 *)0x0) {
          *(char *)(puVar2 + 4) = param_1;
          *(undefined1 *)((int)puVar2 + 9) = param_2;
          *puVar2 = 0x206;
          uRam2011eb4d = param_2;
          FUN_0c9a7ce4();
          return 0;
        }
        return 3;
      }
    } while (uVar3 != bRam2011eb47);
  }
  return 9;
}


