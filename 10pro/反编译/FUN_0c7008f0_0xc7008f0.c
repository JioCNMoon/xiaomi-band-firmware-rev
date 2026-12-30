// FUN_0c7008f0 @ 0xc7008f0  (thumb)

uint FUN_0c7008f0(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *unaff_r5;
  uint *unaff_r6;
  uint *unaff_r8;
  int *unaff_r9;
  uint *unaff_r10;
  int *unaff_r11;
  undefined1 *puVar5;
  int iVar6;
  uint *unaff_s16;
  undefined1 auStack_48 [4];
  uint *puStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  byte bStack_37;
  byte bStack_36;
  byte bStack_35;
  uint uStack_34;
  
  bStack_35 = 1;
  bStack_36 = 1;
  uVar4 = 0x1cba73d6;
  puVar5 = auStack_48;
LAB_0c70090e:
  do {
    while (uVar4 == 0x5e760b90) {
LAB_0c70093c:
      uVar4 = 0xfeae6530;
    }
    if (0x5e760b90 < uVar4) {
      if (uVar4 == 0x824953b0) goto LAB_0c70093c;
      if (uVar4 < 0x824953b1) {
        if (uVar4 == 0x665a6521) {
          iVar6 = *unaff_r5;
          iVar3 = iVar6;
          if (*unaff_r11 <= iVar6) {
            iVar3 = 0;
          }
          bStack_37 = (byte)iVar3;
          if (iVar6 < *unaff_r11) {
            bStack_37 = 1;
          }
          uVar4 = 0x883eb17;
          goto LAB_0c70090e;
        }
        if (uVar4 != 0x799328ed) {
          if (uVar4 == 0x6574f881) {
            unaff_r9 = (int *)(puVar5 + -0x10);
            unaff_s16 = (uint *)(puVar5 + -0x18);
            unaff_r6 = (uint *)(puVar5 + -0x20);
            unaff_r10 = (uint *)(puVar5 + -0x28);
            unaff_r11 = (int *)(puVar5 + -0x30);
            *(int **)(puVar5 + -8) = param_1;
            iVar6 = param_1[1];
            puStack_3c = (uint *)(puVar5 + -0x38);
            iVar3 = *param_1;
            *(int *)(puVar5 + -0x30) = iVar6;
            unaff_r8 = (uint *)(puVar5 + -0x40);
            uVar1 = *(undefined4 *)(iVar3 + (iVar6 + -1) * 4);
            unaff_r5 = (int *)(puVar5 + -0x48);
            *(int *)(puVar5 + -0x10) = iVar3;
            uVar2 = FUN_0c701810(uVar1);
            *(uint *)(puVar5 + -0x40) = 0x20 - uVar2;
            uVar4 = uVar2 & 0x1f;
            if ((int)uVar2 < 1) {
              uVar4 = -(-uVar2 & 0x1f);
            }
            *puStack_3c = uVar4;
            *(undefined4 *)(puVar5 + -0x48) = 0;
            *(undefined4 *)(puVar5 + -0x20) = 0;
            *(uint *)(puVar5 + -0x28) = -uVar4 | -uVar4 >> 8;
            uVar4 = 0x4f96736;
            puVar5 = puVar5 + -0x48;
          }
          goto LAB_0c70090e;
        }
      }
      else if (uVar4 != 0xf89f0639) {
        if (uVar4 == 0xfeae6530) {
          uStack_34 = *unaff_r8;
          uVar4 = 0x4266f8c2;
        }
        goto LAB_0c70090e;
      }
      uVar4 = 0x665a6521;
      goto LAB_0c70090e;
    }
    if (uVar4 == 0x1cba73d6) {
      uVar4 = 0x49edf15c;
      if (((bStack_35 | bStack_36) & 1) != 0) {
        uVar4 = 0x6574f881;
      }
      goto LAB_0c70090e;
    }
    if (0x1cba73d6 < uVar4) {
      if (uVar4 == 0x49edf15c) {
        puStack_44 = (uint *)(puVar5 + -0x18);
        puStack_40 = (uint *)(puVar5 + -0x28);
        *(int **)(puVar5 + -8) = param_1;
        iVar6 = *param_1;
        *(int *)(puVar5 + -0x10) = iVar6;
        iVar3 = param_1[1];
        *(int *)(puVar5 + -0x20) = iVar3;
        uVar2 = FUN_0c701810(*(undefined4 *)(iVar6 + (iVar3 + -1) * 4));
        *(uint *)(puVar5 + -0x30) = 0x20 - uVar2;
        uVar4 = uVar2 & 0x1f;
        if ((int)uVar2 < 1) {
          uVar4 = -(-uVar2 & 0x1f);
        }
        *puStack_40 = uVar4;
        *puStack_44 = -uVar4 | -uVar4 >> 8;
        *(undefined4 *)(puVar5 + -0x38) = 0;
        *(undefined4 *)(puVar5 + -0x40) = 0;
        uVar4 = 0x6574f881;
        puVar5 = puVar5 + -0x40;
      }
      else if (uVar4 == 0x52b6d495) {
        iVar3 = *unaff_r9;
        iVar6 = *unaff_r5;
        uVar2 = *unaff_r6;
        uVar4 = *(uint *)(iVar3 + iVar6 * 4);
        *unaff_s16 = uVar4;
        *(uint *)(iVar3 + iVar6 * 4) = uVar4 << (*unaff_r8 & 0xff) | uVar2;
        *unaff_r6 = uVar4 >> (*puStack_3c & 0xff) & *unaff_r10;
        uVar4 = 0x11d08463;
      }
      else if (uVar4 == 0x4266f8c2) {
        return uStack_34;
      }
      goto LAB_0c70090e;
    }
    if (uVar4 != 0x883eb17) {
      if (uVar4 == 0x11d08463) {
        *unaff_r5 = *unaff_r5 + 1;
      }
      else if (uVar4 != 0x4f96736) goto LAB_0c70090e;
      uVar4 = 0xf89f0639;
      goto LAB_0c70090e;
    }
    uVar4 = 0x52b6d495;
    if ((bStack_37 & 1) == 0) {
      uVar4 = 0x824953b0;
    }
  } while( true );
}


