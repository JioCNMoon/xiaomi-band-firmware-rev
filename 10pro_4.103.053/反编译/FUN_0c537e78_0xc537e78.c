// FUN_0c537e78 @ 0xc537e78  (thumb)

void FUN_0c537e78(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint auStack_2c [2];
  undefined4 uStack_24;
  
  switch(param_2) {
  case 7:
    piVar1 = *(int **)(param_1 + 0x7c);
    pcVar2 = *(code **)(*piVar1 + 0x10);
    FUN_0c537574(auStack_2c,param_1);
    if (pcVar2 != (code *)0xc534709) {
      (*pcVar2)(piVar1,auStack_2c);
    }
    if ((int)(auStack_2c[0] << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_24,auStack_2c[0] & 0xfffffffe);
    }
    break;
  case 0xb:
    piVar1 = *(int **)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x58) = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
    break;
  case 0xd:
    if (*(int *)(param_1 + 0x84) != 0) {
      FUN_0c279b38();
    }
    break;
  case 0xe:
    if (*(char *)(param_1 + 0x89) == '\0') {
      *(undefined1 *)(param_1 + 0x89) = 1;
      pcVar2 = *(code **)(**(int **)(param_1 + 0x7c) + 0x14);
      if (pcVar2 != (code *)0xc534715) {
        (*pcVar2)();
      }
    }
  }
  puVar4 = *(undefined4 **)(param_1 + 0x74);
  for (puVar3 = *(undefined4 **)(param_1 + 0x70); puVar4 != puVar3; puVar3 = puVar3 + 1) {
    (**(code **)(*(int *)*puVar3 + 8))((int *)*puVar3,param_1,param_2,param_3);
  }
  return;
}


