// FUN_0c188ff8 @ 0xc188ff8  (thumb)

void FUN_0c188ff8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 auStack_1c [2];
  
  if (*(char *)(param_1 + 0xe) != '\0') {
    iVar1 = 4;
    FUN_0c06b0e8(6,0x2c671365,0x2c6711f4,param_2);
    auStack_1c[0] = uRam2c672d01;
    puVar2 = auStack_1c;
    do {
      FUN_0c47d7b8(param_1,*(undefined1 *)puVar2);
      iVar1 = iVar1 + -1;
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    } while (iVar1 != 0);
    iVar1 = FUN_0c1874a6(param_1,0);
    if (iVar1 != 0) {
      FUN_0c187b10(param_1,1,0);
    }
    *(undefined1 *)(param_1 + 0xe) = 0;
  }
  return;
}


