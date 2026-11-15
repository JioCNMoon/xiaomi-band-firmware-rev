// vol_fall_hys @ 0xc377c38  (FUN_0c3a2658)

void vol_fall_hys(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_3c [12];
  undefined4 uStack_30;
  
  iVar3 = *(int *)(param_1 + 0x2c);
  if (iVar3 != 0) {
    *(int *)(param_1 + 0x40) = iVar3;
    *(int *)(param_1 + 0x44) = iVar3 + 0x18;
    *(undefined1 *)(iVar3 + 4) = 0;
    *(undefined1 *)(iVar3 + 5) = 0;
    *(undefined1 *)(iVar3 + 6) = 0;
    *(undefined1 *)(iVar3 + 7) = 0;
    uVar2 = func_0x0c131664(0);
    *(undefined4 *)(*(int *)(param_1 + 0x40) + 8) = uVar2;
    iVar3 = *(int *)(param_1 + 0x40);
    *(undefined1 *)(iVar3 + 0xc) = 0;
    *(undefined1 *)(iVar3 + 0xd) = 0;
    iVar3 = *(int *)(param_1 + 0x40);
    *(undefined1 *)(iVar3 + 0xe) = 0x6c;
    *(undefined1 *)(iVar3 + 0xf) = 1;
    iVar3 = *(int *)(param_1 + 0x40);
    *(undefined1 *)(iVar3 + 0x10) = 1;
    *(undefined1 *)(iVar3 + 0x11) = 0;
    *(undefined1 *)(iVar3 + 0x12) = 0;
    *(undefined1 *)(iVar3 + 0x13) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x40) + 3) = 0xb;
    uVar1 = func_0x0c5fc20c();
    *(undefined1 *)(*(int *)(param_1 + 0x40) + 2) = uVar1;
    uStack_48 = *(undefined4 *)(*(int *)(param_1 + 0x40) + 8);
    uStack_44 = 0;
    func_0x0c4c8980(auStack_3c,0,0x2c);
    func_0x0c36f52c(&uStack_48,auStack_3c);
    *(undefined4 *)(param_1 + 0x1c) = uStack_30;
    func_0x0c4c8980(*(undefined4 *)(param_1 + 0x44),0,0x16c);
    puVar4 = *(undefined4 **)(param_1 + 0x44);
    func_0x0c130d20(6,0x2cb73068,0x2cb7304c,*(undefined4 *)(param_1 + 0x1c),*puVar4,puVar4[1],
                    *(undefined2 *)(puVar4 + 2),*(undefined1 *)((int)puVar4 + 10));
    return;
  }
  func_0x0c130d20(3,0x2cb73054,0x2cb7304c);
  return;
}


