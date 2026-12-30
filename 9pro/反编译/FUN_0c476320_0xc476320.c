// FUN_0c476320 @ 0xc476320  (thumb)

void FUN_0c476320(int param_1)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  bool bVar4;
  
  if (param_1 == 0x20) {
    uVar1 = 0xe;
  }
  else {
    uVar1 = 0xc;
  }
  puVar2 = (undefined2 *)FUN_0c10e820(uVar1);
  if (puVar2 != (undefined2 *)0x0) {
    *puVar2 = 0x4000;
    if (param_1 == 0x20) {
      uVar3 = 5;
    }
    else {
      uVar3 = 3;
    }
    puVar2[1] = uVar3;
    puVar2[2] = 1;
    *(undefined1 *)(puVar2 + 5) = 1;
    *(char *)((int)puVar2 + 0xb) = (param_1 == 0x20) << 1;
    puVar2[3] = 0;
    *(undefined1 *)((int)puVar2 + 9) = 0x20;
    bVar4 = cRam200bc940 == ' ';
    if (bVar4) {
      *(undefined1 *)(puVar2 + 6) = 0;
    }
    if (bVar4) {
      *(undefined1 *)((int)puVar2 + 0xd) = 0;
    }
    FUN_0c118098();
  }
  return;
}


