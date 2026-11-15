//  @ 0xc4599f0  (thumb)

int FUN_0c4599f0(uint param_1,int param_2,int param_3,int *param_4)

{
  char cVar1;
  undefined1 uVar2;
  longlong lVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int unaff_r4;
  uint *unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  byte unaff_r9;
  int iVar9;
  int unaff_r10;
  uint unaff_r11;
  int iVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined8 unaff_d8;
  undefined8 uVar14;
  longlong lVar15;
  longlong lVar16;
  
code_r0x0c4599f0:
  *(undefined2 *)(unaff_r10 + 8) = 0;
  uVar12 = unaff_r7[10];
  iVar10 = unaff_r7[0xb];
  if ((uVar12 == 0 && iVar10 == 0) ||
     ((int)((param_2 - iVar10) - (uint)(param_1 < uVar12)) < 0 !=
      (SBORROW4(param_2,iVar10) != SBORROW4(param_2 - iVar10,(uint)(param_1 < uVar12))))) {
    unaff_r7[10] = param_1;
    unaff_r7[0xb] = param_2;
    *(char *)((int)unaff_r7 + 0x27) = (char)unaff_r11;
    param_3 = unaff_r6;
  }
LAB_0c4599da:
  unaff_r9 = unaff_r9 + 1;
LAB_0c459994:
  unaff_r11 = (uint)unaff_r9;
  if (unaff_r11 < *(byte *)(param_4 + 1)) {
    iVar10 = *param_4;
    unaff_r7[1] = (int)param_4;
    unaff_r6 = unaff_r11 * 0x34 + iVar10;
    iVar10 = *(int *)(unaff_r4 + 0x6c);
    *unaff_r7 = param_3;
    unaff_r10 = iVar10 + unaff_r11 * 0x10;
    uVar14 = func_0x0c0712f4(unaff_r6);
    iVar10 = (int)((ulonglong)uVar14 >> 0x20);
    uVar12 = (uint)uVar14;
    iVar7 = unaff_r7[3];
    param_3 = *unaff_r7;
    param_4 = (int *)unaff_r7[1];
    if ((int)((iVar10 - iVar7) - (uint)(uVar12 < (uint)unaff_r7[4])) < 0 ==
        (SBORROW4(iVar10,iVar7) != SBORROW4(iVar10 - iVar7,(uint)(uVar12 < (uint)unaff_r7[4])))) {
      param_1 = uVar12 - unaff_r7[4];
      param_2 = (iVar10 - unaff_r7[3]) - (uint)(uVar12 < (uint)unaff_r7[4]);
      if (param_1 != 0 || param_2 != 0) goto code_r0x0c4599f0;
      if ((*(char *)(unaff_r10 + 8) != '\0') || (*(char *)(unaff_r10 + 9) != '\0'))
      goto LAB_0c4599da;
    }
    else if ((*(char *)(unaff_r10 + 8) != '\0') || (*(char *)(unaff_r10 + 9) != '\0'))
    goto LAB_0c4599d2;
    *(undefined8 *)(unaff_r7 + 10) = unaff_d8;
    *(byte *)((int)unaff_r7 + 0x27) = unaff_r9;
    param_3 = unaff_r6;
  }
LAB_0c459a26:
  if (unaff_r7[10] == 0 && unaff_r7[0xb] == 0) {
    *unaff_r5 = 0;
    unaff_r5[1] = 0;
    uVar2 = *(undefined1 *)((int)unaff_r7 + 0x27);
    puVar4 = (undefined1 *)unaff_r7[5];
    *unaff_r8 = param_3;
    *puVar4 = uVar2;
    return unaff_r4;
  }
  lVar15 = (ulonglong)(uint)unaff_r7[10] * 1000;
  uVar12 = (uint)lVar15;
  uVar8 = unaff_r7[0xb] * 1000 + (int)((ulonglong)lVar15 >> 0x20);
  uVar5 = unaff_r5[1];
  if ((*unaff_r5 != 0 || uVar5 != 0) &&
     (uVar5 < uVar8 || uVar8 - uVar5 < (uint)(*unaff_r5 <= uVar12))) goto LAB_0c4598f8;
  *unaff_r5 = uVar12;
  unaff_r5[1] = uVar8;
  puVar4 = (undefined1 *)unaff_r7[5];
  uVar2 = *(undefined1 *)((int)unaff_r7 + 0x27);
  *unaff_r8 = param_3;
  *puVar4 = uVar2;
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
        iVar10 = *(int *)(unaff_r4 + 0x68);
        uVar14 = func_0x0c3e1a5c();
        uVar5 = (uint)((ulonglong)uVar14 >> 0x20);
        uVar12 = (uint)uVar14;
        uVar8 = *(uint *)(unaff_r4 + 0x78);
        uVar11 = *(uint *)(unaff_r4 + 0x7c);
        if (uVar11 < uVar5 || uVar5 - uVar11 < (uint)(uVar8 <= uVar12)) {
          *unaff_r5 = 0;
          unaff_r5[1] = 0;
          *unaff_r8 = iVar10;
          return unaff_r4;
        }
        uVar6 = uVar8 - uVar12;
        uVar8 = (uVar11 - uVar5) - (uint)(uVar8 < uVar12);
        uVar5 = *unaff_r5;
        uVar12 = unaff_r5[1];
        if ((uVar5 == 0 && uVar12 == 0) ||
           (uVar11 = uVar8 - uVar12, bVar13 = uVar8 <= uVar12,
           uVar12 = (uVar8 - uVar12) - (uint)(uVar5 > uVar6), bVar13 && (uVar5 <= uVar6) <= uVar11))
        {
          *unaff_r5 = uVar6;
          unaff_r5[1] = uVar8;
          *unaff_r8 = iVar10;
          goto LAB_0c4598f6;
        }
      }
      if (*(char *)(unaff_r4 + 0x88) != '\x01') {
        func_0x0c28b398(unaff_r7 + 0xd,uVar12);
        *(undefined8 *)(unaff_r7 + 10) = unaff_d8;
        iVar10 = *(int *)(unaff_r4 + 0x68);
        *(undefined1 *)((int)unaff_r7 + 0x27) = 0;
        cVar1 = *(char *)(iVar10 + 5);
        unaff_r7[1] = iVar10;
        if (cVar1 == '\0') {
          uVar14 = func_0x0c0712f4(unaff_r7 + 0xd);
          unaff_r7[3] = (int)((ulonglong)uVar14 >> 0x20);
          unaff_r7[4] = (int)uVar14;
          param_4 = (int *)unaff_r7[1];
          param_3 = 0;
          unaff_r9 = 0;
          goto LAB_0c459994;
        }
        param_3 = func_0x0c3b43b0(unaff_r4,unaff_r7 + 0xd,unaff_r7 + 10,(int)unaff_r7 + 0x27);
        goto LAB_0c459a26;
      }
      func_0x0c28b398(unaff_r7 + 0xd,uVar12);
      lVar15 = func_0x0c0712f4(unaff_r7 + 0xd);
      iVar10 = (int)((ulonglong)lVar15 >> 0x20);
      iVar9 = *(int *)(unaff_r4 + 0x68);
      lVar16 = func_0x0c0712f4(iVar9);
      iVar7 = (int)((ulonglong)lVar16 >> 0x20);
      bVar13 = (uint)lVar15 < (uint)lVar16;
      if ((int)((iVar10 - iVar7) - (uint)bVar13) < 0 ==
          (SBORROW4(iVar10,iVar7) != SBORROW4(iVar10 - iVar7,(uint)bVar13))) {
        *unaff_r5 = 0;
        unaff_r5[1] = 0;
        *unaff_r8 = iVar9;
        return unaff_r4;
      }
      lVar3 = (lVar16 - lVar15 & 0xffffffffU) * 1000;
      uVar5 = (uint)lVar3;
      uVar11 = (int)((ulonglong)(lVar16 - lVar15) >> 0x20) * 1000 + (int)((ulonglong)lVar3 >> 0x20);
      uVar12 = *unaff_r5;
      uVar8 = unaff_r5[1];
    } while ((uVar12 != 0 || uVar8 != 0) &&
            (uVar8 < uVar11 || uVar11 - uVar8 < (uint)(uVar12 <= uVar5)));
    *unaff_r5 = uVar5;
    unaff_r5[1] = uVar11;
    *unaff_r8 = iVar9;
  } while( true );
LAB_0c4599d2:
  *(undefined1 *)(unaff_r10 + 8) = 1;
  goto LAB_0c4599da;
}


