// FUN_0c4762c4 @ 0xc4762c4  (thumb)

void FUN_0c4762c4(undefined1 param_1)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  int iVar4;
  
  if (bRam200bc940 == 0x20) {
    uVar1 = 0xc;
  }
  else {
    uVar1 = 0xd;
  }
  puVar2 = (undefined2 *)FUN_0c10e820(uVar1);
  if (puVar2 != (undefined2 *)0x0) {
    *puVar2 = 0x4000;
    if (bRam200bc940 == 0x20) {
      uVar3 = 3;
    }
    else {
      uVar3 = 4;
    }
    puVar2[1] = uVar3;
    puVar2[2] = 1;
    *(undefined1 *)((int)puVar2 + 9) = 0x22;
    puVar2[3] = 0;
    *(undefined1 *)(puVar2 + 5) = 0;
    iVar4 = bRam200bc940 - 0x20;
    if (iVar4 != 0) {
      iVar4 = 1;
    }
    *(char *)((int)puVar2 + 0xb) = (char)iVar4;
    if (bRam200bc940 != 0x20) {
      *(undefined1 *)(puVar2 + 6) = param_1;
    }
    FUN_0c118098();
  }
  return;
}


