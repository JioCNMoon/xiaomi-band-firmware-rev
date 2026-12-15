// FUN_0c80ac30 @ 0xc80ac30  (thumb)

void FUN_0c80ac30(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined4 uStack_22;
  undefined4 *puVar5;
  
  uStack_28 = 0x14111213;
  uStack_24 = 0xe0f;
  *(undefined4 *)(param_1 + 0x48) = 0;
  puVar5 = &uStack_28;
  do {
    puVar4 = (undefined4 *)((int)puVar5 + 1);
    uVar1 = *(undefined1 *)puVar5;
    iVar2 = FUN_0c8ee5dc(0x11,uVar1,0xc80a8f5,0);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc44384,0x2ccab48c,0x2cdeac84,uVar1);
    }
    else {
      iVar3 = *(int *)(param_1 + 0x48);
      if (iVar3 < 6) {
        *(int *)(param_1 + 0x48) = iVar3 + 1;
        *(int *)(param_1 + (iVar3 + 0xc) * 4) = iVar2;
      }
    }
    puVar5 = puVar4;
  } while (&uStack_22 != puVar4);
  return;
}


