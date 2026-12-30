// FUN_0c5bb204 @ 0xc5bb204  (thumb)

void FUN_0c5bb204(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int unaff_r5;
  uint uVar7;
  undefined4 uVar8;
  int unaff_r7;
  undefined1 unaff_r8;
  undefined1 unaff_r9;
  undefined1 unaff_r10;
  undefined1 unaff_r11;
  uint uStack00000000;
  
  uStack00000000 = (uint)*(byte *)(unaff_r7 + 0x24);
  FUN_0c130d20();
  uStack00000000 = (uint)*(byte *)(unaff_r7 + 0x2b);
  FUN_0c130d20(4,0x2cbef028,0x2cbe9948,0x2cd3fc40);
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x34);
  *(uint *)(unaff_r7 + 8) = uStack00000000;
  FUN_0c130d20(4,0x2cbef074,0x2cbe9948,0x2cd3fc40);
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x38);
  *(uint *)(unaff_r7 + 4) = uStack00000000;
  FUN_0c130d20(4,0x2cbef0a8,0x2cbe9948,0x2cd3fc40);
  uVar7 = (uint)*(ushort *)(unaff_r7 + 0x3c);
  uStack00000000 = uVar7;
  FUN_0c130d20(4,0x2cbef0dc,0x2cbe9948,0x2cd3fc40);
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x40);
  FUN_0c130d20(4,0x2cbef118,0x2cbe9948,0x2cd3fc40);
  puVar6 = *(undefined1 **)(unaff_r7 + 0x14);
  *puVar6 = unaff_r11;
  puVar6[1] = unaff_r10;
  puVar6[0x34] = unaff_r9;
  func_0x0c4c8db0(puVar6 + 0x14,unaff_r7 + 0x40,uVar7 << 2);
  uVar2 = *(undefined4 *)(unaff_r7 + 4);
  uVar3 = *(undefined4 *)(unaff_r7 + 8);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x10);
  *(uint *)(puVar6 + 0x2c) = uVar7;
  uVar8 = *(undefined4 *)(unaff_r7 + 0xc);
  *(undefined4 *)(puVar6 + 0x30) = uVar2;
  *(undefined4 *)(puVar6 + 0x28) = uVar3;
  *(undefined4 *)(puVar6 + 0x10) = uVar5;
  *(undefined4 *)(puVar6 + 0xc) = uVar8;
  puVar6[10] = (char)unaff_r5;
  puVar6[0xb] = unaff_r8;
  if (unaff_r5 == 0) {
    iVar4 = *(int *)(unaff_r7 + 0x14);
    uVar1 = *(undefined2 *)(unaff_r7 + 0x2f);
    *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(unaff_r7 + 0x2b);
    *(undefined2 *)(iVar4 + 8) = uVar1;
  }
  else {
    uVar2 = *(undefined4 *)(unaff_r7 + 0x28);
    *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(unaff_r7 + 0x24);
    *(short *)(puVar6 + 8) = (short)uVar2;
  }
  ADV2IDLE(*(undefined4 *)(unaff_r7 + 0x14));
  FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3fc40);
  return;
}


