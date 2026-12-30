// FUN_0c614b80 @ 0xc614b80  (thumb)

void FUN_0c614b80(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  byte bStack_28;
  
  iVar6 = *(int *)(param_1 + 0x10);
  puStack_30 = *(undefined4 **)(iVar6 + 0x78);
  *(undefined4 *)(iVar6 + 0x78) = *puStack_30;
  *puStack_30 = *(undefined4 *)(iVar6 + 0x58);
  *(undefined4 **)(iVar6 + 0x58) = puStack_30;
  bVar1 = *(byte *)((int)puStack_30 + 5);
  *(byte *)((int)puStack_30 + 5) = bVar1 & 0xbf;
  if (*(byte *)(iVar6 + 0x4d) - 3 < 4) {
    *(byte *)((int)puStack_30 + 5) = *(byte *)(iVar6 + 0x4c) & 0x18 | bVar1 & 0x80;
  }
  bStack_28 = *(byte *)(puStack_30 + 1) | 0x40;
  puVar4 = (undefined8 *)FUN_0c61e830(param_1,&puStack_30,2);
  if ((*(byte *)(puVar4 + 1) & 0xf) != 0) {
    uVar2 = *(undefined1 *)(iVar6 + 0x51);
    uVar3 = *(undefined1 *)(param_1 + 7);
    *(undefined1 *)(param_1 + 7) = 0;
    *(undefined1 *)(iVar6 + 0x51) = 0;
    puVar7 = *(undefined8 **)(param_1 + 0xc);
    *(undefined8 **)(param_1 + 0xc) = puVar7 + 2;
    *puVar7 = *puVar4;
    *(undefined1 *)(puVar7 + 1) = *(undefined1 *)(puVar4 + 1);
    puVar4 = *(undefined8 **)(param_1 + 0xc);
    *(undefined8 **)(param_1 + 0xc) = puVar4 + 2;
    *puVar4 = CONCAT44(uStack_2c,puStack_30);
    *(byte *)(puVar4 + 1) = bStack_28;
    *(ushort *)(*(int *)(param_1 + 0x14) + 0x22) =
         *(ushort *)(*(int *)(param_1 + 0x14) + 0x22) | 0x40;
    iVar5 = FUN_0c613390(param_1,&UNK_0c6d4c75,0,
                         (*(int *)(param_1 + 0xc) + -0x20) - *(int *)(param_1 + 0x20),0);
    *(ushort *)(*(int *)(param_1 + 0x14) + 0x22) =
         *(ushort *)(*(int *)(param_1 + 0x14) + 0x22) & 0xffbf;
    *(undefined1 *)(param_1 + 7) = uVar3;
    *(undefined1 *)(iVar6 + 0x51) = uVar2;
    if (iVar5 != 0) {
      FUN_0c61d160(param_1,0x2cc04f40);
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x10;
    }
  }
  return;
}


