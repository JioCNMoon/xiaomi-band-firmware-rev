// FUN_0c9a19c4 @ 0xc9a19c4  (thumb)

undefined4 FUN_0c9a19c4(char param_1,undefined1 param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0x2011ea04;
  if (bRam2011eb47 != 0) {
    uVar2 = 0;
    do {
      uVar2 = uVar2 + 1;
      if (*(char *)(iVar3 + 0x18) == param_1) {
        puVar1 = (undefined2 *)FUN_0c99c990(0x10);
        if (puVar1 != (undefined2 *)0x0) {
          *(char *)(puVar1 + 6) = param_1;
          *(undefined1 *)((int)puVar1 + 0xd) = param_2;
          *(int *)(puVar1 + 4) = iVar3;
          *puVar1 = 0x203;
          FUN_0c9a7ce4();
          return 0;
        }
        return 3;
      }
      iVar3 = iVar3 + 0x3c;
    } while (uVar2 != bRam2011eb47);
  }
  return 9;
}


