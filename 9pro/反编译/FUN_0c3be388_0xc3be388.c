//  @ 0xc3be388  (thumb)

void FUN_0c3be388(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r10;
  ushort unaff_r11;
  undefined8 unaff_d8;
  float fVar9;
  undefined8 unaff_d9;
  
  do {
    iVar8 = param_4 * (unaff_r4 >> 5);
    param_4 = param_4 * param_1 * 0x40 >> 0x10;
    iVar8 = iVar8 * 0x40 >> 0x10;
    iVar5 = unaff_r10;
    while( true ) {
      do {
        fVar9 = (float)((ulonglong)unaff_d9 >> 0x20);
        sVar2 = func_0x0c1bbcd8();
        sVar3 = func_0x0c1bc44c();
        func_0x0c1baf42(unaff_r6,(int)(short)((short)(int)((float)(longlong)(int)unaff_d8 +
                                                          fVar9 * (float)(longlong)param_4) + sVar2)
                        ,(int)(short)((short)(int)((float)(longlong)
                                                          (int)((ulonglong)unaff_d8 >> 0x20) +
                                                  fVar9 * (float)(longlong)iVar8) + sVar3));
        if (*(int *)(unaff_r5 + 0x24) != 0x100) {
          func_0x0c1e067c(unaff_r6,0);
          func_0x0c1dee00(unaff_r6,(int)*(short *)(unaff_r5 + 0x26));
          func_0x0c1def2c(unaff_r6,*(undefined2 *)(unaff_r5 + 0x24));
        }
        func_0x0c44f140(unaff_r6,*(undefined4 *)(unaff_r5 + 0x30));
        func_0x0c44f130(unaff_r6,*(undefined1 *)(unaff_r5 + 0x34));
        iVar8 = *(int *)(unaff_r6 + 0x24);
        if (iVar8 != 0) {
          iVar6 = func_0x0c1c1780(iVar8);
          if (iVar6 == 2) {
            iVar6 = func_0x0c1ba7f6();
            *(ushort *)((int)unaff_r7 + 0x1e) =
                 *(ushort *)((int)unaff_r7 + 0x1e) & 0x1f |
                 (ushort)((*(ushort *)(iVar6 + 8) & 0x7ff) << 5);
            uVar4 = func_0x0c434888(iVar8);
            uVar7 = func_0x0c1d8ab0(iVar8,uVar4,iVar6);
            unaff_r7[7] = (uVar7 & 0x7ff) << 10 | 0xb | unaff_r7[7] & 0xffe00300U;
          }
          else {
            func_0x0c1c4020(iVar8,unaff_r7 + 7);
          }
          if ((unaff_r7[7] & 0x1ffc00U) != 0) {
            unaff_r11 = (short)unaff_r7[4] +
                        (short)unaff_r7[3] +
                        (ushort)((uint)(unaff_r7[7] << 0xb) >> 0x15) + *(short *)(unaff_r5 + 0x2a);
          }
        }
        unaff_r10 = iVar5 + 8;
        unaff_r7[5] = unaff_r7[5] + 1;
        if ((int)(uint)*(ushort *)(unaff_r5 + 0x2c) <= unaff_r7[5]) {
          return;
        }
        unaff_r6 = *(int *)(iVar5 + 0x40);
        iVar8 = (int)*(short *)(unaff_r5 + 0x26);
        fVar9 = (float)*(ushort *)(unaff_r5 + 0x24) * (float)unaff_d9;
        unaff_d9 = CONCAT44(fVar9,(float)unaff_d9);
        unaff_d8 = CONCAT44((int)(short)(int)(((float)(longlong)(int)*(short *)(unaff_r6 + 0x2e) +
                                              -fVar9 * (float)(longlong)
                                                              (int)*(short *)(unaff_r6 + 0x2e)) *
                                             0.5),
                            (int)(short)(int)(((float)(longlong)(int)*(short *)(unaff_r6 + 0x2c) +
                                              -(float)(longlong)(int)*(short *)(unaff_r6 + 0x2c) *
                                              fVar9) * 0.5));
        unaff_r7[3] = (uint)unaff_r11;
        uVar1 = *(ushort *)(iVar5 + 0x44);
        unaff_r7[4] = (uint)uVar1;
        param_4 = (int)(short)(uVar1 + unaff_r11);
        iVar5 = unaff_r10;
      } while (iVar8 == 0);
      if (param_4 != 0) break;
      iVar8 = 0;
    }
    sVar2 = (short)(iVar8 / 10);
    *unaff_r7 = sVar2 * -10 + iVar8;
    iVar8 = func_0x0c1d8000(iVar8 / 10);
    unaff_r7[2] = iVar8;
    iVar8 = func_0x0c1d8000((int)(short)(sVar2 + 1));
    iVar5 = func_0x0c1d8000((int)(short)(sVar2 + 0x5a));
    unaff_r7[1] = iVar5;
    iVar5 = func_0x0c1d8000((int)(short)(sVar2 + 0x5b));
    iVar6 = *unaff_r7;
    unaff_r4 = ((10 - iVar6) * unaff_r7[2] + iVar6 * iVar8) / 10;
    param_1 = ((10 - iVar6) * unaff_r7[1] + iVar6 * iVar5) / 10 >> 5;
  } while( true );
}


