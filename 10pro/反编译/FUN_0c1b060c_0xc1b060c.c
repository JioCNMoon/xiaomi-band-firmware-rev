// FUN_0c1b060c @ 0xc1b060c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1b060c(int param_1,uint param_2,int param_3,byte *param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  int unaff_r4;
  int unaff_r5;
  int iVar9;
  int *unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  uint uVar10;
  int unaff_r10;
  int iVar11;
  byte *pbVar12;
  int in_r12;
  int in_lr;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  while( true ) {
    pbVar12 = (byte *)(uint)param_4[unaff_r10];
    param_1 = param_1 + 1;
    param_4[unaff_r10] = (byte)(unaff_r4 << (param_2 & 7)) | param_4[unaff_r10];
    if (param_1 == 9) break;
    uVar5 = (uint)*param_4;
    if ((0x9c < uVar5 - 0x15) || ((int)uVar5 <= param_3)) goto LAB_0c1b0a32;
    uVar5 = param_1 * uVar5 + param_3;
    iVar11 = ((int)uVar5 >> 3) + 1;
    pbVar12 = (byte *)(uint)param_4[iVar11];
    param_4[iVar11] = (byte)(unaff_r4 << (uVar5 & 7)) | param_4[iVar11];
    uVar5 = (uint)*param_4;
    if ((0x9c < uVar5 - 0x15) || ((int)uVar5 <= unaff_r5)) goto LAB_0c1b0a32;
    uVar5 = param_1 * uVar5 + unaff_r5;
    iVar11 = ((int)uVar5 >> 3) + 1;
    pbVar12 = (byte *)(uint)param_4[iVar11];
    param_4[iVar11] = (byte)(unaff_r4 << (uVar5 & 7)) | param_4[iVar11];
    uVar5 = (uint)*param_4;
    if ((0x9c < uVar5 - 0x15) || ((int)uVar5 <= unaff_r8)) goto LAB_0c1b0a32;
    uVar5 = param_1 * uVar5 + unaff_r8;
    iVar11 = ((int)uVar5 >> 3) + 1;
    pbVar12 = (byte *)(uint)param_4[iVar11];
    param_4[iVar11] = (byte)(unaff_r4 << (uVar5 & 7)) | param_4[iVar11];
    uVar5 = (uint)*param_4;
    if ((0x9c < uVar5 - 0x15) || ((int)uVar5 <= in_lr)) goto LAB_0c1b0a32;
    uVar5 = uVar5 * param_1 + in_lr;
    iVar11 = ((int)uVar5 >> 3) + 1;
    pbVar12 = (byte *)(uint)param_4[iVar11];
    param_4[iVar11] = (byte)(unaff_r4 << (uVar5 & 7)) | param_4[iVar11];
    uVar5 = (uint)*param_4;
    if ((0x9c < uVar5 - 0x15) || ((int)uVar5 <= in_r12)) goto LAB_0c1b0a32;
    uVar5 = uVar5 * param_1 + in_r12;
    iVar11 = ((int)uVar5 >> 3) + 1;
    pbVar12 = (byte *)(uint)param_4[iVar11];
    param_4[iVar11] = (byte)(unaff_r4 << (uVar5 & 7)) | param_4[iVar11];
    uVar5 = (uint)*param_4;
    if ((0x9c < uVar5 - 0x15) || ((int)uVar5 <= unaff_r7[7])) goto LAB_0c1b0a32;
    uVar5 = uVar5 * param_1 + unaff_r7[7];
    iVar11 = ((int)uVar5 >> 3) + 1;
    pbVar12 = (byte *)(uint)param_4[iVar11];
    param_4[iVar11] = (byte)(unaff_r4 << (uVar5 & 7)) | param_4[iVar11];
    uVar5 = (uint)*param_4;
    if ((0x9c < uVar5 - 0x15) || ((int)uVar5 <= (int)unaff_r9)) goto LAB_0c1b0a32;
    uVar5 = uVar5 * param_1 + unaff_r9;
    iVar11 = ((int)uVar5 >> 3) + 1;
    pbVar12 = (byte *)(uint)param_4[iVar11];
    param_4[iVar11] = (byte)(unaff_r4 << (uVar5 & 7)) | param_4[iVar11];
    uVar5 = (uint)*param_4;
    if ((0x9c < uVar5 - 0x15) || ((int)uVar5 <= unaff_r7[6])) goto LAB_0c1b0a32;
    param_2 = uVar5 * param_1 + unaff_r7[6];
    unaff_r10 = ((int)param_2 >> 3) + 1;
  }
  iVar11 = unaff_r7[5];
  do {
    uVar5 = (uint)*param_4;
    if ((0x9c < uVar5 - 0x15) || ((int)uVar5 <= param_3)) {
LAB_0c1b0a32:
      do {
        uVar5 = 0x32f;
        uStack00000000 = 0x2cb348d4;
        uStack00000004 = 0x2cb38fc4;
        param_4 = _FUN_0c1b0a70;
        func_0x0c4c88b8(3,0x2cb38d10);
        iVar9 = func_0x0c4c8438();
LAB_0c1b0a4c:
        do {
          if (unaff_r7[3] != unaff_r9) goto LAB_0c1b08b4;
          unaff_r9 = unaff_r7[3] + 1;
          uVar6 = unaff_r7[5];
          pbVar12 = pbVar12 + 1;
          uVar7 = uVar5;
        } while (uVar6 != unaff_r9);
        while( true ) {
          unaff_r7[4] = unaff_r7[4] + 1;
          uVar5 = uVar7 + 1;
          if (uVar5 == uVar6) break;
          unaff_r9 = 0;
          pbVar12 = (byte *)(unaff_r7 + 8);
          if (unaff_r7[1] == uVar7) {
LAB_0c1b089e:
            uVar6 = unaff_r7[5];
            unaff_r9 = 1;
            pbVar12 = (byte *)((int)unaff_r7 + 0x21);
            uVar7 = uVar5;
            if (uVar6 != 1) goto LAB_0c1b08ae;
          }
          else {
LAB_0c1b08b4:
            while( true ) {
              bVar1 = *pbVar12;
              uVar6 = (uint)*(byte *)unaff_r7[4];
              uVar7 = bVar1 - 2;
              iVar11 = uVar6 - 2;
              if (iVar11 < 0) goto LAB_0c1b0a32;
              unaff_r7[6] = (int)pbVar12;
              unaff_r7[7] = unaff_r9;
              do {
                unaff_r9 = (uint)*param_4;
                if (((0x9c < unaff_r9 - 0x15) || ((int)unaff_r9 <= iVar11)) || (unaff_r9 <= uVar7))
                goto LAB_0c1b0a32;
                uVar10 = unaff_r9 * uVar7 + iVar11;
                iVar3 = ((int)uVar10 >> 3) + 1;
                pbVar12 = (byte *)(uint)param_4[iVar3];
                param_4[iVar3] = (byte)(iVar9 << (uVar10 & 7)) | param_4[iVar3];
                unaff_r9 = (uint)*param_4;
                if (((0x9c < unaff_r9 - 0x15) || ((int)unaff_r9 <= (int)(uVar6 - 1))) ||
                   ((int)unaff_r9 <= (int)uVar7)) goto LAB_0c1b0a32;
                uVar10 = unaff_r9 * uVar7 + (uVar6 - 1);
                iVar3 = ((int)uVar10 >> 3) + 1;
                pbVar12 = (byte *)(uint)param_4[iVar3];
                param_4[iVar3] = (byte)(iVar9 << (uVar10 & 7)) | param_4[iVar3];
                unaff_r9 = (uint)*param_4;
                if (((0x9c < unaff_r9 - 0x15) || (unaff_r9 <= uVar6)) ||
                   ((int)unaff_r9 <= (int)uVar7)) goto LAB_0c1b0a32;
                uVar10 = unaff_r9 * uVar7 + uVar6;
                iVar3 = ((int)uVar10 >> 3) + 1;
                pbVar12 = (byte *)(uint)param_4[iVar3];
                param_4[iVar3] = (byte)(iVar9 << (uVar10 & 7)) | param_4[iVar3];
                unaff_r9 = (uint)*param_4;
                if (((0x9c < unaff_r9 - 0x15) || (unaff_r9 <= uVar6 + 1)) ||
                   ((int)unaff_r9 <= (int)uVar7)) goto LAB_0c1b0a32;
                uVar10 = unaff_r9 * uVar7 + uVar6 + 1;
                iVar3 = ((int)uVar10 >> 3) + 1;
                pbVar12 = (byte *)(uint)param_4[iVar3];
                param_4[iVar3] = (byte)(iVar9 << (uVar10 & 7)) | param_4[iVar3];
                unaff_r9 = (uint)*param_4;
                if (((0x9c < unaff_r9 - 0x15) || (unaff_r9 <= uVar6 + 2)) ||
                   ((int)unaff_r9 <= (int)uVar7)) goto LAB_0c1b0a32;
                uVar10 = unaff_r9 * uVar7 + uVar6 + 2;
                iVar3 = ((int)uVar10 >> 3) + 1;
                pbVar12 = (byte *)(uint)param_4[iVar3];
                uVar7 = uVar7 + 1;
                param_4[iVar3] = (byte)(iVar9 << (uVar10 & 7)) | param_4[iVar3];
              } while (bVar1 + 3 != uVar7);
              uVar6 = unaff_r7[5];
              unaff_r9 = unaff_r7[7] + 1;
              pbVar12 = (byte *)(unaff_r7[6] + 1);
              uVar7 = uVar5;
              if (unaff_r9 == uVar6) break;
LAB_0c1b08ae:
              if (uVar5 == 0) goto LAB_0c1b0a4c;
            }
          }
        }
        iVar11 = *unaff_r7;
LAB_0c1b0a86:
        if (unaff_r7[2] < 7) {
          return;
        }
        uVar5 = iVar11 + 6;
        if ((*param_4 - 0x15 < 0x9d) && ((int)uVar5 < (int)(uint)*param_4)) {
          iVar9 = ((int)uVar5 >> 3) + 1;
          param_4[iVar9] = (byte)(1 << (uVar5 & 7)) | param_4[iVar9];
          uVar7 = iVar11 + 7;
          if ((*param_4 - 0x15 < 0x9d) && ((int)uVar7 < (int)(uint)*param_4)) {
            iVar9 = ((int)uVar7 >> 3) + 1;
            param_4[iVar9] = (byte)(1 << (uVar7 & 7)) | param_4[iVar9];
            uVar6 = iVar11 + 8;
            if ((*param_4 - 0x15 < 0x9d) && ((int)uVar6 < (int)(uint)*param_4)) {
              iVar11 = ((int)uVar6 >> 3) + 1;
              param_4[iVar11] = (byte)(1 << (uVar6 & 7)) | param_4[iVar11];
              uVar10 = (uint)*param_4;
              if ((uVar10 - 0x15 < 0x9d) && ((int)uVar5 < (int)uVar10)) {
                iVar11 = ((int)(uVar10 + uVar5) >> 3) + 1;
                param_4[iVar11] = (byte)(1 << (uVar10 + uVar5 & 7)) | param_4[iVar11];
                uVar10 = (uint)*param_4;
                if ((uVar10 - 0x15 < 0x9d) && ((int)uVar7 < (int)uVar10)) {
                  iVar11 = ((int)(uVar10 + uVar7) >> 3) + 1;
                  param_4[iVar11] = (byte)(1 << (uVar10 + uVar7 & 7)) | param_4[iVar11];
                  uVar10 = (uint)*param_4;
                  if ((uVar10 - 0x15 < 0x9d) && ((int)uVar6 < (int)uVar10)) {
                    iVar11 = ((int)(uVar10 + uVar6) >> 3) + 1;
                    param_4[iVar11] = (byte)(1 << (uVar10 + uVar6 & 7)) | param_4[iVar11];
                    bVar1 = *param_4;
                    if ((bVar1 - 0x15 < 0x9d) && ((int)uVar5 < (int)(uint)bVar1)) {
                      uVar10 = (short)(ushort)bVar1 * 2 + uVar5;
                      iVar11 = ((int)uVar10 >> 3) + 1;
                      param_4[iVar11] = (byte)(1 << (uVar10 & 7)) | param_4[iVar11];
                      bVar1 = *param_4;
                      if ((bVar1 - 0x15 < 0x9d) && ((int)uVar7 < (int)(uint)bVar1)) {
                        uVar10 = (short)(ushort)bVar1 * 2 + uVar7;
                        iVar11 = ((int)uVar10 >> 3) + 1;
                        param_4[iVar11] = (byte)(1 << (uVar10 & 7)) | param_4[iVar11];
                        bVar1 = *param_4;
                        if ((bVar1 - 0x15 < 0x9d) && ((int)uVar6 < (int)(uint)bVar1)) {
                          uVar10 = (short)(ushort)bVar1 * 2 + uVar6;
                          iVar11 = ((int)uVar10 >> 3) + 1;
                          param_4[iVar11] = (byte)(1 << (uVar10 & 7)) | param_4[iVar11];
                          bVar1 = *param_4;
                          if ((bVar1 - 0x15 < 0x9d) && ((int)uVar5 < (int)(uint)bVar1)) {
                            uVar10 = (short)(ushort)bVar1 * 3 + uVar5;
                            iVar11 = ((int)uVar10 >> 3) + 1;
                            param_4[iVar11] = (byte)(1 << (uVar10 & 7)) | param_4[iVar11];
                            bVar1 = *param_4;
                            if ((bVar1 - 0x15 < 0x9d) && ((int)uVar7 < (int)(uint)bVar1)) {
                              uVar10 = (short)(ushort)bVar1 * 3 + uVar7;
                              iVar11 = ((int)uVar10 >> 3) + 1;
                              param_4[iVar11] = (byte)(1 << (uVar10 & 7)) | param_4[iVar11];
                              bVar1 = *param_4;
                              if ((bVar1 - 0x15 < 0x9d) && ((int)uVar6 < (int)(uint)bVar1)) {
                                uVar10 = (short)(ushort)bVar1 * 3 + uVar6;
                                iVar11 = ((int)uVar10 >> 3) + 1;
                                param_4[iVar11] = (byte)(1 << (uVar10 & 7)) | param_4[iVar11];
                                bVar1 = *param_4;
                                if ((bVar1 - 0x15 < 0x9d) && ((int)uVar5 < (int)(uint)bVar1)) {
                                  uVar10 = (short)(ushort)bVar1 * 4 + uVar5;
                                  iVar11 = ((int)uVar10 >> 3) + 1;
                                  param_4[iVar11] = (byte)(1 << (uVar10 & 7)) | param_4[iVar11];
                                  bVar1 = *param_4;
                                  if ((bVar1 - 0x15 < 0x9d) && ((int)uVar7 < (int)(uint)bVar1)) {
                                    uVar10 = (short)(ushort)bVar1 * 4 + uVar7;
                                    iVar11 = ((int)uVar10 >> 3) + 1;
                                    param_4[iVar11] = (byte)(1 << (uVar10 & 7)) | param_4[iVar11];
                                    uVar10 = (uint)*param_4;
                                    if ((uVar10 - 0x15 < 0x9d) && ((int)uVar6 < (int)uVar10)) {
                                      uVar10 = uVar6 + uVar10 * 4;
                                      iVar11 = ((int)uVar10 >> 3) + 1;
                                      param_4[iVar11] = (byte)(1 << (uVar10 & 7)) | param_4[iVar11];
                                      bVar1 = *param_4;
                                      if ((bVar1 - 0x15 < 0x9d) && ((int)uVar5 < (int)(uint)bVar1))
                                      {
                                        uVar10 = (short)(ushort)bVar1 * 5 + uVar5;
                                        iVar11 = ((int)uVar10 >> 3) + 1;
                                        param_4[iVar11] =
                                             (byte)(1 << (uVar10 & 7)) | param_4[iVar11];
                                        bVar1 = *param_4;
                                        if ((bVar1 - 0x15 < 0x9d) && ((int)uVar7 < (int)(uint)bVar1)
                                           ) {
                                          uVar10 = (short)(ushort)bVar1 * 5 + uVar7;
                                          iVar11 = ((int)uVar10 >> 3) + 1;
                                          param_4[iVar11] =
                                               (byte)(1 << (uVar10 & 7)) | param_4[iVar11];
                                          bVar1 = *param_4;
                                          if ((bVar1 - 0x15 < 0x9d) &&
                                             ((int)uVar6 < (int)(uint)bVar1)) {
                                            uVar10 = (short)(ushort)bVar1 * 5 + uVar6;
                                            iVar11 = ((int)uVar10 >> 3) + 1;
                                            param_4[iVar11] =
                                                 (byte)(1 << (uVar10 & 7)) | param_4[iVar11];
                                            uVar10 = (uint)*param_4;
                                            if ((uVar10 - 0x15 < 0x9d) && ((int)uVar5 < (int)uVar10)
                                               ) {
                                              iVar11 = ((int)(uVar5 * uVar10) >> 3) + 1;
                                              param_4[iVar11] =
                                                   (byte)(1 << (uVar5 * uVar10 & 7)) |
                                                   param_4[iVar11];
                                              uVar10 = (uint)*param_4;
                                              if ((uVar10 - 0x15 < 0x9d) &&
                                                 ((int)uVar5 < (int)uVar10)) {
                                                iVar11 = ((int)(uVar5 * uVar10) >> 3) + 1;
                                                param_4[iVar11] =
                                                     (byte)(1 << (uVar5 * uVar10 + 1 & 7)) |
                                                     param_4[iVar11];
                                                uVar10 = (uint)*param_4;
                                                if ((uVar10 - 0x15 < 0x9d) &&
                                                   ((int)uVar5 < (int)uVar10)) {
                                                  uVar10 = uVar5 * uVar10 + 2;
                                                  iVar11 = ((int)uVar10 >> 3) + 1;
                                                  param_4[iVar11] =
                                                       (byte)(1 << (uVar10 & 7)) | param_4[iVar11];
                                                  uVar10 = (uint)*param_4;
                                                  if ((uVar10 - 0x15 < 0x9d) &&
                                                     ((int)uVar5 < (int)uVar10)) {
                                                    uVar10 = uVar5 * uVar10 + 3;
                                                    iVar11 = ((int)uVar10 >> 3) + 1;
                                                    param_4[iVar11] =
                                                         (byte)(1 << (uVar10 & 7)) | param_4[iVar11]
                                                    ;
                                                    uVar10 = (uint)*param_4;
                                                    if ((uVar10 - 0x15 < 0x9d) &&
                                                       ((int)uVar5 < (int)uVar10)) {
                                                      uVar10 = uVar5 * uVar10 + 4;
                                                      iVar11 = ((int)uVar10 >> 3) + 1;
                                                      param_4[iVar11] =
                                                           (byte)(1 << (uVar10 & 7)) |
                                                           param_4[iVar11];
                                                      uVar10 = (uint)*param_4;
                                                      if ((uVar10 - 0x15 < 0x9d) &&
                                                         ((int)uVar5 < (int)uVar10)) {
                                                        uVar5 = uVar10 * uVar5 + 5;
                                                        iVar11 = ((int)uVar5 >> 3) + 1;
                                                        param_4[iVar11] =
                                                             (byte)(1 << (uVar5 & 7)) |
                                                             param_4[iVar11];
                                                        uVar5 = (uint)*param_4;
                                                        if ((uVar5 - 0x15 < 0x9d) &&
                                                           ((int)uVar7 < (int)uVar5)) {
                                                          iVar11 = ((int)(uVar7 * uVar5) >> 3) + 1;
                                                          param_4[iVar11] =
                                                               (byte)(1 << (uVar7 * uVar5 & 7)) |
                                                               param_4[iVar11];
                                                          uVar5 = (uint)*param_4;
                                                          if ((uVar5 - 0x15 < 0x9d) &&
                                                             ((int)uVar7 < (int)uVar5)) {
                                                            uVar5 = uVar7 * uVar5 + 1;
                                                            iVar11 = ((int)uVar5 >> 3) + 1;
                                                            param_4[iVar11] =
                                                                 (byte)(1 << (uVar5 & 7)) |
                                                                 param_4[iVar11];
                                                            uVar5 = (uint)*param_4;
                                                            if ((uVar5 - 0x15 < 0x9d) &&
                                                               ((int)uVar7 < (int)uVar5)) {
                                                              uVar5 = uVar7 * uVar5 + 2;
                                                              iVar11 = ((int)uVar5 >> 3) + 1;
                                                              param_4[iVar11] =
                                                                   (byte)(1 << (uVar5 & 7)) |
                                                                   param_4[iVar11];
                                                              uVar5 = (uint)*param_4;
                                                              if ((uVar5 - 0x15 < 0x9d) &&
                                                                 ((int)uVar7 < (int)uVar5)) {
                                                                uVar5 = uVar7 * uVar5 + 3;
                                                                iVar11 = ((int)uVar5 >> 3) + 1;
                                                                param_4[iVar11] =
                                                                     (byte)(1 << (uVar5 & 7)) |
                                                                     param_4[iVar11];
                                                                uVar5 = (uint)*param_4;
                                                                if ((uVar5 - 0x15 < 0x9d) &&
                                                                   ((int)uVar7 < (int)uVar5)) {
                                                                  uVar5 = uVar7 * uVar5 + 4;
                                                                  iVar11 = ((int)uVar5 >> 3) + 1;
                                                                  param_4[iVar11] =
                                                                       (byte)(1 << (uVar5 & 7)) |
                                                                       param_4[iVar11];
                                                                  uVar5 = (uint)*param_4;
                                                                  if ((uVar5 - 0x15 < 0x9d) &&
                                                                     ((int)uVar7 < (int)uVar5)) {
                                                                    uVar5 = uVar7 * uVar5 + 5;
                                                                    iVar11 = ((int)uVar5 >> 3) + 1;
                                                                    param_4[iVar11] =
                                                                         (byte)(1 << (uVar5 & 7)) |
                                                                         param_4[iVar11];
                                                                    uVar5 = (uint)*param_4;
                                                                    if ((uVar5 - 0x15 < 0x9d) &&
                                                                       ((int)uVar6 < (int)uVar5)) {
                                                                      iVar11 = ((int)(uVar6 * uVar5)
                                                                               >> 3) + 1;
                                                                      param_4[iVar11] =
                                                                           (byte)(1 << (uVar6 * 
                                                  uVar5 & 7)) | param_4[iVar11];
                                                  uVar5 = (uint)*param_4;
                                                  if ((uVar5 - 0x15 < 0x9d) &&
                                                     ((int)uVar6 < (int)uVar5)) {
                                                    iVar11 = ((int)(uVar6 * uVar5) >> 3) + 1;
                                                    param_4[iVar11] =
                                                         (byte)(1 << (uVar6 * uVar5 + 1 & 7)) |
                                                         param_4[iVar11];
                                                    uVar5 = (uint)*param_4;
                                                    if ((uVar5 - 0x15 < 0x9d) &&
                                                       ((int)uVar6 < (int)uVar5)) {
                                                      iVar11 = ((int)(uVar6 * uVar5) >> 3) + 1;
                                                      param_4[iVar11] =
                                                           (byte)(1 << (uVar6 * uVar5 + 2 & 7)) |
                                                           param_4[iVar11];
                                                      uVar5 = (uint)*param_4;
                                                      if ((uVar5 - 0x15 < 0x9d) &&
                                                         ((int)uVar6 < (int)uVar5)) {
                                                        iVar11 = ((int)(uVar6 * uVar5) >> 3) + 1;
                                                        param_4[iVar11] =
                                                             (byte)(1 << (uVar6 * uVar5 + 3 & 7)) |
                                                             param_4[iVar11];
                                                        uVar5 = (uint)*param_4;
                                                        if ((uVar5 - 0x15 < 0x9d) &&
                                                           ((int)uVar6 < (int)uVar5)) {
                                                          uVar5 = uVar6 * uVar5 + 4;
                                                          iVar11 = ((int)uVar5 >> 3) + 1;
                                                          param_4[iVar11] =
                                                               (byte)(1 << (uVar5 & 7)) |
                                                               param_4[iVar11];
                                                          uVar5 = (uint)*param_4;
                                                          if ((uVar5 - 0x15 < 0x9d) &&
                                                             ((int)uVar6 < (int)uVar5)) {
                                                            uVar5 = uVar6 * uVar5 + 5;
                                                            iVar11 = ((int)uVar5 >> 3) + 1;
                                                            param_4[iVar11] =
                                                                 (byte)(1 << (uVar5 & 7)) |
                                                                 param_4[iVar11];
                                                            return;
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      } while( true );
    }
    iVar9 = ((int)(param_3 * uVar5) >> 3) + 1;
    param_4[iVar9] = (byte)(1 << (param_3 * uVar5 & 7)) | param_4[iVar9];
    uVar5 = (uint)*param_4;
    if ((0x9c < uVar5 - 0x15) || ((int)uVar5 <= param_3)) goto LAB_0c1b0a32;
    uVar5 = param_3 * uVar5 + 1;
    iVar9 = ((int)uVar5 >> 3) + 1;
    param_4[iVar9] = (byte)(1 << (uVar5 & 7)) | param_4[iVar9];
    uVar5 = (uint)*param_4;
    if ((0x9c < uVar5 - 0x15) || ((int)uVar5 <= param_3)) goto LAB_0c1b0a32;
    uVar5 = param_3 * uVar5 + 2;
    iVar9 = ((int)uVar5 >> 3) + 1;
    param_4[iVar9] = (byte)(1 << (uVar5 & 7)) | param_4[iVar9];
    uVar5 = (uint)*param_4;
    if ((0x9c < uVar5 - 0x15) || ((int)uVar5 <= param_3)) goto LAB_0c1b0a32;
    uVar5 = param_3 * uVar5 + 3;
    iVar9 = ((int)uVar5 >> 3) + 1;
    param_4[iVar9] = (byte)(1 << (uVar5 & 7)) | param_4[iVar9];
    uVar5 = (uint)*param_4;
    if ((0x9c < uVar5 - 0x15) || ((int)uVar5 <= param_3)) goto LAB_0c1b0a32;
    uVar5 = param_3 * uVar5 + 4;
    iVar9 = ((int)uVar5 >> 3) + 1;
    param_4[iVar9] = (byte)(1 << (uVar5 & 7)) | param_4[iVar9];
    uVar5 = (uint)*param_4;
    if ((0x9c < uVar5 - 0x15) || ((int)uVar5 <= param_3)) goto LAB_0c1b0a32;
    uVar5 = param_3 * uVar5 + 5;
    iVar9 = ((int)uVar5 >> 3) + 1;
    param_4[iVar9] = (byte)(1 << (uVar5 & 7)) | param_4[iVar9];
    uVar5 = (uint)*param_4;
    if ((0x9c < uVar5 - 0x15) || ((int)uVar5 <= param_3)) goto LAB_0c1b0a32;
    uVar5 = param_3 * uVar5 + 6;
    iVar9 = ((int)uVar5 >> 3) + 1;
    param_4[iVar9] = (byte)(1 << (uVar5 & 7)) | param_4[iVar9];
    uVar5 = (uint)*param_4;
    if ((0x9c < uVar5 - 0x15) || ((int)uVar5 <= param_3)) goto LAB_0c1b0a32;
    uVar5 = param_3 * uVar5 + 7;
    iVar9 = ((int)uVar5 >> 3) + 1;
    param_4[iVar9] = (byte)(1 << (uVar5 & 7)) | param_4[iVar9];
    uVar5 = (uint)*param_4;
    if ((0x9c < uVar5 - 0x15) || ((int)uVar5 <= param_3)) goto LAB_0c1b0a32;
    uVar5 = param_3 * uVar5 + 8;
    iVar9 = ((int)uVar5 >> 3) + 1;
    param_3 = param_3 + 1;
    param_4[iVar9] = (byte)(1 << (uVar5 & 7)) | param_4[iVar9];
  } while (iVar11 + 0x11 != param_3);
  iVar9 = unaff_r7[2];
  if (iVar9 == 1) {
    return;
  }
  iVar3 = iVar9 / 7;
  unaff_r7[1] = iVar3;
  unaff_r7[5] = iVar3 + 2;
  unaff_r7[3] = iVar3 + 1;
  if (iVar9 == 0x20) {
    *(undefined1 *)((int)unaff_r7 + 0x23) = 0x56;
    iVar9 = 2;
    *(undefined2 *)(unaff_r7 + 9) = 0x8a70;
    cVar4 = '\x1a';
    cVar8 = '<';
LAB_0c1b0858:
    iVar3 = unaff_r7[1];
    *(char *)((int)unaff_r7 + iVar9 + 0x20) = cVar8;
    if (iVar3 != 3) {
      *(char *)((int)unaff_r7 + iVar3 + 0x1d) = cVar8 - cVar4;
      if (iVar3 != 4) {
        *(char *)((int)unaff_r7 + 0x21) = (cVar8 - cVar4) - cVar4;
      }
    }
  }
  else {
    iVar9 = unaff_r7[3];
    cVar2 = (char)(((iVar3 + 2 + unaff_r7[2] * 2) * 2 + 1) / (iVar9 << 1));
    cVar4 = cVar2 * '\x02';
    if (iVar9 < 1) {
      *(undefined1 *)(unaff_r7 + 8) = 6;
      if (unaff_r7[5] != 1) goto LAB_0c1b0a86;
      goto LAB_0c1b088c;
    }
    iVar3 = unaff_r7[2];
    *(char *)((int)unaff_r7 + iVar9 + 0x20) = (char)unaff_r5;
    cVar8 = (char)unaff_r5 + cVar2 * -2;
    if (6 < iVar3) {
      iVar9 = unaff_r7[1];
      *(char *)((int)unaff_r7 + iVar9 + 0x20) = cVar8;
      if (iVar9 != 1) {
        cVar8 = cVar8 + cVar2 * -2;
        *(char *)((int)unaff_r7 + iVar9 + 0x1f) = cVar8;
        iVar9 = iVar9 + -2;
        if (iVar9 != 0) {
          cVar8 = cVar8 + cVar2 * -2;
          goto LAB_0c1b0858;
        }
      }
    }
  }
  *(undefined1 *)(unaff_r7 + 8) = 6;
LAB_0c1b088c:
  uVar5 = 0;
  iVar9 = 1;
  unaff_r7[4] = (int)(unaff_r7 + 8);
  *unaff_r7 = iVar11;
  goto LAB_0c1b089e;
}


