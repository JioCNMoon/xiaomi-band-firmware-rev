// FUN_0c4bc0b8 @ 0xc4bc0b8  (thumb)

void FUN_0c4bc0b8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 uVar9;
  uint uVar10;
  undefined4 uStack_2c;
  
  puVar8 = (undefined1 *)0x200d47b8;
  puVar6 = (undefined1 *)0x200d47b8;
  do {
    iVar1 = FUN_0c4c05c8(*puVar6);
    if (iVar1 != 0) {
      iVar1 = *(int *)(puVar6 + 4);
      goto LAB_0c4bc0e6;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200d48f8);
  iVar1 = 0;
LAB_0c4bc0e6:
  puVar6 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar6);
    if (iVar2 != 0) {
      uVar9 = puVar6[1];
      goto LAB_0c4bc0fa;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200d48f8);
  uVar9 = 0;
LAB_0c4bc0fa:
  puVar6 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar6);
    if (iVar2 != 0) {
      uVar7 = (uint)(*(int *)(puVar6 + 0x18) << 0xe) >> 0x18;
      uVar10 = uVar7;
      goto LAB_0c4bc110;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200d48f8);
  uVar7 = 0;
  uVar10 = 0;
LAB_0c4bc110:
  do {
    iVar2 = FUN_0c4c05c8(*puVar8);
    if (iVar2 != 0) {
      uVar3 = *(undefined4 *)(puVar8 + 0x30);
      uVar5 = *(undefined4 *)(puVar8 + 0x34);
      goto LAB_0c4bc122;
    }
    puVar8 = puVar8 + 0x40;
  } while (puVar8 != (undefined1 *)0x200d48f8);
  uVar3 = 0;
  uVar5 = 0;
LAB_0c4bc122:
  iVar2 = iVar1;
  FUN_0c130d20(6,0x2cbb10fc,0x2cb7aa24,0x2cd269f4,iVar1,uVar10);
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2cbb0c34,0x2cb7aa24,0x2cd269f4,iVar2,uVar10);
    return;
  }
  iVar4 = CURLOPT_NOBODY(iVar1);
  if (iVar4 == 0) {
    FUN_0c130d20(6,0x2cbb113c,0x2cb7aa24,0x2cd269f4,iVar2,uVar10);
    FUN_0c4bb1a8(5,iVar1,uVar7,uStack_2c,uVar3,uVar5,uVar9);
    FUN_0c4ca7f4();
    return;
  }
  FUN_0c130d20(6,0x2cbb1120,0x2cb7aa24,0x2cd269f4,iVar2,uVar10);
  if (1 < iVar1 - 9U) {
    FUN_0c4bbee0();
    return;
  }
  FUN_0c4bb1a8(6,iVar1,uVar7,uStack_2c,uVar3,uVar5,uVar9);
  return;
}


