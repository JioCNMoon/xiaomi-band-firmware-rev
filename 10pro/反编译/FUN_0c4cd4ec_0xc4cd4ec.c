// FUN_0c4cd4ec @ 0xc4cd4ec  (thumb)

int FUN_0c4cd4ec(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *unaff_r4;
  int iVar8;
  undefined4 *unaff_r5;
  uint uVar9;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  uint unaff_r11;
  undefined4 *in_r12;
  undefined4 *in_lr;
  bool bVar10;
  undefined4 uStack00000000;
  int iStack00000004;
  
  do {
    uVar2 = unaff_r5[1];
    uVar4 = unaff_r5[2];
    uVar6 = unaff_r5[3];
    *unaff_r6 = *unaff_r5;
    unaff_r6[1] = uVar2;
    unaff_r6[2] = uVar4;
    unaff_r6[3] = uVar6;
    uVar2 = unaff_r5[4];
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar2;
    unaff_r6[4] = uVar2;
    uVar2 = unaff_r4[1];
    uVar4 = unaff_r4[2];
    uVar6 = unaff_r4[3];
    *unaff_r9 = *unaff_r4;
    unaff_r9[1] = uVar2;
    unaff_r9[2] = uVar4;
    unaff_r9[3] = uVar6;
    unaff_r5[4] = unaff_r4[4];
    uVar2 = unaff_r8[1];
    uVar4 = unaff_r8[2];
    uVar6 = unaff_r8[3];
    *in_lr = *unaff_r8;
    in_lr[1] = uVar2;
    in_lr[2] = uVar4;
    in_lr[3] = uVar6;
    unaff_r4[4] = *(undefined4 *)(unaff_r7 + 0x1c);
    bVar10 = *(uint *)(unaff_r7 + 0x20) == unaff_r11;
    unaff_r11 = unaff_r11 - 1;
    if (bVar10) {
LAB_0c4cd560:
      uVar1 = *(uint *)(unaff_r7 + 8);
      iStack00000004 = *(int *)(unaff_r7 + 0x18);
      do {
        do {
          uVar1 = uVar1 + 1;
          *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1;
          if (*(uint *)(unaff_r7 + 4) < uVar1) {
            iVar8 = iStack00000004;
            if (iStack00000004 != 0) {
              iVar8 = 1;
            }
            uStack00000000 = *(undefined4 *)(unaff_r7 + 0x24);
            FUN_0c130d20(6,0x2cbb548c,0x2cb7aa24,0x2cd28300);
            return iVar8;
          }
          unaff_r5 = *(undefined4 **)(unaff_r7 + 0x10);
          *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
          *(undefined4 **)(unaff_r7 + 0x10) = unaff_r5 + 5;
          uVar9 = ((uint)*(byte *)((int)unaff_r5 + 0x11) << 0x1a) >> 0x1b;
          uVar7 = ((uint)*(byte *)((int)unaff_r5 + 0x25) << 0x1a) >> 0x1b;
          uVar3 = *(byte *)((int)unaff_r5 + 0x11) & 1;
          uVar5 = *(byte *)((int)unaff_r5 + 0x25) & 1;
        } while (uVar5 <= uVar3 && (uint)(uVar9 <= uVar7) <= uVar5 - uVar3);
      } while (((uVar5 < uVar3 || uVar3 - uVar5 < (uint)(uVar7 <= uVar9)) &&
               ((uint)unaff_r5[8] < (uint)unaff_r5[3] ||
                (uint)(unaff_r5[3] - unaff_r5[8]) <
                (uint)(*(byte *)((int)unaff_r5 + 2) <= *(byte *)((int)unaff_r5 + 0x16)))) ||
              (unaff_r11 = *(uint *)(unaff_r7 + 0x14), unaff_r11 < *(uint *)(unaff_r7 + 0x20)));
      *(uint *)(unaff_r7 + 8) = uVar1;
      *(uint *)(unaff_r7 + 0xc) = iStack00000004 + uVar1;
    }
    else {
      uVar1 = ((uint)*(byte *)((int)in_r12 + 0x11) << 0x1a) >> 0x1b;
      uVar3 = ((uint)*(byte *)((int)in_r12 + 0x25) << 0x1a) >> 0x1b;
      uVar5 = *(byte *)((int)in_r12 + 0x11) & 1;
      uVar7 = *(byte *)((int)in_r12 + 0x25) & 1;
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
      if (uVar7 <= uVar5 && (uint)(uVar1 <= uVar3) <= uVar7 - uVar5) goto LAB_0c4cd560;
      if (((uVar7 < uVar5 || uVar5 - uVar7 < (uint)(uVar3 <= uVar1)) &&
          ((uint)in_r12[8] < (uint)in_r12[3] ||
           (uint)(in_r12[3] - in_r12[8]) <
           (uint)(*(byte *)((int)in_r12 + 2) <= *(byte *)((int)in_r12 + 0x16)))) ||
         (unaff_r5 = in_r12, unaff_r11 < *(uint *)(unaff_r7 + 0x20))) goto LAB_0c4cd560;
    }
    in_r12 = unaff_r5 + -5;
    unaff_r6 = (undefined4 *)(unaff_r7 + 0x2c);
    unaff_r4 = unaff_r5 + 5;
    *(uint *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0xc) - unaff_r11;
    unaff_r8 = unaff_r6;
    unaff_r9 = unaff_r5;
    in_lr = unaff_r4;
  } while( true );
}


