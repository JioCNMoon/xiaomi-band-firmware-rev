// FUN_0c30f100 @ 0xc30f100  (thumb)

void FUN_0c30f100(uint param_1,byte *param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_r4;
  int iVar6;
  ushort *puVar7;
  byte *unaff_r6;
  int iVar8;
  int unaff_r7;
  byte *pbVar9;
  byte *unaff_r11;
  byte *pbVar10;
  ushort *in_r12;
  uint uVar11;
  
  *(undefined4 *)(unaff_r7 + 0x1c) = param_3;
  uVar5 = param_4 >> 1;
  if (uVar5 == 0) {
    *(byte **)(unaff_r7 + 0x18) = unaff_r11;
  }
  else {
    *(uint *)(unaff_r7 + 0x14) = uVar5;
    *(byte **)(unaff_r7 + 0x18) = unaff_r11 + uVar5;
    *(byte **)(unaff_r7 + 0xc) = unaff_r6;
    *(byte **)(unaff_r7 + 0x10) = param_2;
    *(undefined4 *)(unaff_r7 + 4) = unaff_r4;
    *(ushort **)(unaff_r7 + 8) = in_r12;
    *(byte **)(unaff_r7 + 0x34) = param_2;
    pbVar9 = unaff_r6 + 2;
    puVar7 = in_r12 + 2;
    do {
      uVar5 = (uint)**(byte **)(unaff_r7 + 0x34);
      iVar8 = *(int *)(unaff_r7 + 0x2c);
      iVar6 = *(int *)(*(int *)(unaff_r7 + 0x20) + uVar5 * 4);
      *(byte **)(unaff_r7 + 0x34) = *(byte **)(unaff_r7 + 0x34) + 1;
      pbVar10 = unaff_r11 + 1;
      iVar4 = *(int *)(*(int *)(unaff_r7 + 0x28) + uVar5 * 4) + iVar8;
      uVar11 = (uint)pbVar9[-1];
      iVar6 = iVar8 + (*(int *)(*(int *)(unaff_r7 + 0x1c) + (uint)*unaff_r11 * 4) + iVar6 >> 0x10);
      uVar5 = (uint)pbVar9[-2];
      iVar8 = *(int *)(*(int *)(unaff_r7 + 0x24) + (uint)*unaff_r11 * 4) + iVar8;
      *(uint *)(unaff_r7 + 0x30) = (param_1 << 0x10) >> 0x18;
      bVar3 = *(byte *)(iVar6 + uVar11 + (((param_1 >> 8) << 0x18) >> 0x19));
      bVar1 = *(byte *)(iVar4 + uVar11 + *(int *)(unaff_r7 + 0x30));
      bVar2 = *(byte *)(iVar8 + uVar11 + *(int *)(unaff_r7 + 0x30));
      puVar7[-2] = (ushort)((*(byte *)(iVar6 + uVar5 + ((param_1 << 0x18) >> 0x19)) & 0xfc) << 3) |
                   (ushort)((*(byte *)(iVar4 + uVar5 + (param_1 & 0xff)) & 0xf8) << 8) |
                   (ushort)(*(byte *)(uVar5 + iVar8 + (param_1 & 0xff)) >> 3);
      puVar7[-1] = (ushort)((bVar3 & 0xfc) << 3) | (ushort)((bVar1 & 0xf8) << 8) |
                   (ushort)(bVar2 >> 3);
      pbVar9 = pbVar9 + 2;
      param_1 = param_1 >> 0x10 | param_1 << 0x10;
      puVar7 = puVar7 + 2;
      unaff_r11 = pbVar10;
    } while (pbVar10 != *(byte **)(unaff_r7 + 0x18));
    iVar4 = *(int *)(unaff_r7 + 0x14);
    param_2 = (byte *)(*(int *)(unaff_r7 + 0x10) + iVar4);
    param_4 = *(uint *)(*(int *)(unaff_r7 + 4) + 0x70);
    unaff_r6 = (byte *)(*(int *)(unaff_r7 + 0xc) + iVar4 * 2);
    in_r12 = (ushort *)(*(int *)(unaff_r7 + 8) + iVar4 * 4);
  }
  if ((int)(param_4 << 0x1f) < 0) {
    iVar8 = *(int *)(unaff_r7 + 0x2c) + (uint)*unaff_r6;
    iVar4 = iVar8 + (param_1 & 0xff);
    *in_r12 = (*(byte *)(iVar4 + *(int *)(*(int *)(unaff_r7 + 0x28) + (uint)*param_2 * 4)) & 0xf8)
              << 8 | (ushort)(*(byte *)(iVar4 + *(int *)(*(int *)(unaff_r7 + 0x24) +
                                                        (uint)**(byte **)(unaff_r7 + 0x18) * 4)) >>
                             3) |
              (*(byte *)(iVar8 + (*(int *)(*(int *)(unaff_r7 + 0x1c) +
                                          (uint)**(byte **)(unaff_r7 + 0x18) * 4) +
                                  *(int *)(*(int *)(unaff_r7 + 0x20) + (uint)*param_2 * 4) >> 0x10)
                        + ((param_1 << 0x18) >> 0x19)) & 0xfc) << 3;
  }
  return;
}


