//  @ 0xc3be460  (thumb)

void FUN_0c3be460(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined2 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int unaff_r5;
  int iVar11;
  int *unaff_r7;
  int iVar12;
  int unaff_r10;
  ushort unaff_r11;
  float unaff_s18;
  float fVar13;
  
  do {
    unaff_r7[7] = param_4 | 0xb | param_3 & 0xffffffe0;
    while( true ) {
      iVar12 = unaff_r10;
      if ((unaff_r7[7] & 0x1ffc00U) != 0) {
        unaff_r11 = (short)unaff_r7[4] +
                    (short)unaff_r7[3] +
                    (ushort)((uint)(unaff_r7[7] << 0xb) >> 0x15) + *(short *)(unaff_r5 + 0x2a);
      }
      do {
        unaff_r10 = iVar12 + 8;
        unaff_r7[5] = unaff_r7[5] + 1;
        if ((int)(uint)*(ushort *)(unaff_r5 + 0x2c) <= unaff_r7[5]) {
          return;
        }
        iVar11 = *(int *)(iVar12 + 0x40);
        sVar2 = *(short *)(iVar11 + 0x2c);
        iVar9 = (int)*(short *)(unaff_r5 + 0x26);
        fVar13 = (float)*(ushort *)(unaff_r5 + 0x24) * unaff_s18;
        sVar3 = *(short *)(iVar11 + 0x2e);
        unaff_r7[3] = (uint)unaff_r11;
        uVar1 = *(ushort *)(iVar12 + 0x44);
        unaff_r7[4] = (uint)uVar1;
        iVar12 = (int)(short)(uVar1 + unaff_r11);
        if (iVar9 != 0) {
          if (iVar12 == 0) {
            iVar9 = 0;
          }
          else {
            sVar4 = (short)(iVar9 / 10);
            *unaff_r7 = sVar4 * -10 + iVar9;
            iVar9 = func_0x0c1d8000(iVar9 / 10);
            unaff_r7[2] = iVar9;
            iVar9 = func_0x0c1d8000((int)(short)(sVar4 + 1));
            iVar7 = func_0x0c1d8000((int)(short)(sVar4 + 0x5a));
            unaff_r7[1] = iVar7;
            iVar7 = func_0x0c1d8000((int)(short)(sVar4 + 0x5b));
            iVar10 = *unaff_r7;
            iVar9 = iVar12 * (((10 - iVar10) * unaff_r7[2] + iVar10 * iVar9) / 10 >> 5);
            iVar12 = iVar12 * (((10 - iVar10) * unaff_r7[1] + iVar10 * iVar7) / 10 >> 5) * 0x40 >>
                     0x10;
            iVar9 = iVar9 * 0x40 >> 0x10;
          }
        }
        sVar4 = func_0x0c1bbcd8();
        sVar5 = func_0x0c1bc44c();
        func_0x0c1baf42(iVar11,(int)(short)((short)(int)((float)(longlong)
                                                                (int)(short)(int)(((float)(longlong)
                                                                                          (int)sVar2
                                                                                  + -(float)(
                                                  longlong)(int)sVar2 * fVar13) * 0.5) +
                                                  fVar13 * (float)(longlong)iVar12) + sVar4),
                        (int)(short)((short)(int)((float)(longlong)
                                                         (int)(short)(int)(((float)(longlong)
                                                                                   (int)sVar3 +
                                                                           -fVar13 * (float)(
                                                  longlong)(int)sVar3) * 0.5) +
                                                 fVar13 * (float)(longlong)iVar9) + sVar5));
        if (*(int *)(unaff_r5 + 0x24) != 0x100) {
          func_0x0c1e067c(iVar11,0);
          func_0x0c1dee00(iVar11,(int)*(short *)(unaff_r5 + 0x26));
          func_0x0c1def2c(iVar11,*(undefined2 *)(unaff_r5 + 0x24));
        }
        func_0x0c44f140(iVar11,*(undefined4 *)(unaff_r5 + 0x30));
        func_0x0c44f130(iVar11,*(undefined1 *)(unaff_r5 + 0x34));
        iVar9 = *(int *)(iVar11 + 0x24);
        iVar12 = unaff_r10;
      } while (iVar9 == 0);
      iVar12 = func_0x0c1c1780(iVar9);
      if (iVar12 == 2) break;
      func_0x0c1c4020(iVar9,unaff_r7 + 7);
    }
    iVar12 = func_0x0c1ba7f6();
    *(ushort *)((int)unaff_r7 + 0x1e) =
         *(ushort *)((int)unaff_r7 + 0x1e) & 0x1f | (ushort)((*(ushort *)(iVar12 + 8) & 0x7ff) << 5)
    ;
    uVar6 = func_0x0c434888(iVar9);
    uVar8 = func_0x0c1d8ab0(iVar9,uVar6,iVar12);
    param_4 = (uVar8 & 0x7ff) << 10;
    param_3 = unaff_r7[7] & 0xffe0031f;
  } while( true );
}


