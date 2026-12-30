// FUN_0c6655d0 @ 0xc6655d0  (thumb)

undefined4 FUN_0c6655d0(char param_1,undefined1 param_2)

{
  char *pcVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  
  if (bRam20127fdb != 0) {
    uVar3 = 0;
    iVar4 = 0x20127e98;
    do {
      pcVar1 = (char *)(iVar4 + 0x18);
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x3c;
      if (*pcVar1 == param_1) {
        puVar2 = (undefined2 *)FUN_0c660614(10);
        if (puVar2 != (undefined2 *)0x0) {
          *(char *)(puVar2 + 4) = param_1;
          *(undefined1 *)((int)puVar2 + 9) = param_2;
          *puVar2 = 0x206;
          uRam20127fe1 = param_2;
          FUN_0c66b65c();
          return 0;
        }
        return 3;
      }
    } while (uVar3 != bRam20127fdb);
  }
  return 9;
}


