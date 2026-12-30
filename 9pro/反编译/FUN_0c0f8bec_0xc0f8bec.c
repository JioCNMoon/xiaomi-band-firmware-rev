// FUN_0c0f8bec @ 0xc0f8bec  (thumb)

void FUN_0c0f8bec(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  byte bStack_30;
  
  iVar7 = *(int *)(param_1 + 0x10);
  puStack_38 = *(undefined4 **)(iVar7 + 0x78);
  *(undefined4 *)(iVar7 + 0x78) = *puStack_38;
  *puStack_38 = *(undefined4 *)(iVar7 + 0x58);
  *(undefined4 **)(iVar7 + 0x58) = puStack_38;
  bVar1 = *(byte *)((int)puStack_38 + 5);
  *(byte *)((int)puStack_38 + 5) = bVar1 & 0xbf;
  if (*(byte *)(iVar7 + 0x4d) - 3 < 4) {
    *(byte *)((int)puStack_38 + 5) = bVar1 & 0x80 | *(byte *)(iVar7 + 0x4c) & 0x18;
  }
  bVar1 = *(byte *)(puStack_38 + 1);
  bStack_30 = bVar1 | 0x40;
  puVar4 = (undefined4 *)FUN_0c0fe956(param_1,&puStack_38,2);
  if ((*(byte *)(puVar4 + 2) & 0xf) != 0) {
    uVar2 = *(undefined1 *)(iVar7 + 0x51);
    uVar3 = *(undefined1 *)(param_1 + 7);
    *(undefined1 *)(param_1 + 7) = 0;
    *(undefined1 *)(iVar7 + 0x51) = 0;
    puVar6 = *(undefined4 **)(param_1 + 0xc);
    *(undefined4 **)(param_1 + 0xc) = puVar6 + 4;
    uVar8 = puVar4[1];
    *puVar6 = *puVar4;
    puVar6[1] = uVar8;
    *(undefined1 *)(puVar6 + 2) = *(undefined1 *)(puVar4 + 2);
    puVar4 = *(undefined4 **)(param_1 + 0xc);
    *(undefined4 **)(param_1 + 0xc) = puVar4 + 4;
    *puVar4 = puStack_38;
    puVar4[1] = uStack_34;
    *(byte *)(puVar4 + 2) = bVar1 | 0x40;
    *(ushort *)(*(int *)(param_1 + 0x14) + 0x22) =
         *(ushort *)(*(int *)(param_1 + 0x14) + 0x22) | 0x40;
    iVar5 = FUN_0c0f8b98(param_1,&UNK_0c17df4d,0,
                         (*(int *)(param_1 + 0xc) + -0x20) - *(int *)(param_1 + 0x20),0);
    *(ushort *)(*(int *)(param_1 + 0x14) + 0x22) =
         *(ushort *)(*(int *)(param_1 + 0x14) + 0x22) & 0xffbf;
    *(undefined1 *)(param_1 + 7) = uVar3;
    *(undefined1 *)(iVar7 + 0x51) = uVar2;
    if (iVar5 != 0) {
      FUN_0c0f8048(param_1,0x2c64a910);
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x10;
    }
  }
  return;
}


