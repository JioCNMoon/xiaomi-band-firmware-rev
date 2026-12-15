// FUN_0c56a864 @ 0xc56a864  (thumb)

void FUN_0c56a864(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puStack_1c;
  uint *puStack_18;
  int iStack_14;
  
  FUN_0ca4ef40(6,0,0x2cc3161c,0x2cc3113c);
  puStack_1c = (uint *)0x0;
  puStack_18 = (uint *)0x0;
  iStack_14 = 0;
  FUN_0c56a5b8(param_1 + 0x130,&puStack_1c);
  if (puStack_1c != puStack_18) {
    FUN_0c56697c(param_1,&puStack_1c);
  }
  *(char *)(param_1 + 0x261) = *(char *)(param_1 + 0x261) + *(char *)(param_1 + 0x256);
  *(undefined2 *)(param_1 + 0x256) = 0x100;
  iVar3 = FUN_0c56a1d8(param_1 + 0x204);
  if (-1 < iVar3) {
    FUN_0c568c3c(param_1 + 0x204);
    FUN_0ca4ef40(6,0,0x2cc315b8,0x2cc3113c,param_1 + 0x20c);
    if (-1 < *(int *)(param_1 + 0x208)) {
      FUN_0ca2661c();
      *(undefined4 *)(param_1 + 0x208) = 0xffffffff;
    }
  }
  puVar2 = puStack_1c;
  *(undefined1 *)(param_1 + 599) = 0;
  puVar4 = puStack_18;
  puVar5 = puStack_18;
  if (puStack_1c != (uint *)0x0) {
    while (puVar2 != puVar4) {
      while (puVar1 = puVar4 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
        puVar5 = puStack_1c;
        puVar4 = puVar1;
        if (puVar2 == puVar1) goto LAB_0c56a908;
      }
      FUN_0c9c1eac(puVar4[-1],*puVar1 & 0xfffffffe);
      puVar4 = puVar1;
      puVar5 = puStack_1c;
    }
LAB_0c56a908:
    puStack_18 = puVar2;
    FUN_0c9c1eac(puVar5,iStack_14 - (int)puVar5);
  }
  return;
}


