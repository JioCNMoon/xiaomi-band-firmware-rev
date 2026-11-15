// multi_heap_register_impl @ 0xc459a46  (thumb)

int multi_heap_register_impl(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  char cVar1;
  undefined1 uVar2;
  longlong lVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int unaff_r4;
  uint *unaff_r5;
  int iVar10;
  int unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  byte unaff_r9;
  int iVar11;
  int unaff_r10;
  byte bVar12;
  uint unaff_r11;
  uint uVar13;
  bool bVar14;
  undefined8 unaff_d8;
  undefined8 uVar15;
  longlong lVar16;
  longlong lVar17;
  
code_r0x0c459a46:
  if ((*(char *)(unaff_r10 + 8) == '\0') &&
     (bVar12 = (byte)unaff_r11, *(char *)(unaff_r10 + 9) == '\0')) goto LAB_0c459a1e;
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
    uVar15 = func_0x0c0712f4(unaff_r6);
    iVar10 = (int)((ulonglong)uVar15 >> 0x20);
    uVar4 = (uint)uVar15;
    iVar8 = unaff_r7[3];
    param_3 = *unaff_r7;
    param_4 = (int *)unaff_r7[1];
    if ((int)((iVar10 - iVar8) - (uint)(uVar4 < (uint)unaff_r7[4])) < 0 ==
        (SBORROW4(iVar10,iVar8) != SBORROW4(iVar10 - iVar8,(uint)(uVar4 < (uint)unaff_r7[4])))) {
      uVar6 = uVar4 - unaff_r7[4];
      iVar10 = (iVar10 - unaff_r7[3]) - (uint)(uVar4 < (uint)unaff_r7[4]);
      if (uVar6 == 0 && iVar10 == 0) goto code_r0x0c459a46;
      *(undefined2 *)(unaff_r10 + 8) = 0;
      uVar4 = unaff_r7[10];
      iVar8 = unaff_r7[0xb];
      if ((uVar4 == 0 && iVar8 == 0) ||
         ((int)((iVar10 - iVar8) - (uint)(uVar6 < uVar4)) < 0 !=
          (SBORROW4(iVar10,iVar8) != SBORROW4(iVar10 - iVar8,(uint)(uVar6 < uVar4))))) {
        unaff_r7[10] = uVar6;
        unaff_r7[0xb] = iVar10;
        *(byte *)((int)unaff_r7 + 0x27) = unaff_r9;
        param_3 = unaff_r6;
      }
      goto LAB_0c4599da;
    }
    if ((*(char *)(unaff_r10 + 8) != '\0') || (bVar12 = unaff_r9, *(char *)(unaff_r10 + 9) != '\0'))
    goto LAB_0c4599d2;
LAB_0c459a1e:
    param_3 = unaff_r6;
    *(undefined8 *)(unaff_r7 + 10) = unaff_d8;
    *(byte *)((int)unaff_r7 + 0x27) = bVar12;
  }
