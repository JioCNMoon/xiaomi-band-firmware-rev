//  @ 0xc4599bc  (thumb)

int FUN_0c4599bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  undefined1 uVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int unaff_r4;
  uint *unaff_r5;
  int iVar12;
  int unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  uint uVar13;
  bool bVar14;
  undefined8 unaff_d8;
  undefined8 uVar15;
  longlong lVar16;
  longlong lVar17;
  
  uVar15 = CONCAT44(param_2,param_1);
  do {
    iVar12 = (int)((ulonglong)uVar15 >> 0x20);
    uVar4 = (uint)uVar15;
    iVar9 = unaff_r7[3];
    iVar5 = *unaff_r7;
    piVar10 = (int *)unaff_r7[1];
    if ((int)((iVar12 - iVar9) - (uint)(uVar4 < param_4)) < 0 ==
        (SBORROW4(iVar12,iVar9) != SBORROW4(iVar12 - iVar9,(uint)(uVar4 < param_4)))) {
      uVar7 = uVar4 - unaff_r7[4];
      iVar12 = (iVar12 - unaff_r7[3]) - (uint)(uVar4 < (uint)unaff_r7[4]);
      if (uVar7 == 0 && iVar12 == 0) {
        if ((*(char *)(unaff_r10 + 8) == '\0') && (*(char *)(unaff_r10 + 9) == '\0'))
        goto LAB_0c459a1e;
      }
      else {
        *(undefined2 *)(unaff_r10 + 8) = 0;
        uVar4 = unaff_r7[10];
        iVar9 = unaff_r7[0xb];
        if ((uVar4 == 0 && iVar9 == 0) ||
           ((int)((iVar12 - iVar9) - (uint)(uVar7 < uVar4)) < 0 !=
            (SBORROW4(iVar12,iVar9) != SBORROW4(iVar12 - iVar9,(uint)(uVar7 < uVar4))))) {
          unaff_r7[10] = uVar7;
          unaff_r7[0xb] = iVar12;
          *(char *)((int)unaff_r7 + 0x27) = (char)unaff_r11;
          iVar5 = unaff_r6;
        }
      }
    }
    else {
      if ((*(char *)(unaff_r10 + 8) == '\0') && (*(char *)(unaff_r10 + 9) == '\0')) {
LAB_0c459a1e:
        *(undefined8 *)(unaff_r7 + 10) = unaff_d8;
        *(char *)((int)unaff_r7 + 0x27) = (char)unaff_r11;
        iVar5 = unaff_r6;
        goto LAB_0c459a26;
      }
      *(undefined1 *)(unaff_r10 + 8) = 1;
    }
    unaff_r9 = unaff_r9 + 1;
LAB_0c459994:
    unaff_r11 = unaff_r9 & 0xff;
    if (*(byte *)(piVar10 + 1) <= unaff_r11) {
LAB_0c459a26:
      if (unaff_r7[10] == 0 && unaff_r7[0xb] == 0) {
        *unaff_r5 = 0;
        unaff_r5[1] = 0;
        uVar2 = *(undefined1 *)((int)unaff_r7 + 0x27);
        puVar6 = (undefined1 *)unaff_r7[5];
        *unaff_r8 = iVar5;
        *puVar6 = uVar2;
        return unaff_r4;
      }
      lVar16 = (ulonglong)(uint)unaff_r7[10] * 1000;
      uVar4 = (uint)lVar16;
      uVar11 = unaff_r7[0xb] * 1000 + (int)((ulonglong)lVar16 >> 0x20);
      uVar7 = unaff_r5[1];
      if ((*unaff_r5 != 0 || uVar7 != 0) &&
         (uVar7 < uVar11 || uVar11 - uVar7 < (uint)(*unaff_r5 <= uVar4))) goto LAB_0c4598f8;
      *unaff_r5 = uVar4;
      unaff_r5[1] = uVar11;
      puVar6 = (undefined1 *)unaff_r7[5];
      uVar2 = *(undefined1 *)((int)unaff_r7 + 0x27);
      *unaff_r8 = iVar5;
      *puVar6 = uVar2;
LAB_0c4598f6:
      do {
        unaff_r7[7] = unaff_r4;
LAB_0c4598f8:
        do {
          while( true ) {
            unaff_r4 = unaff_r7[6];
            unaff_r7[6] = *(int *)(unaff_r7[6] + 100) + -0x60;
            if (unaff_r4 == 0x200d2e20) {
              return unaff_r7[7];
            }
            if (*(char *)(unaff_r4 + 0x88) != '\0') break;
            iVar5 = *(int *)(unaff_r4 + 0x68);
            uVar15 = func_0x0c3e1a5c();
            uVar7 = (uint)((ulonglong)uVar15 >> 0x20);
            uVar4 = (uint)uVar15;
            uVar11 = *(uint *)(unaff_r4 + 0x78);
            uVar13 = *(uint *)(unaff_r4 + 0x7c);
            if (uVar13 < uVar7 || uVar7 - uVar13 < (uint)(uVar11 <= uVar4)) {
              *unaff_r5 = 0;
              unaff_r5[1] = 0;
              *unaff_r8 = iVar5;
              return unaff_r4;
            }
            uVar8 = uVar11 - uVar4;
            uVar11 = (uVar13 - uVar7) - (uint)(uVar11 < uVar4);
            uVar7 = *unaff_r5;
            uVar4 = unaff_r5[1];
            if ((uVar7 == 0 && uVar4 == 0) ||
               (uVar13 = uVar11 - uVar4, bVar14 = uVar11 <= uVar4,
               uVar4 = (uVar11 - uVar4) - (uint)(uVar7 > uVar8),
               bVar14 && (uVar7 <= uVar8) <= uVar13)) {
              *unaff_r5 = uVar8;
              unaff_r5[1] = uVar11;
              *unaff_r8 = iVar5;
              goto LAB_0c4598f6;
            }
          }
          if (*(char *)(unaff_r4 + 0x88) != '\x01') {
            func_0x0c28b398(unaff_r7 + 0xd,uVar4);
            *(undefined8 *)(unaff_r7 + 10) = unaff_d8;
            iVar5 = *(int *)(unaff_r4 + 0x68);
            *(undefined1 *)((int)unaff_r7 + 0x27) = 0;
            cVar1 = *(char *)(iVar5 + 5);
            unaff_r7[1] = iVar5;
            if (cVar1 == '\0') {
              uVar15 = func_0x0c0712f4(unaff_r7 + 0xd);
              unaff_r7[3] = (int)((ulonglong)uVar15 >> 0x20);
              unaff_r7[4] = (int)uVar15;
              piVar10 = (int *)unaff_r7[1];
              iVar5 = 0;
              unaff_r9 = 0;
              goto LAB_0c459994;
            }
            iVar5 = func_0x0c3b43b0(unaff_r4,unaff_r7 + 0xd,unaff_r7 + 10,(int)unaff_r7 + 0x27);
            goto LAB_0c459a26;
          }
          func_0x0c28b398(unaff_r7 + 0xd,uVar4);
          lVar16 = func_0x0c0712f4(unaff_r7 + 0xd);
          iVar5 = (int)((ulonglong)lVar16 >> 0x20);
          iVar9 = *(int *)(unaff_r4 + 0x68);
          lVar17 = func_0x0c0712f4(iVar9);
          iVar12 = (int)((ulonglong)lVar17 >> 0x20);
          bVar14 = (uint)lVar16 < (uint)lVar17;
          if ((int)((iVar5 - iVar12) - (uint)bVar14) < 0 ==
              (SBORROW4(iVar5,iVar12) != SBORROW4(iVar5 - iVar12,(uint)bVar14))) {
            *unaff_r5 = 0;
            unaff_r5[1] = 0;
            *unaff_r8 = iVar9;
            return unaff_r4;
          }
          lVar3 = (lVar17 - lVar16 & 0xffffffffU) * 1000;
          uVar7 = (uint)lVar3;
          uVar13 = (int)((ulonglong)(lVar17 - lVar16) >> 0x20) * 1000 +
                   (int)((ulonglong)lVar3 >> 0x20);
          uVar4 = *unaff_r5;
          uVar11 = unaff_r5[1];
        } while ((uVar4 != 0 || uVar11 != 0) &&
                (uVar11 < uVar13 || uVar13 - uVar11 < (uint)(uVar4 <= uVar7)));
        *unaff_r5 = uVar7;
        unaff_r5[1] = uVar13;
        *unaff_r8 = iVar9;
      } while( true );
    }
    iVar12 = *piVar10;
    unaff_r7[1] = (int)piVar10;
    unaff_r6 = unaff_r11 * 0x34 + iVar12;
    iVar12 = *(int *)(unaff_r4 + 0x6c);
    *unaff_r7 = iVar5;
    unaff_r10 = iVar12 + unaff_r11 * 0x10;
    uVar15 = func_0x0c0712f4(unaff_r6);
    param_4 = unaff_r7[4];
  } while( true );
}


