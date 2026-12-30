// FUN_0c61cf74 @ 0xc61cf74  (thumb)

undefined4 * FUN_0c61cf74(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_1 + 0x10);
  if (0 < *(int *)(iVar7 + 0xc)) {
    FUN_0c6165e4();
  }
  puVar2 = (undefined4 *)FUN_0c6189a4(param_1,0x78,8);
  bVar1 = *(byte *)(iVar7 + 0x4c);
  *(undefined1 *)(puVar2 + 2) = 8;
  *(byte *)((int)puVar2 + 9) = bVar1 & 0x18;
  puVar6 = puVar2 + 1;
  puVar2[1] = *(undefined4 *)(iVar7 + 0x58);
  *(undefined4 **)(iVar7 + 0x58) = puVar6;
  puVar3 = *(undefined4 **)(param_1 + 0xc);
  *(undefined1 *)(puVar3 + 2) = 0x48;
  *puVar3 = puVar6;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  puVar2[0xc] = puVar6;
  puVar2[0xd] = 0;
  puVar2[0x17] = 0;
  puVar2[0x1b] = 0;
  puVar2[0x1d] = 0;
  *(undefined2 *)((int)puVar2 + 10) = 0x100;
  puVar2[5] = iVar7;
  puVar2[9] = 0;
  puVar2[6] = 0;
  *(undefined2 *)(puVar2 + 3) = 0;
  puVar2[0x1a] = 0;
  puVar2[0x1c] = 0;
  puVar2[10] = 0;
  puVar2[0x18] = 0;
  puVar2[0x19] = (uint)*(ushort *)(param_1 + 0x60);
  puVar2[0x1d] = *(undefined4 *)(param_1 + 0x70);
  uVar4 = *(undefined4 *)(param_1 + 0x68);
  puVar2[0x1b] = uVar4;
  puVar2[0x17] = *(undefined4 *)(param_1 + 0x58);
  puVar2[0x1c] = uVar4;
  uVar4 = *(undefined4 *)(*(int *)(iVar7 + 0xa0) + -4);
  *puVar2 = uVar4;
  iVar7 = FUN_0c6189a4(param_1,0x280,0,uVar4,param_4);
  iVar5 = 0x10;
  puVar2[0x1a] = 0x28;
  puVar2[9] = iVar7;
  *(undefined1 *)(iVar7 + 8) = 0;
  do {
    iVar7 = puVar2[9] + iVar5;
    iVar5 = iVar5 + 0x10;
    *(undefined1 *)(iVar7 + 8) = 0;
  } while (iVar5 != 0x280);
  iVar7 = puVar2[9];
  puVar2[4] = iVar7;
  puVar2[8] = iVar7 + (puVar2[0x1a] + 0xffffffb) * 0x10;
  puVar2[0xe] = iVar7;
  puVar2[0x16] = 0x20000;
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  *(undefined1 *)(iVar7 + 8) = 0;
  iVar7 = puVar2[4];
  puVar2[4] = iVar7 + 0x10;
  puVar2[0xf] = iVar7 + 0x150;
  puVar2[6] = puVar2 + 0xe;
  return puVar6;
}


