// FUN_0c537f30 @ 0xc537f30  (thumb)

void FUN_0c537f30(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint auStack_2c [2];
  undefined4 uStack_24;
  
  iVar2 = *(int *)*param_1;
  switch(param_2) {
  case 7:
    piVar1 = *(int **)(iVar2 + 0x7c);
    pcVar3 = *(code **)(*piVar1 + 0x10);
    FUN_0c537574(auStack_2c,iVar2);
    if (pcVar3 != (code *)0xc534709) {
      (*pcVar3)(piVar1,auStack_2c);
    }
    if ((int)(auStack_2c[0] << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_24,auStack_2c[0] & 0xfffffffe);
    }
    break;
  case 0xb:
    piVar1 = *(int **)(iVar2 + 0x58);
    *(undefined4 *)(iVar2 + 0x58) = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
    break;
  case 0xd:
    if (*(int *)(iVar2 + 0x84) != 0) {
      FUN_0c279b38();
    }
    break;
  case 0xe:
    if (*(char *)(iVar2 + 0x89) == '\0') {
      *(undefined1 *)(iVar2 + 0x89) = 1;
      pcVar3 = *(code **)(**(int **)(iVar2 + 0x7c) + 0x14);
      if (pcVar3 != (code *)0xc534715) {
        (*pcVar3)();
      }
    }
  }
  puVar5 = *(undefined4 **)(iVar2 + 0x74);
  for (puVar4 = *(undefined4 **)(iVar2 + 0x70); puVar5 != puVar4; puVar4 = puVar4 + 1) {
    (**(code **)(*(int *)*puVar4 + 8))((int *)*puVar4,iVar2,param_2,param_3);
  }
  return;
}


