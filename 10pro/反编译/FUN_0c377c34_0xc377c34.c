// FUN_0c377c34 @ 0xc377c34  (thumb)

void FUN_0c377c34(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int unaff_r7;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_3c [12];
  undefined4 uStack_30;
  
  iVar2 = unaff_r7 >> 0x11;
  iVar4 = *(int *)(iVar2 + 0x2c);
  if (iVar4 != 0) {
    *(int *)(iVar2 + 0x40) = iVar4;
    *(int *)(iVar2 + 0x44) = iVar4 + 0x18;
    *(undefined1 *)(iVar4 + 4) = 0;
    *(undefined1 *)(iVar4 + 5) = 0;
    *(undefined1 *)(iVar4 + 6) = 0;
    *(undefined1 *)(iVar4 + 7) = 0;
    uVar3 = FUN_0c131664(0);
    *(undefined4 *)(*(int *)(iVar2 + 0x40) + 8) = uVar3;
    iVar4 = *(int *)(iVar2 + 0x40);
    *(undefined1 *)(iVar4 + 0xc) = 0;
    *(undefined1 *)(iVar4 + 0xd) = 0;
    iVar4 = *(int *)(iVar2 + 0x40);
    *(undefined1 *)(iVar4 + 0xe) = 0x6c;
    *(undefined1 *)(iVar4 + 0xf) = 1;
    iVar4 = *(int *)(iVar2 + 0x40);
    *(undefined1 *)(iVar4 + 0x10) = 1;
    *(undefined1 *)(iVar4 + 0x11) = 0;
    *(undefined1 *)(iVar4 + 0x12) = 0;
    *(undefined1 *)(iVar4 + 0x13) = 0;
    *(undefined1 *)(*(int *)(iVar2 + 0x40) + 3) = 0xb;
    uVar1 = FUN_0c5fc20c();
    *(undefined1 *)(*(int *)(iVar2 + 0x40) + 2) = uVar1;
    uStack_48 = *(undefined4 *)(*(int *)(iVar2 + 0x40) + 8);
    uStack_44 = 0;
    func_0x0c4c8980(auStack_3c,0,0x2c);
    FUN_0c36f52c(&uStack_48,auStack_3c);
    *(undefined4 *)(iVar2 + 0x1c) = uStack_30;
    func_0x0c4c8980(*(undefined4 *)(iVar2 + 0x44),0,0x16c);
    puVar5 = *(undefined4 **)(iVar2 + 0x44);
    FUN_0c130d20(6,0x2cb73068,0x2cb7304c,*(undefined4 *)(iVar2 + 0x1c),*puVar5,puVar5[1],
                 *(undefined2 *)(puVar5 + 2),*(undefined1 *)((int)puVar5 + 10));
    return;
  }
  FUN_0c130d20(3,0x2cb73054,0x2cb7304c);
  return;
}


