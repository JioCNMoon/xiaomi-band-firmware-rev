// FUN_0c0dbb60 @ 0xc0dbb60  (thumb)

undefined4 FUN_0c0dbb60(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int in_r3;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  undefined2 *puVar10;
  uint unaff_r10;
  int unaff_r11;
  uint in_r12;
  
code_r0x0c0dbb60:
  in_r3 = unaff_r8 + in_r3;
  if ((int)unaff_r4 < (int)unaff_r10) {
    iVar4 = FUN_0c0dab54(unaff_r7 + 0x3c,in_r12,unaff_r4,unaff_r10);
    if (iVar4 == 0) {
LAB_0c0db92a:
      return *(undefined4 *)(unaff_r7 + 0x18);
    }
    in_r12 = *(uint *)(unaff_r7 + 0x44);
    unaff_r4 = *(uint *)(unaff_r7 + 0x48);
  }
  unaff_r4 = unaff_r4 - unaff_r10;
  do {
    unaff_r8 = in_r3 + 1;
    if (unaff_r8 < 0x40) goto LAB_0c0dbb16;
LAB_0c0dbac2:
    do {
      *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
      if (*(int *)(unaff_r5 + 0x164) <= *(int *)(unaff_r7 + 0x20)) {
        **(undefined4 **)(unaff_r5 + 0x18) = *(undefined4 *)(unaff_r7 + 0x3c);
        *(undefined4 *)(*(int *)(unaff_r5 + 0x18) + 4) = *(undefined4 *)(unaff_r7 + 0x40);
        *(uint *)(unaff_r6 + 0xc) = in_r12;
        *(uint *)(unaff_r6 + 0x10) = unaff_r4;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar9 = *(undefined4 *)(unaff_r7 + 0x38);
        *(undefined4 *)(unaff_r6 + 0x14) = *(undefined4 *)(unaff_r7 + 0x2c);
        *(undefined4 *)(unaff_r6 + 0x18) = uVar5;
        *(undefined4 *)(unaff_r6 + 0x1c) = uVar6;
        *(undefined4 *)(unaff_r6 + 0x20) = uVar9;
        if (*(int *)(unaff_r5 + 0x114) != 0) {
          *(int *)(*(int *)(unaff_r7 + 0x24) + 0x24) =
               *(int *)(*(int *)(unaff_r7 + 0x24) + 0x24) + -1;
        }
        *(undefined4 *)(unaff_r7 + 0x18) = 1;
        goto LAB_0c0db92a;
      }
      if (*(int *)(unaff_r7 + 0x14) == 0) {
        puVar10 = *(undefined2 **)(unaff_r7 + 0x14);
      }
      else {
        puVar10 = *(undefined2 **)(*(int *)(unaff_r7 + 0x14) + *(int *)(unaff_r7 + 0x20) * 4);
      }
      piVar2 = unaff_r9 + 1;
      iVar4 = *piVar2;
      unaff_r11 = unaff_r9[0xb];
      if ((int)unaff_r4 < 8) {
        iVar3 = FUN_0c0dab54(unaff_r7 + 0x3c,in_r12,unaff_r4,0);
        if (iVar3 == 0) goto LAB_0c0db92a;
        in_r12 = *(uint *)(unaff_r7 + 0x44);
        unaff_r4 = *(uint *)(unaff_r7 + 0x48);
        if (7 < (int)unaff_r4) goto LAB_0c0db96a;
LAB_0c0dbad0:
        uVar7 = FUN_0c0dacc8(unaff_r7 + 0x3c,in_r12,unaff_r4,iVar4);
        if ((int)uVar7 < 0) goto LAB_0c0db92a;
        in_r12 = *(uint *)(unaff_r7 + 0x44);
        unaff_r4 = *(uint *)(unaff_r7 + 0x48);
      }
      else {
LAB_0c0db96a:
        uVar7 = *(uint *)(iVar4 + (in_r12 >> (unaff_r4 - 8 & 0xff) & 0xff) * 4 + 0x94);
        if (0x8ff < (int)uVar7) goto LAB_0c0dbad0;
        unaff_r4 = unaff_r4 - ((int)uVar7 >> 8);
        uVar7 = uVar7 & 0xff;
      }
      if (uVar7 != 0) {
        if ((int)unaff_r4 < (int)uVar7) {
          iVar4 = FUN_0c0dab54(unaff_r7 + 0x3c,in_r12,unaff_r4,uVar7);
          if (iVar4 == 0) goto LAB_0c0db92a;
          in_r12 = *(uint *)(unaff_r7 + 0x44);
          unaff_r4 = *(uint *)(unaff_r7 + 0x48);
        }
        unaff_r4 = unaff_r4 - uVar7;
        uVar8 = (1 << (uVar7 & 0xff)) - 1U & in_r12 >> (unaff_r4 & 0xff);
        uVar7 = ((-1 << (uVar7 & 0xff)) + 1U & (int)(uVar8 - (1 << (uVar7 - 1 & 0xff))) >> 0x1f) +
                uVar8;
      }
      if (unaff_r9[0x15] != 0) {
        iVar4 = unaff_r7 + 0x50 + *(int *)(unaff_r5 + 0x168 + *(int *)(unaff_r7 + 0x20) * 4) * 4;
        iVar3 = *(int *)(iVar4 + -0x24) + uVar7;
        *(int *)(iVar4 + -0x24) = iVar3;
        if (puVar10 != (undefined2 *)0x0) {
          *puVar10 = (short)iVar3;
        }
      }
      piVar1 = unaff_r9 + 0x1f;
      unaff_r8 = 1;
      unaff_r9 = piVar2;
      if ((*piVar1 != 0) && (puVar10 != (undefined2 *)0x0)) {
        do {
          if ((int)unaff_r4 < 8) {
            iVar4 = FUN_0c0dab54(unaff_r7 + 0x3c,in_r12,unaff_r4,0);
            if (iVar4 == 0) goto LAB_0c0db92a;
            in_r12 = *(uint *)(unaff_r7 + 0x44);
            unaff_r4 = *(uint *)(unaff_r7 + 0x48);
            if (7 < (int)unaff_r4) goto LAB_0c0dba3a;
LAB_0c0dbaf0:
            uVar7 = FUN_0c0dacc8(unaff_r7 + 0x3c,in_r12,unaff_r4,unaff_r11);
            if ((int)uVar7 < 0) goto LAB_0c0db92a;
            in_r12 = *(uint *)(unaff_r7 + 0x44);
            unaff_r4 = *(uint *)(unaff_r7 + 0x48);
          }
          else {
LAB_0c0dba3a:
            uVar7 = *(uint *)(unaff_r11 + (in_r12 >> (unaff_r4 - 8 & 0xff) & 0xff) * 4 + 0x94);
            if (0x8ff < (int)uVar7) goto LAB_0c0dbaf0;
            unaff_r4 = unaff_r4 - ((int)uVar7 >> 8);
            uVar7 = uVar7 & 0xff;
          }
          uVar8 = uVar7 & 0xf;
          if (uVar8 == 0) {
            if ((int)uVar7 >> 4 != 0xf) break;
            iVar4 = unaff_r8 + 0xf;
          }
          else {
            iVar4 = unaff_r8 + ((int)uVar7 >> 4);
            if ((int)unaff_r4 < (int)uVar8) {
              *(uint *)(unaff_r7 + 0x1c) = uVar8;
              iVar3 = FUN_0c0dab54(unaff_r7 + 0x3c,in_r12,unaff_r4);
              if (iVar3 == 0) goto LAB_0c0db92a;
              in_r12 = *(uint *)(unaff_r7 + 0x44);
              unaff_r4 = *(uint *)(unaff_r7 + 0x48);
              uVar8 = *(uint *)(unaff_r7 + 0x1c);
            }
            unaff_r4 = unaff_r4 - uVar8;
            uVar7 = (1 << (uVar8 & 0xff)) - 1U & in_r12 >> (unaff_r4 & 0xff);
            puVar10[*(int *)(iVar4 * 4 + 0x2c63c598)] =
                 ((short)(-1 << (uVar8 & 0xff)) + 1U &
                 (ushort)((int)(uVar7 - (1 << (uVar8 - 1 & 0xff))) >> 0x1f)) + (short)uVar7;
          }
          unaff_r8 = iVar4 + 1;
        } while (unaff_r8 < 0x40);
        goto LAB_0c0dbac2;
      }
LAB_0c0dbb16:
      if ((int)unaff_r4 < 8) {
        iVar4 = FUN_0c0dab54(unaff_r7 + 0x3c,in_r12,unaff_r4,0);
        if (iVar4 == 0) goto LAB_0c0db92a;
        in_r12 = *(uint *)(unaff_r7 + 0x44);
        unaff_r4 = *(uint *)(unaff_r7 + 0x48);
        if (7 < (int)unaff_r4) goto LAB_0c0dbb36;
LAB_0c0dbb90:
        uVar7 = FUN_0c0dacc8(unaff_r7 + 0x3c,in_r12,unaff_r4,unaff_r11);
        if ((int)uVar7 < 0) goto LAB_0c0db92a;
        in_r12 = *(uint *)(unaff_r7 + 0x44);
        unaff_r4 = *(uint *)(unaff_r7 + 0x48);
      }
      else {
LAB_0c0dbb36:
        uVar7 = *(uint *)(unaff_r11 + (in_r12 >> (unaff_r4 - 8 & 0xff) & 0xff) * 4 + 0x94);
        if (0x8ff < (int)uVar7) goto LAB_0c0dbb90;
        unaff_r4 = unaff_r4 - ((int)uVar7 >> 8);
        uVar7 = uVar7 & 0xff;
      }
      unaff_r10 = uVar7 & 0xf;
      in_r3 = (int)uVar7 >> 4;
      if (unaff_r10 != 0) goto code_r0x0c0dbb60;
    } while (in_r3 != 0xf);
    in_r3 = unaff_r8 + 0xf;
  } while( true );
}


