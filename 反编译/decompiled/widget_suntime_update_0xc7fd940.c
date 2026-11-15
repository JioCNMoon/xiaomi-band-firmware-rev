/* widget_suntime_update @ 0xc7fd940 */

void widget_suntime_update(void)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  uint *unaff_r4;
  undefined4 uVar10;
  undefined4 unaff_r5;
  int iVar11;
  int unaff_r8;
  undefined4 *puVar12;
  undefined4 *puVar13;
  bool bVar14;
  
  uVar2 = func_0x0c6896b8();
  puVar5 = (undefined4 *)unaff_r4[1];
  puVar8 = (undefined4 *)(uVar2 + unaff_r8);
  puVar13 = (undefined4 *)((int)puVar8 + (unaff_r4[2] - (int)puVar5));
  if (puVar8 != puVar13) {
    uVar3 = (unaff_r4[2] - (int)puVar5) - 4;
    if ((uVar3 < 0x19) || (puVar8 == puVar5 + 1)) {
      puVar5 = puVar5 + -1;
      puVar1 = puVar8;
      do {
        puVar5 = puVar5 + 1;
        puVar12 = puVar1 + 1;
        *puVar1 = *puVar5;
        puVar1 = puVar12;
      } while (puVar13 != puVar12);
    }
    else {
      uVar3 = (uVar3 >> 2) + 1;
      puVar1 = puVar8;
      puVar12 = puVar5;
      do {
        uVar10 = puVar12[1];
        *puVar1 = *puVar12;
        puVar1[1] = uVar10;
        puVar1 = puVar1 + 2;
        puVar12 = puVar12 + 2;
      } while (puVar1 != puVar8 + (uVar3 & 0xfffffffe));
      if ((int)(uVar3 * -0x80000000) < 0) {
        puVar8[uVar3 & 0xfffffffe] = puVar5[uVar3 & 0xfffffffe];
      }
    }
  }
  uVar3 = *unaff_r4;
  uVar4 = unaff_r4[3];
  unaff_r4[2] = (uint)puVar13;
  unaff_r4[1] = (uint)puVar8;
  unaff_r4[3] = unaff_r8 + uVar2;
  *unaff_r4 = uVar2;
  if (uVar3 != 0) {
    func_0x0c6888b8(uVar3,uVar4 - uVar3);
    puVar8 = (undefined4 *)unaff_r4[1];
  }
  puVar8[-1] = unaff_r5;
  uVar2 = unaff_r4[1];
  puVar5 = (undefined4 *)unaff_r4[2];
  unaff_r4[1] = uVar2 - 4;
  uVar10 = *(undefined4 *)(uVar2 - 4);
  unaff_r4[1] = uVar2;
  if (puVar5 == (undefined4 *)unaff_r4[3]) {
    uVar3 = *unaff_r4;
    if (uVar3 < uVar2) {
      iVar7 = ((int)(uVar2 - uVar3) >> 2) + 1 >> 1;
      iVar9 = (int)puVar5 - uVar2;
      uVar4 = uVar2 + iVar7 * -4;
      uVar3 = uVar4;
      if (iVar9 != 0) {
        uVar3 = func_0x0c4c7dd4(uVar4,uVar2,iVar9);
        uVar4 = unaff_r4[1] + iVar7 * -4;
      }
      puVar5 = (undefined4 *)(iVar9 + uVar3);
      unaff_r4[1] = uVar4;
      unaff_r4[2] = (uint)puVar5;
    }
    else {
      iVar7 = (int)((int)puVar5 - uVar3) >> 2;
      uVar2 = iVar7 << 1;
      if (uVar2 == 0) {
        iVar7 = 4;
        uVar2 = 0;
      }
      else {
        if (0x3fffffff < uVar2) {
          iVar7 = func_0x0c12bd0c();
          iVar9 = *(int *)(iVar7 + 0x14);
          if (iVar9 == 0) {
            *(undefined1 *)(iVar7 + 0x18) = 1;
          }
          else {
            iVar6 = *(int *)(iVar7 + 4);
            uVar2 = (iVar9 + *(int *)(iVar7 + 0x10)) - 1;
            iVar11 = *(int *)(iVar7 + 8);
            *(undefined1 *)(iVar7 + 0x18) =
                 *(undefined1 *)(*(int *)(iVar6 + (uVar2 >> 0xc) * 4) + (uVar2 & 0xfff));
            *(int *)(iVar7 + 0x14) = iVar9 + -1;
            if (iVar11 == iVar6) {
              iVar6 = 0;
            }
            else {
              iVar6 = (iVar11 - iVar6 >> 2) * 0x1000 + -1;
            }
            if (0x1fff < (uint)(iVar6 - (iVar9 + -1 + *(int *)(iVar7 + 0x10)))) {
              func_0x0c6888b8(*(undefined4 *)(iVar11 + -4),0x1000);
              *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + -4;
              return;
            }
          }
          return;
        }
        iVar7 = iVar7 << 3;
        uVar2 = uVar2 & 0xfffffffc;
      }
      uVar3 = func_0x0c6896b8(iVar7);
      puVar8 = (undefined4 *)unaff_r4[1];
      puVar1 = (undefined4 *)(uVar3 + uVar2);
      puVar5 = (undefined4 *)(((int)unaff_r4[2] - (int)puVar8) + (int)puVar1);
      bVar14 = puVar1 != puVar5;
      puVar13 = (undefined4 *)unaff_r4[2];
      if (bVar14) {
        puVar13 = puVar1;
      }
      while (bVar14) {
        if (puVar13 != (undefined4 *)0x0) {
          *puVar13 = *puVar8;
        }
        puVar13 = puVar13 + 1;
        bVar14 = puVar5 != puVar13;
        puVar8 = puVar8 + 1;
      }
      unaff_r4[1] = (uint)puVar1;
      uVar2 = *unaff_r4;
      uVar4 = unaff_r4[3];
      *unaff_r4 = uVar3;
      unaff_r4[2] = (uint)puVar5;
      unaff_r4[3] = iVar7 + uVar3;
      if (uVar2 == 0) goto code_r0x0c7fd4dc;
      func_0x0c6888b8(uVar2,uVar4 - uVar2);
      puVar5 = (undefined4 *)unaff_r4[2];
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
        goto code_r0x0c7fd4fc;
      }
    }
  }
  else {
code_r0x0c7fd4dc:
    if (puVar5 == (undefined4 *)0x0) goto code_r0x0c7fd4fc;
  }
  *puVar5 = uVar10;
  puVar5 = (undefined4 *)unaff_r4[2];
code_r0x0c7fd4fc:
  unaff_r4[2] = (uint)(puVar5 + 1);
  uVar2 = unaff_r4[5];
  if ((undefined4 *)unaff_r4[1] != puVar5 + 1) {
    iVar7 = ((undefined4 *)unaff_r4[1])[unaff_r4[4] + uVar2 >> 0xc];
    uVar3 = unaff_r4[4] + uVar2 & 0xfff;
    if (iVar7 + uVar3 != 0) {
      *(char *)(iVar7 + uVar3) = (char)unaff_r4[6];
      uVar2 = unaff_r4[5];
    }
  }
  unaff_r4[5] = uVar2 + 1;
  *(undefined1 *)(unaff_r4 + 6) = 0;
  return;
}

