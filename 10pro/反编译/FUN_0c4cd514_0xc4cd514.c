// FUN_0c4cd514 @ 0xc4cd514  (thumb)

int FUN_0c4cd514(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int unaff_r7;
  uint unaff_r11;
  undefined4 *in_r12;
  char in_ZR;
  undefined4 uStack00000000;
  int iStack00000004;
  
  do {
    if (in_ZR == '\0') {
      uVar1 = ((uint)*(byte *)((int)in_r12 + 0x11) << 0x1a) >> 0x1b;
      uVar3 = ((uint)*(byte *)((int)in_r12 + 0x25) << 0x1a) >> 0x1b;
      uVar5 = *(byte *)((int)in_r12 + 0x11) & 1;
      uVar8 = *(byte *)((int)in_r12 + 0x25) & 1;
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
      if (uVar8 <= uVar5 && (uint)(uVar1 <= uVar3) <= uVar8 - uVar5) goto LAB_0c4cd560;
      if (((uVar8 < uVar5 || uVar5 - uVar8 < (uint)(uVar3 <= uVar1)) &&
          ((uint)in_r12[8] < (uint)in_r12[3] ||
           (uint)(in_r12[3] - in_r12[8]) <
           (uint)(*(byte *)((int)in_r12 + 2) <= *(byte *)((int)in_r12 + 0x16)))) ||
         (puVar6 = in_r12, unaff_r11 < *(uint *)(unaff_r7 + 0x20))) goto LAB_0c4cd560;
    }
    else {
LAB_0c4cd560:
      uVar1 = *(uint *)(unaff_r7 + 8);
      iStack00000004 = *(int *)(unaff_r7 + 0x18);
      do {
        do {
          uVar1 = uVar1 + 1;
          *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1;
          if (*(uint *)(unaff_r7 + 4) < uVar1) {
            iVar9 = iStack00000004;
            if (iStack00000004 != 0) {
              iVar9 = 1;
            }
            uStack00000000 = *(undefined4 *)(unaff_r7 + 0x24);
            FUN_0c130d20(6,0x2cbb548c,0x2cb7aa24,0x2cd28300);
            return iVar9;
          }
          puVar6 = *(undefined4 **)(unaff_r7 + 0x10);
          *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
          *(undefined4 **)(unaff_r7 + 0x10) = puVar6 + 5;
          uVar10 = ((uint)*(byte *)((int)puVar6 + 0x11) << 0x1a) >> 0x1b;
          uVar8 = ((uint)*(byte *)((int)puVar6 + 0x25) << 0x1a) >> 0x1b;
          uVar3 = *(byte *)((int)puVar6 + 0x11) & 1;
          uVar5 = *(byte *)((int)puVar6 + 0x25) & 1;
        } while (uVar5 <= uVar3 && (uint)(uVar10 <= uVar8) <= uVar5 - uVar3);
      } while (((uVar5 < uVar3 || uVar3 - uVar5 < (uint)(uVar8 <= uVar10)) &&
               ((uint)puVar6[8] < (uint)puVar6[3] ||
                (uint)(puVar6[3] - puVar6[8]) <
                (uint)(*(byte *)((int)puVar6 + 2) <= *(byte *)((int)puVar6 + 0x16)))) ||
              (unaff_r11 = *(uint *)(unaff_r7 + 0x14), unaff_r11 < *(uint *)(unaff_r7 + 0x20)));
      *(uint *)(unaff_r7 + 8) = uVar1;
      *(uint *)(unaff_r7 + 0xc) = iStack00000004 + uVar1;
    }
    in_r12 = puVar6 + -5;
    *(uint *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0xc) - unaff_r11;
    uVar2 = puVar6[1];
    uVar4 = puVar6[2];
    uVar7 = puVar6[3];
    *(undefined4 *)(unaff_r7 + 0x2c) = *puVar6;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
    uVar2 = puVar6[4];
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar2;
    *puVar6 = puVar6[5];
    puVar6[1] = puVar6[6];
    puVar6[2] = puVar6[7];
    puVar6[3] = puVar6[8];
    puVar6[4] = puVar6[9];
    uVar2 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x38);
    puVar6[5] = *(undefined4 *)(unaff_r7 + 0x2c);
    puVar6[6] = uVar2;
    puVar6[7] = uVar4;
    puVar6[8] = uVar7;
    puVar6[9] = *(undefined4 *)(unaff_r7 + 0x1c);
    in_ZR = *(uint *)(unaff_r7 + 0x20) == unaff_r11;
    unaff_r11 = unaff_r11 - 1;
  } while( true );
}


