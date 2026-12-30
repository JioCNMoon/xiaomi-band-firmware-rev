// FUN_0c665578 @ 0xc665578  (thumb)

undefined4 FUN_0c665578(char param_1,undefined1 param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0x20127e98;
  if (bRam20127fdb != 0) {
    uVar2 = 0;
    do {
      uVar2 = uVar2 + 1;
      if (*(char *)(iVar3 + 0x18) == param_1) {
        puVar1 = (undefined2 *)FUN_0c660614(0x10);
        if (puVar1 != (undefined2 *)0x0) {
          *(char *)(puVar1 + 6) = param_1;
          *(undefined1 *)((int)puVar1 + 0xd) = param_2;
          *(int *)(puVar1 + 4) = iVar3;
          *puVar1 = 0x203;
          FUN_0c66b65c();
          return 0;
        }
        return 3;
      }
      iVar3 = iVar3 + 0x3c;
    } while (uVar2 != bRam20127fdb);
  }
  return 9;
}


