/* bFsF @ 0xc28080c */

undefined4 bFsF(int param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  short *psVar8;
  int iVar9;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int iVar10;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  uint uVar11;
  
  iVar9 = param_1 << 0xb;
  do {
    *(int *)(unaff_r6 + iVar9 * 8) = param_4 + unaff_r9;
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + param_1;
    bVar1 = unaff_r10 <= iVar9;
    iVar9 = iVar9 + 1;
    if (bVar1) {
      iVar9 = unaff_r7[0xd];
    }
    if (iVar9 == unaff_r5) {
      do {
        do {
          iVar10 = unaff_r11;
          iVar9 = unaff_r5;
          unaff_r7[0xc] = unaff_r7[0xe];
          unaff_r7[0xb] = unaff_r7[0xf];
          unaff_r5 = iVar9;
          do {
            if (unaff_r5 < unaff_r10) {
              unaff_r5 = unaff_r5 + 1;
            }
            else {
              unaff_r5 = unaff_r7[0xd];
            }
            if ((unaff_r5 == iVar9) || (iVar9 == unaff_r8)) {
              psVar8 = (short *)*unaff_r7;
              iVar4 = unaff_r7[1];
              iVar9 = unaff_r10;
              do {
                iVar4 = iVar4 + 1;
                unaff_r5 = iVar9 + 1;
                if (*psVar8 <= iVar4) {
                  return 0;
                }
                iVar9 = (int)*(short *)(*(int *)(psVar8 + 6) + iVar4 * 2);
              } while ((iVar9 == unaff_r5) || (iVar9 == -1));
              unaff_r8 = -1;
              iVar10 = 0;
              unaff_r7[0xb] = 0;
              unaff_r7[0xc] = 0;
              *unaff_r7 = psVar8;
              unaff_r7[1] = iVar4;
              unaff_r7[8] = 0;
              unaff_r7[9] = 0;
              unaff_r7[0xd] = unaff_r5;
              unaff_r7[7] = 0;
              unaff_r10 = iVar9;
            }
            if (unaff_r5 == unaff_r8) {
              iVar4 = unaff_r7[7];
              unaff_r11 = unaff_r7[9];
              unaff_r7[0xe] = iVar4;
              unaff_r7[0xf] = unaff_r7[8];
              unaff_r7[10] = unaff_r7[8];
              goto joined_r0x0c28068c;
            }
            unaff_r7[0xf] =
                 *(int *)(unaff_r6 + unaff_r5 * 8 + 4) - *(int *)(unaff_r6 + iVar9 * 8 + 4);
            unaff_r7[0xe] = *(int *)(unaff_r6 + unaff_r5 * 8) - *(int *)(unaff_r6 + iVar9 * 8);
            unaff_r11 = func_0x0c27db08(unaff_r7 + 0xe);
          } while (unaff_r11 == 0);
          iVar4 = unaff_r7[0xe];
          unaff_r7[10] = unaff_r7[0xf];
joined_r0x0c28068c:
        } while (iVar10 == 0);
        if (unaff_r8 < 0) {
          unaff_r7[9] = iVar10;
          unaff_r7[7] = unaff_r7[0xc];
          unaff_r7[8] = unaff_r7[0xb];
          unaff_r8 = iVar9;
        }
        lVar2 = (longlong)iVar4 * (longlong)(int)unaff_r7[0xc] +
                (ulonglong)((int)((longlong)iVar4 * (longlong)(int)unaff_r7[0xc] >> 0x3f) + 0x8000);
        lVar3 = (longlong)(int)unaff_r7[10] * (longlong)(int)unaff_r7[0xb] +
                (ulonglong)
                ((int)((longlong)(int)unaff_r7[10] * (longlong)(int)unaff_r7[0xb] >> 0x3f) + 0x8000)
        ;
        iVar5 = ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000) +
                ((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000);
        if (iVar5 < iRam0c28085c) {
          param_1 = 0;
          iVar10 = 0;
        }
        else {
          unaff_r7[4] = iVar5 + 0x10000;
          unaff_r7[3] = unaff_r7[0xc] + iVar4;
          iVar5 = unaff_r7[0xb] + unaff_r7[10];
          if (unaff_r7[2] == 0) {
            iVar5 = -iVar5;
          }
          else {
            unaff_r7[3] = -unaff_r7[3];
          }
          lVar2 = (longlong)(int)unaff_r7[0xb] * (longlong)iVar4;
          lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
          uVar11 = (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
          lVar2 = (longlong)(int)unaff_r7[0xc] * (longlong)(int)unaff_r7[10] +
                  (ulonglong)
                  ((int)((longlong)(int)unaff_r7[0xc] * (longlong)(int)unaff_r7[10] >> 0x3f) +
                  0x8000);
          uVar7 = (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
          if (unaff_r7[2] == 0) {
            unaff_r7[0xc] = uVar7 - uVar11;
          }
          else {
            unaff_r7[0xc] = uVar11 - uVar7;
          }
          if (unaff_r11 <= iVar10) {
            iVar10 = unaff_r11;
          }
          unaff_r7[0xb] = iVar10;
          unaff_r7[10] = iVar10;
          lVar2 = (longlong)(int)unaff_r7[0xc] * (longlong)(int)unaff_r7[6] +
                  (ulonglong)
                  ((int)((longlong)(int)unaff_r7[0xc] * (longlong)(int)unaff_r7[6] >> 0x3f) + 0x8000
                  );
          iVar10 = unaff_r7[4];
          lVar3 = (longlong)iVar10 * (longlong)(int)unaff_r7[0xb] +
                  (ulonglong)
                  ((int)((longlong)iVar10 * (longlong)(int)unaff_r7[0xb] >> 0x3f) + 0x8000);
          if ((int)((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000) <
              (int)((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000)) {
            iVar10 = unaff_r7[0xc];
            uVar6 = unaff_r7[10];
          }
          else {
            uVar6 = unaff_r7[6];
          }
          iVar10 = func_0x0c27d770(iVar5,uVar6,iVar10);
          lVar3 = (longlong)(int)unaff_r7[0xc] * (longlong)(int)unaff_r7[5] +
                  (ulonglong)
                  ((int)((longlong)(int)unaff_r7[0xc] * (longlong)(int)unaff_r7[5] >> 0x3f) + 0x8000
                  );
          lVar2 = (longlong)(int)unaff_r7[4] * (longlong)(int)unaff_r7[10];
          lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
          if ((int)((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000) <
              (int)((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000)) {
            param_1 = func_0x0c27d770(unaff_r7[3],unaff_r7[10],unaff_r7[0xc]);
          }
          else {
            param_1 = func_0x0c27d770(unaff_r7[3],unaff_r7[5],unaff_r7[4]);
          }
        }
      } while (iVar9 == unaff_r5);
      unaff_r9 = iVar10 + unaff_r7[6];
      param_1 = param_1 + unaff_r7[5];
    }
    param_4 = *(int *)(unaff_r6 + iVar9 * 8);
    param_3 = unaff_r6 + iVar9 * 8;
  } while( true );
}

