// FUN_0c873044 @ 0xc873044  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c873044(void)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *unaff_r4;
  int iVar9;
  int iVar10;
  undefined4 *unaff_r5;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int unaff_r6;
  undefined4 *puVar13;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *puVar14;
  undefined4 *unaff_r9;
  undefined4 *puVar15;
  int unaff_r10;
  undefined4 *unaff_r11;
  undefined4 *in_r12;
  undefined4 *puVar16;
  undefined4 *in_lr;
  char in_ZR;
  
  while( true ) {
    uVar2 = unaff_r5[1];
    uVar4 = unaff_r5[2];
    *unaff_r4 = *unaff_r5;
    unaff_r4[1] = uVar2;
    unaff_r4[2] = uVar4;
    if (in_ZR != '\0') break;
    puVar13 = in_lr + -0xb;
    uVar2 = in_lr[-10];
    uVar4 = in_lr[-9];
    uVar7 = in_lr[-8];
    unaff_r8[-0xb] = *puVar13;
    unaff_r8[-10] = uVar2;
    unaff_r8[-9] = uVar4;
    unaff_r8[-8] = uVar7;
    uVar2 = in_lr[-6];
    uVar4 = in_lr[-5];
    uVar7 = in_lr[-4];
    unaff_r5 = in_lr + -3;
    unaff_r8[-7] = in_lr[-7];
    unaff_r8[-6] = uVar2;
    unaff_r8[-5] = uVar4;
    unaff_r8[-4] = uVar7;
    unaff_r4 = unaff_r8 + -3;
    in_ZR = unaff_r11 == puVar13;
    unaff_r8 = unaff_r8 + -0xb;
    in_lr = puVar13;
  }
  iVar9 = *(int *)(unaff_r7 + 0x34);
  *(uint *)(iVar9 + 0x104) =
       (((uint)((unaff_r6 + -0x2c) - (int)unaff_r11) >> 2) * 0x3a2e8ba3 & 0x3fffffff) * -0x2c +
       -0x2c + unaff_r10;
  *(undefined4 **)(iVar9 + 0x108) = in_r12;
  *(undefined4 **)(iVar9 + 0x10c) = unaff_r9;
  if (unaff_r11 == (undefined4 *)0x0) {
    if (in_r12 == unaff_r9) goto LAB_0c872ea0;
    puVar13 = (undefined4 *)(unaff_r10 + 0x58);
  }
  else {
    FUN_0c688864();
    in_r12 = *(undefined4 **)(iVar9 + 0x108);
    unaff_r9 = *(undefined4 **)(iVar9 + 0x10c);
    if (in_r12 == unaff_r9) {
LAB_0c872ea0:
      iVar3 = 0x5d1745d;
      uVar8 = (int)unaff_r9 - *(int *)(*(int *)(unaff_r7 + 0x34) + 0x104);
      iVar9 = (int)uVar8 >> 2;
      uVar5 = iVar9 * -0x45d1745d + 1;
      if (0x5d1745d < uVar5) {
        uVar2 = heapcheck();
        uVar1 = *(ushort *)(uVar8 + 0x1c);
        *(uint *)(uVar1 + 0x50) = uVar8;
        *(undefined4 *)(iVar3 + 0x26) = uVar2;
        *(char *)(uVar1 + 0x11) = (char)unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (uVar8 < 0x7fffffbd) {
        if ((uint)(iVar9 * 0x745d1746) < uVar5) {
          iVar9 = uVar8 + 0x2c;
        }
        else {
          iVar9 = iVar9 * 8;
        }
      }
      else {
        iVar9 = -4;
      }
      iVar3 = FUN_0c689664(iVar9);
      iVar6 = *(int *)(unaff_r7 + 0x34);
      puVar15 = (undefined4 *)(iVar3 + uVar8);
      iVar10 = *(int *)(iVar6 + 0x10c);
      puVar13 = *(undefined4 **)(iVar6 + 0x104);
      puVar14 = *(undefined4 **)(iVar6 + 0x108);
      if (puVar15 != (undefined4 *)0x0) {
        *(undefined4 *)(iVar3 + uVar8) = *(undefined4 *)(unaff_r7 + 0x10);
        puVar15[2] = iVar6;
        puVar15[8] = 1;
        uVar2 = *(undefined4 *)(unaff_r7 + 0x20);
        *(undefined2 *)(puVar15 + 9) = 0;
        puVar15[3] = uVar2;
        puVar15[4] = *(undefined4 *)(unaff_r7 + 0x30);
        uVar2 = *(undefined4 *)(unaff_r7 + 0x2c);
        puVar15[1] = &UNK_0c933119;
        puVar15[5] = uVar2;
        puVar15[6] = *(undefined4 *)(unaff_r7 + 0x1c);
        puVar15[7] = *(undefined4 *)(unaff_r7 + 0x18);
        puVar15[10] = *(undefined4 *)(unaff_r7 + 0x14);
      }
      puVar12 = puVar15 + 0xb;
      if (puVar14 != puVar13) {
        *(undefined4 **)(unaff_r7 + 0x30) = puVar12;
        puVar12 = puVar14;
        puVar16 = puVar15;
        do {
          puVar11 = puVar12 + -0xb;
          uVar2 = puVar12[-10];
          uVar4 = puVar12[-9];
          uVar7 = puVar12[-8];
          puVar16[-0xb] = *puVar11;
          puVar16[-10] = uVar2;
          puVar16[-9] = uVar4;
          puVar16[-8] = uVar7;
          uVar2 = puVar12[-6];
          uVar4 = puVar12[-5];
          uVar7 = puVar12[-4];
          puVar16[-7] = puVar12[-7];
          puVar16[-6] = uVar2;
          puVar16[-5] = uVar4;
          puVar16[-4] = uVar7;
          uVar2 = puVar12[-2];
          uVar4 = puVar12[-1];
          puVar16[-3] = puVar12[-3];
          puVar16[-2] = uVar2;
          puVar16[-1] = uVar4;
          puVar12 = puVar11;
          puVar16 = puVar16 + -0xb;
        } while (puVar13 != puVar11);
        puVar12 = *(undefined4 **)(unaff_r7 + 0x30);
        puVar15 = puVar15 + (((uint)((int)puVar14 + (-0x2c - (int)puVar13)) >> 2) * 0x3a2e8ba3 &
                            0x3fffffff) * -0xb + -0xb;
      }
      iVar6 = *(int *)(unaff_r7 + 0x34);
      *(undefined4 **)(iVar6 + 0x104) = puVar15;
      *(undefined4 **)(iVar6 + 0x108) = puVar12;
      *(int *)(iVar6 + 0x10c) = iVar9 + iVar3;
      if (puVar13 == (undefined4 *)0x0) {
        return 0;
      }
      FUN_0c688864(puVar13,iVar10 - (int)puVar13);
      return 0;
    }
    puVar13 = (undefined4 *)0x2c;
    if (in_r12 == (undefined4 *)0x0) goto LAB_0c872e3e;
    puVar13 = in_r12 + 0xb;
  }
  *in_r12 = *(undefined4 *)(unaff_r7 + 0x10);
  in_r12[3] = *(undefined4 *)(unaff_r7 + 0x20);
  uVar2 = *(undefined4 *)(unaff_r7 + 0x30);
  in_r12[1] = &UNK_0c933119;
  in_r12[4] = uVar2;
  uVar2 = *(undefined4 *)(unaff_r7 + 0x2c);
  in_r12[8] = 1;
  in_r12[5] = uVar2;
  in_r12[2] = *(undefined4 *)(unaff_r7 + 0x34);
  in_r12[6] = *(undefined4 *)(unaff_r7 + 0x1c);
  in_r12[7] = *(undefined4 *)(unaff_r7 + 0x18);
  in_r12[10] = *(undefined4 *)(unaff_r7 + 0x14);
  *(undefined2 *)(in_r12 + 9) = 0;
LAB_0c872e3e:
  *(undefined4 **)(*(int *)(unaff_r7 + 0x34) + 0x108) = puVar13;
  return 0;
}


