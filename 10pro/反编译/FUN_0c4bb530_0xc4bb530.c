// FUN_0c4bb530 @ 0xc4bb530  (thumb)

void FUN_0c4bb530(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  undefined4 uStack_2c;
  
  uVar7 = *(uint *)(param_1 + 8);
  puVar6 = (undefined1 *)0x200d47b8;
  FUN_0c130d20(6,0x2cbb0fbc,0x2cb7aa24,0x2cd26b6c,uVar7);
  puVar4 = (undefined1 *)0x200d47b8;
  do {
    iVar1 = FUN_0c4c05c8(*puVar4);
    if (iVar1 != 0) {
      uVar8 = *(undefined4 *)(puVar4 + 4);
      goto LAB_0c4bb568;
    }
    puVar4 = puVar4 + 0x40;
  } while (puVar4 != (undefined1 *)0x200d48f8);
  uVar8 = 0;
LAB_0c4bb568:
  puVar4 = (undefined1 *)0x200d47b8;
  do {
    iVar1 = FUN_0c4c05c8(*puVar4);
    if (iVar1 != 0) {
      uVar9 = puVar4[1];
      goto LAB_0c4bb57a;
    }
    puVar4 = puVar4 + 0x40;
  } while (puVar4 != (undefined1 *)0x200d48f8);
  uVar9 = 0;
LAB_0c4bb57a:
  puVar4 = (undefined1 *)0x200d47b8;
  do {
    iVar1 = FUN_0c4c05c8(*puVar4);
    if (iVar1 != 0) {
      uVar5 = (uint)(*(int *)(puVar4 + 0x18) << 0xe) >> 0x18;
      goto LAB_0c4bb58c;
    }
    puVar4 = puVar4 + 0x40;
  } while (puVar4 != (undefined1 *)0x200d48f8);
  uVar5 = 0;
LAB_0c4bb58c:
  do {
    iVar1 = FUN_0c4c05c8(*puVar6);
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(puVar6 + 0x30);
      uVar3 = *(undefined4 *)(puVar6 + 0x34);
      goto LAB_0c4bb59e;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200d48f8);
  uVar2 = 0;
  uVar3 = 0;
LAB_0c4bb59e:
  FUN_0c4bb1a8(uVar7 & 0xff,uVar8,uVar5,uStack_2c,uVar2,uVar3,uVar9);
  return;
}


