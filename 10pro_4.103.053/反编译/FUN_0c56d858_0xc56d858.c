// FUN_0c56d858 @ 0xc56d858  (thumb)

void FUN_0c56d858(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_44 [12];
  undefined4 uStack_38;
  undefined4 *apuStack_24 [2];
  undefined4 uStack_4;
  
  iVar3 = *(int *)(param_1 + 0x2c);
  *(undefined8 *)(param_1 + 0x40) = 0;
  if (iVar3 != 0) {
    *(int *)(param_1 + 0x40) = iVar3;
    *(int *)(param_1 + 0x44) = iVar3 + 0x18;
    *(undefined1 *)(iVar3 + 4) = 0;
    *(undefined1 *)(iVar3 + 5) = 0;
    *(undefined1 *)(iVar3 + 6) = 0;
    *(undefined1 *)(iVar3 + 7) = 0;
    uVar2 = FUN_0ca4fa14(0);
    *(undefined4 *)(*(int *)(param_1 + 0x40) + 8) = uVar2;
    iVar3 = *(int *)(param_1 + 0x40);
    *(undefined1 *)(iVar3 + 0xc) = 0;
    *(undefined1 *)(iVar3 + 0xd) = 0;
    iVar3 = *(int *)(param_1 + 0x40);
    *(undefined1 *)(iVar3 + 0xe) = 8;
    *(undefined1 *)(iVar3 + 0xf) = 2;
    iVar3 = *(int *)(param_1 + 0x40);
    *(undefined1 *)(iVar3 + 0x10) = 1;
    *(undefined1 *)(iVar3 + 0x11) = 0;
    *(undefined1 *)(iVar3 + 0x12) = 0;
    *(undefined1 *)(iVar3 + 0x13) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x40) + 3) = 0xb;
    uVar1 = FUN_0c9173bc();
    *(undefined1 *)(*(int *)(param_1 + 0x40) + 2) = uVar1;
    uStack_50 = *(undefined4 *)(*(int *)(param_1 + 0x40) + 8);
    uStack_4c = 0;
    func_0x0c596e18(auStack_44,0,0x2c);
    FUN_0c561948(&uStack_50,auStack_44);
    *(undefined4 *)(param_1 + 0x1c) = uStack_38;
    func_0x0c596e18(*(undefined4 *)(param_1 + 0x44),0,0x208);
    puVar4 = *(undefined4 **)(param_1 + 0x44);
    FUN_0ca4ef40(6,0,0x2cc31c68,0x2cc31c4c,*(undefined4 *)(param_1 + 0x1c),*puVar4,puVar4[1],
                 *(undefined2 *)(puVar4 + 4),*(undefined1 *)((int)puVar4 + 0x12));
    return;
  }
  uStack_4 = 0x2cc31c4c;
  iVar3 = FUN_0ca4efc4();
  if (iVar3 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(3,0,0x2cc31c54,apuStack_24);
  }
  return;
}