LAB_0c459a26:
  if (unaff_r7[10] == 0 && unaff_r7[0xb] == 0) {
    *unaff_r5 = 0;
    unaff_r5[1] = 0;
    uVar2 = *(undefined1 *)((int)unaff_r7 + 0x27);
    puVar5 = (undefined1 *)unaff_r7[5];
    *unaff_r8 = param_3;
    *puVar5 = uVar2;
    return unaff_r4;
  }
  lVar16 = (ulonglong)(uint)unaff_r7[10] * 1000;
  uVar4 = (uint)lVar16;
  uVar9 = unaff_r7[0xb] * 1000 + (int)((ulonglong)lVar16 >> 0x20);
  uVar6 = unaff_r5[1];
  if ((*unaff_r5 != 0 || uVar6 != 0) &&
     (uVar6 < uVar9 || uVar9 - uVar6 < (uint)(*unaff_r5 <= uVar4))) goto LAB_0c4598f8;
  *unaff_r5 = uVar4;
  unaff_r5[1] = uVar9;
  puVar5 = (undefined1 *)unaff_r7[5];
  uVar2 = *(undefined1 *)((int)unaff_r7 + 0x27);
  *unaff_r8 = param_3;
  *puVar5 = uVar2;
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
        uVar15 = func_0x0c3e1a5c();
        uVar6 = (uint)((ulonglong)uVar15 >> 0x20);
        uVar4 = (uint)uVar15;
        uVar9 = *(uint *)(unaff_r4 + 0x78);
        uVar13 = *(uint *)(unaff_r4 + 0x7c);
        if (uVar13 < uVar6 || uVar6 - uVar13 < (uint)(uVar9 <= uVar4)) {
          *unaff_r5 = 0;
          unaff_r5[1] = 0;
          *unaff_r8 = iVar10;
          return unaff_r4;
        }
        uVar7 = uVar9 - uVar4;
        uVar9 = (uVar13 - uVar6) - (uint)(uVar9 < uVar4);
        uVar6 = *unaff_r5;
        uVar4 = unaff_r5[1];
        if ((uVar6 == 0 && uVar4 == 0) ||
           (uVar13 = uVar9 - uVar4, bVar14 = uVar9 <= uVar4,
           uVar4 = (uVar9 - uVar4) - (uint)(uVar6 > uVar7), bVar14 && (uVar6 <= uVar7) <= uVar13)) {
          *unaff_r5 = uVar7;
          unaff_r5[1] = uVar9;
          *unaff_r8 = iVar10;
          goto LAB_0c4598f6;
        }
      }
      if (*(char *)(unaff_r4 + 0x88) != '\x01') {
        func_0x0c28b398(unaff_r7 + 0xd,uVar4);
        *(undefined8 *)(unaff_r7 + 10) = unaff_d8;
        iVar10 = *(int *)(unaff_r4 + 0x68);
        *(undefined1 *)((int)unaff_r7 + 0x27) = 0;
        cVar1 = *(char *)(iVar10 + 5);
        unaff_r7[1] = iVar10;
        if (cVar1 == '\0') {
          uVar15 = func_0x0c0712f4(unaff_r7 + 0xd);
          unaff_r7[3] = (int)((ulonglong)uVar15 >> 0x20);
          unaff_r7[4] = (int)uVar15;
          param_4 = (int *)unaff_r7[1];
          param_3 = 0;
          unaff_r9 = 0;
          goto LAB_0c459994;
        }
        param_3 = func_0x0c3b43b0(unaff_r4,unaff_r7 + 0xd,unaff_r7 + 10,(int)unaff_r7 + 0x27);
        goto LAB_0c459a26;
      }
      func_0x0c28b398(unaff_r7 + 0xd,uVar4);
      lVar16 = func_0x0c0712f4(unaff_r7 + 0xd);
      iVar10 = (int)((ulonglong)lVar16 >> 0x20);
      iVar11 = *(int *)(unaff_r4 + 0x68);
      lVar17 = func_0x0c0712f4(iVar11);
      iVar8 = (int)((ulonglong)lVar17 >> 0x20);
      bVar14 = (uint)lVar16 < (uint)lVar17;
      if ((int)((iVar10 - iVar8) - (uint)bVar14) < 0 ==
          (SBORROW4(iVar10,iVar8) != SBORROW4(iVar10 - iVar8,(uint)bVar14))) {
        *unaff_r5 = 0;
        unaff_r5[1] = 0;
        *unaff_r8 = iVar11;
        return unaff_r4;
      }
      lVar3 = (lVar17 - lVar16 & 0xffffffffU) * 1000;
      uVar6 = (uint)lVar3;
      uVar13 = (int)((ulonglong)(lVar17 - lVar16) >> 0x20) * 1000 + (int)((ulonglong)lVar3 >> 0x20);
      uVar4 = *unaff_r5;
      uVar9 = unaff_r5[1];
    } while ((uVar4 != 0 || uVar9 != 0) &&
            (uVar9 < uVar13 || uVar13 - uVar9 < (uint)(uVar4 <= uVar6)));
    *unaff_r5 = uVar6;
    unaff_r5[1] = uVar13;
    *unaff_r8 = iVar11;
  } while( true );
LAB_0c4599d2:
  *(undefined1 *)(unaff_r10 + 8) = 1;
  goto LAB_0c4599da;
}


