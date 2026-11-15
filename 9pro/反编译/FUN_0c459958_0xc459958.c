//  @ 0xc459958  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c459958(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int unaff_r4;
  uint *unaff_r5;
  int iVar11;
  int iVar12;
  int *unaff_r7;
  int *unaff_r8;
  byte bVar13;
  int unaff_r10;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  undefined8 unaff_d8;
  undefined8 uVar17;
  longlong lVar18;
  longlong lVar19;
  
  lVar18 = CONCAT44(param_4,param_1);
code_r0x0c459958:
  uVar3 = (uint)((ulonglong)lVar18 >> 0x20);
  if (param_3 < uVar3 || uVar3 - param_3 < (uint)(param_2 <= (uint)lVar18)) goto LAB_0c4598f8;
LAB_0c459960:
  *(longlong *)unaff_r5 = lVar18;
  *unaff_r8 = unaff_r10;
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
        iVar11 = *(int *)(unaff_r4 + 0x68);
        uVar17 = func_0x0c3e1a5c();
        uVar6 = (uint)((ulonglong)uVar17 >> 0x20);
        uVar3 = (uint)uVar17;
        uVar14 = *(uint *)(unaff_r4 + 0x78);
        uVar15 = *(uint *)(unaff_r4 + 0x7c);
        if (uVar15 < uVar6 || uVar6 - uVar15 < (uint)(uVar14 <= uVar3)) {
          *unaff_r5 = 0;
          unaff_r5[1] = 0;
          *unaff_r8 = iVar11;
          return unaff_r4;
        }
        uVar8 = uVar14 - uVar3;
        uVar6 = (uVar15 - uVar6) - (uint)(uVar14 < uVar3);
        uVar3 = *unaff_r5;
        param_2 = unaff_r5[1];
        if ((uVar3 == 0 && param_2 == 0) ||
           (uVar14 = uVar6 - param_2, bVar16 = uVar6 <= param_2,
           param_2 = (uVar6 - param_2) - (uint)(uVar3 > uVar8), bVar16 && (uVar3 <= uVar8) <= uVar14
           )) {
          *unaff_r5 = uVar8;
          unaff_r5[1] = uVar6;
          *unaff_r8 = iVar11;
          goto LAB_0c4598f6;
        }
      }
      if (*(char *)(unaff_r4 + 0x88) == '\x01') {
        func_0x0c28b398(unaff_r7 + 0xd,param_2);
        lVar18 = func_0x0c0712f4(unaff_r7 + 0xd);
        iVar11 = (int)((ulonglong)lVar18 >> 0x20);
        unaff_r10 = *(int *)(unaff_r4 + 0x68);
        lVar19 = func_0x0c0712f4(unaff_r10);
        iVar4 = (int)((ulonglong)lVar19 >> 0x20);
        bVar16 = (uint)lVar18 < (uint)lVar19;
        if ((int)((iVar11 - iVar4) - (uint)bVar16) < 0 ==
            (SBORROW4(iVar11,iVar4) != SBORROW4(iVar11 - iVar4,(uint)bVar16))) {
          *unaff_r5 = 0;
          unaff_r5[1] = 0;
          *unaff_r8 = unaff_r10;
          return unaff_r4;
        }
        lVar18 = (lVar19 - lVar18) * 1000;
        param_2 = *unaff_r5;
        param_3 = unaff_r5[1];
        if (param_2 == 0 && param_3 == 0) goto LAB_0c459960;
        goto code_r0x0c459958;
      }
      func_0x0c28b398(unaff_r7 + 0xd,param_2);
      *(undefined8 *)(unaff_r7 + 10) = unaff_d8;
      iVar11 = *(int *)(unaff_r4 + 0x68);
      *(undefined1 *)((int)unaff_r7 + 0x27) = 0;
      cVar1 = *(char *)(iVar11 + 5);
      unaff_r7[1] = iVar11;
      if (cVar1 == '\0') {
        uVar17 = func_0x0c0712f4(unaff_r7 + 0xd);
        unaff_r7[3] = (int)((ulonglong)uVar17 >> 0x20);
        unaff_r7[4] = (int)uVar17;
        piVar9 = (int *)unaff_r7[1];
        iVar11 = 0;
        for (bVar13 = 0; uVar3 = (uint)bVar13, uVar3 < *(byte *)(piVar9 + 1); bVar13 = bVar13 + 1) {
          iVar12 = *piVar9;
          unaff_r7[1] = (int)piVar9;
          iVar12 = uVar3 * 0x34 + iVar12;
          iVar4 = *(int *)(unaff_r4 + 0x6c);
          *unaff_r7 = iVar11;
          iVar4 = iVar4 + uVar3 * 0x10;
          uVar17 = func_0x0c0712f4(iVar12);
          iVar5 = (int)((ulonglong)uVar17 >> 0x20);
          uVar3 = (uint)uVar17;
          iVar10 = unaff_r7[3];
          iVar11 = *unaff_r7;
          piVar9 = (int *)unaff_r7[1];
          if ((int)((iVar5 - iVar10) - (uint)(uVar3 < (uint)unaff_r7[4])) < 0 ==
              (SBORROW4(iVar5,iVar10) != SBORROW4(iVar5 - iVar10,(uint)(uVar3 < (uint)unaff_r7[4])))
             ) {
            uVar6 = uVar3 - unaff_r7[4];
            iVar5 = (iVar5 - unaff_r7[3]) - (uint)(uVar3 < (uint)unaff_r7[4]);
            if (uVar6 == 0 && iVar5 == 0) {
              if ((*(char *)(iVar4 + 8) == '\0') && (*(char *)(iVar4 + 9) == '\0'))
              goto LAB_0c459a1e;
            }
            else {
              *(undefined2 *)(iVar4 + 8) = 0;
              uVar3 = unaff_r7[10];
              iVar4 = unaff_r7[0xb];
              if ((uVar3 == 0 && iVar4 == 0) ||
                 ((int)((iVar5 - iVar4) - (uint)(uVar6 < uVar3)) < 0 !=
                  (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)(uVar6 < uVar3))))) {
                unaff_r7[10] = uVar6;
                unaff_r7[0xb] = iVar5;
                *(byte *)((int)unaff_r7 + 0x27) = bVar13;
                iVar11 = iVar12;
              }
            }
          }
          else {
            if ((*(char *)(iVar4 + 8) == '\0') && (*(char *)(iVar4 + 9) == '\0')) {
LAB_0c459a1e:
              *(undefined8 *)(unaff_r7 + 10) = unaff_d8;
              *(byte *)((int)unaff_r7 + 0x27) = bVar13;
              iVar11 = iVar12;
              break;
            }
            *(undefined1 *)(iVar4 + 8) = 1;
          }
        }
      }
      else {
        iVar11 = func_0x0c3b43b0(unaff_r4,unaff_r7 + 0xd,unaff_r7 + 10,(int)unaff_r7 + 0x27);
      }
      if (unaff_r7[10] == 0 && unaff_r7[0xb] == 0) {
        *unaff_r5 = 0;
        unaff_r5[1] = 0;
        uVar2 = *(undefined1 *)((int)unaff_r7 + 0x27);
        puVar7 = (undefined1 *)unaff_r7[5];
        *unaff_r8 = iVar11;
        *puVar7 = uVar2;
        return unaff_r4;
      }
      lVar18 = (ulonglong)(uint)unaff_r7[10] * 1000;
      param_2 = (uint)lVar18;
      uVar6 = unaff_r7[0xb] * 1000 + (int)((ulonglong)lVar18 >> 0x20);
      uVar3 = unaff_r5[1];
    } while ((*unaff_r5 != 0 || uVar3 != 0) &&
            (uVar3 < uVar6 || uVar6 - uVar3 < (uint)(*unaff_r5 <= param_2)));
    *unaff_r5 = param_2;
    unaff_r5[1] = uVar6;
    puVar7 = (undefined1 *)unaff_r7[5];
    uVar2 = *(undefined1 *)((int)unaff_r7 + 0x27);
    *unaff_r8 = iVar11;
    *puVar7 = uVar2;
  } while( true );
}


