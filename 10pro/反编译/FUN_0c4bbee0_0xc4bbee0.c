// FUN_0c4bbee0 @ 0xc4bbee0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4bbee0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  short sVar9;
  short sVar10;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar6 = (undefined1 *)0x200d47b8;
  puVar5 = (undefined1 *)0x200d47b8;
  do {
    iVar1 = FUN_0c4c05c8(*puVar5);
    if (iVar1 != 0) {
      iVar1 = *(int *)(puVar5 + 4);
      goto LAB_0c4bbf04;
    }
    puVar5 = puVar5 + 0x40;
  } while (puVar5 != (undefined1 *)0x200d48f8);
  iVar1 = 0;
LAB_0c4bbf04:
  puVar5 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar5);
    if (iVar2 != 0) {
      uVar7 = puVar5[1];
      goto LAB_0c4bbf1a;
    }
    puVar5 = puVar5 + 0x40;
  } while (puVar5 != (undefined1 *)0x200d48f8);
  uVar7 = 0;
LAB_0c4bbf1a:
  puVar5 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar5);
    if (iVar2 != 0) {
      uVar8 = (undefined1)((uint)(*(int *)(puVar5 + 0x18) << 0xe) >> 0x18);
      goto LAB_0c4bbf2e;
    }
    puVar5 = puVar5 + 0x40;
  } while (puVar5 != (undefined1 *)0x200d48f8);
  uVar8 = 0;
LAB_0c4bbf2e:
  puVar5 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar5);
    if (iVar2 != 0) {
      uStack_30 = *(undefined4 *)(puVar5 + 0x30);
      uStack_2c = *(undefined4 *)(puVar5 + 0x34);
      goto joined_r0x0c4bbffa;
    }
    puVar5 = puVar5 + 0x40;
  } while (puVar5 != (undefined1 *)0x200d48f8);
  uStack_30 = 0;
  uStack_2c = 0;
joined_r0x0c4bbffa:
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2cbb0c34,0x2cb7aa24,0x2cd26a18);
    return;
  }
  uVar3 = func_0x0c4c8dc0();
  FUN_0c4d2d64();
  puVar5 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar5);
    if (iVar2 != 0) {
      uVar4 = ((uint)(byte)puVar5[0x1a] << 0x1b) >> 0x1f;
      break;
    }
    puVar5 = puVar5 + 0x40;
    uVar4 = 0;
  } while (puVar5 != (undefined1 *)0x200d48f8);
  FUN_0c130d20(6,0x2cbb10c0,0x2cb7aa24,0x2cd26a18,uVar4);
  checkImageType();
  puVar5 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar5);
    if (iVar2 != 0) {
      if ((int)((uint)(byte)puVar5[0x19] << 0x1f) < 0) {
        puVar5 = (undefined1 *)0x200d47b8;
        goto LAB_0c4bc030;
      }
      break;
    }
    puVar5 = puVar5 + 0x40;
  } while (puVar5 != (undefined1 *)0x200d48f8);
  goto LAB_0c4bbfa0;
  while (puVar5 = puVar5 + 0x40, puVar5 != (undefined1 *)0x200d48f8) {
LAB_0c4bc030:
    iVar2 = FUN_0c4c05c8(*puVar5);
    if (iVar2 != 0) {
      sVar9 = *(short *)(puVar5 + 0x14);
      goto LAB_0c4bc044;
    }
  }
  sVar9 = 0;
LAB_0c4bc044:
  puVar5 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar5);
    if (iVar2 != 0) {
      sVar10 = *(short *)(puVar5 + 0x16);
      goto FUN_0c4bc05c;
    }
    puVar5 = puVar5 + 0x40;
  } while (puVar5 != (undefined1 *)0x200d48f8);
  sVar10 = 0;
FUN_0c4bc05c:
  do {
    iVar2 = FUN_0c4c05c8(*puVar6);
    if (iVar2 != 0) {
      if (sVar10 != sVar9) goto LAB_0c4bbfa0;
      if (*(short *)(puVar6 + 8) == 3) goto LAB_0c4bc076;
      goto LAB_0c4bc06e;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200d48f8);
  if (sVar10 == sVar9) {
LAB_0c4bc06e:
    iVar2 = FUN_0c4eeb00();
    if (iVar2 != 0) {
LAB_0c4bc076:
      FUN_0c4ee2c0(0x34,0,0,0,0);
    }
  }
LAB_0c4bbfa0:
  FUN_0c4bb1a8(4,iVar1,uVar8,uStack_34,uStack_30,uStack_2c,uVar7);
  uVar3 = func_0x0c4c8558(uVar3);
  FUN_0c130d20(6,_FUN_0c4bc0b8,0x2cb7aa24,0x2cd26a18,uVar3);
  uVar3 = func_0x0c4c7ed0(&UNK_0c5797cd,0);
  func_0x0c4c7a28(uVar3,1);
  return;
}


