//  @ 0xc3c5e40  (thumb)

void FUN_0c3c5e40(void)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  int unaff_r4;
  short unaff_r5;
  int iVar8;
  short unaff_r6;
  uint uVar9;
  uint uVar10;
  int unaff_r7;
  int unaff_r8;
  int *piVar11;
  short unaff_r10;
  uint uVar12;
  undefined1 *unaff_r11;
  
  iVar5 = func_0x0c1bb024();
  iVar5 = (uint)*(ushort *)(unaff_r4 + 0x86) * iVar5;
  *(int *)(unaff_r7 + 100) = iVar5 >> 8;
  *(int *)(unaff_r7 + 0x60) = iVar5 * 0x100 >> 0x10;
  *(int *)(unaff_r7 + 0x6c) = (int)*(short *)(unaff_r4 + 0x14);
  sVar2 = func_0x0c1c076c();
  sVar4 = *(short *)(unaff_r4 + 0x16);
  sVar3 = func_0x0c1bbd02();
  uVar1 = (unaff_r5 + unaff_r6 + sVar4) - sVar3;
  iVar8 = (int)(short)uVar1;
  *(uint *)(unaff_r7 + 0x5c) = (uint)uVar1;
  iVar5 = func_0x0c1d7a44(unaff_r7 + 0xa8);
  if (iVar5 != 0) {
    iVar7 = *(int *)(unaff_r7 + 0x68) * unaff_r8;
    *(int *)(unaff_r7 + 0x3c) = iVar7 * 0x100 >> 0x10;
    sVar2 = (unaff_r6 + unaff_r10 + (short)*(undefined4 *)(unaff_r7 + 0x6c)) - sVar2;
    *(int *)(unaff_r7 + 0x38) = (int)sVar2;
    func_0x0c1c3e60(unaff_r7 + 0xbc);
    func_0x0c1bac18();
    func_0x0c1c3e7c(unaff_r7 + 0x198);
    func_0x0c1ba83a();
    iVar5 = func_0x0c1ba64c();
    *(int *)(unaff_r7 + 0x6c) = (iVar5 - (iVar5 >> 0x1f)) * 0x8000 >> 0x10;
    iVar5 = func_0x0c1ba65a();
    *(int *)(unaff_r7 + 0x68) = (iVar5 - (iVar5 >> 0x1f)) * 0x8000 >> 0x10;
    func_0x0c1c3e60(unaff_r7 + 0xd4);
    func_0x0c1bac18();
    sVar4 = *(short *)(unaff_r7 + 0xd8);
    if ((0 < sVar4) && (2 < *(byte *)(unaff_r7 + 0xde))) {
      if (*(short *)(unaff_r4 + 0x80) != 0) {
        *(int *)(unaff_r7 + 0x38) = (int)(short)(sVar2 + (short)*(undefined4 *)(unaff_r7 + 0x6c));
        *(int *)(unaff_r7 + 0x3c) =
             (int)(short)(((short)((uint)iVar7 >> 8) - sVar4) + *(short *)(unaff_r7 + 0x6c) * -2);
      }
      if (*(short *)(unaff_r4 + 0x7e) != 0) {
        iVar8 = (int)(short)((short)*(undefined4 *)(unaff_r7 + 0x5c) +
                            (short)*(undefined4 *)(unaff_r7 + 0x68));
        *(int *)(unaff_r7 + 0x60) =
             (int)(short)(((short)*(undefined4 *)(unaff_r7 + 100) - sVar4) -
                         (short)(*(int *)(unaff_r7 + 0x6c) << 1));
      }
    }
    iVar5 = *(int *)(unaff_r7 + 0x6c);
    if (*(int *)(unaff_r7 + 0x68) <= *(int *)(unaff_r7 + 0x6c)) {
      iVar5 = *(int *)(unaff_r7 + 0x68);
    }
    if ((int)*(short *)(unaff_r7 + 0xc0) / 2 < (int)(short)iVar5) {
      *(byte *)(unaff_r7 + 199) = *(byte *)(unaff_r7 + 199) | 0x10;
    }
    if (*(short *)(unaff_r7 + 0xc0) == 1) {
      *(byte *)(unaff_r7 + 199) = *(byte *)(unaff_r7 + 199) | 0x10;
    }
    piVar11 = *(int **)(unaff_r4 + 0x2c);
    *(uint *)(unaff_r7 + 0x30) = iVar8 + *(int *)(unaff_r7 + 0x60) & 0xffff;
    for (; piVar11 != (int *)0x0; piVar11 = *(int **)((int)piVar11 + *(int *)(unaff_r4 + 0x24))) {
      uVar9 = *(byte *)((int)piVar11 + 0x1a) & 1;
      if ((*(byte *)((int)piVar11 + 0x1a) & 1) == 0) {
        sVar4 = *(short *)(unaff_r4 + 0x82);
        iVar5 = func_0x0c1d9b80((int)sVar4 << 2);
        uVar12 = uVar9;
        if (iVar5 != 0) {
          for (; (int)(short)uVar9 < (int)sVar4; uVar9 = uVar9 + 1) {
            sVar2 = *(short *)(*piVar11 + uVar9 * 2);
            if ((sVar2 != 0x7fff) && (*(short *)(piVar11[1] + uVar9 * 2) != 0x7fff)) {
              *(short *)(iVar5 + uVar12 * 4) = sVar2;
              iVar8 = uVar12 * 4;
              uVar12 = uVar12 + 1 & 0xffff;
              *(undefined2 *)(iVar5 + iVar8 + 2) = *(undefined2 *)(piVar11[1] + uVar9 * 2);
            }
          }
          if (uVar12 != 0) {
            *(int *)(unaff_r7 + 0x4c) = (int)(short)uVar12;
            func_0x0c065434(iVar5,*(undefined4 *)(unaff_r7 + 0x4c),4,&UNK_0c43bd85);
            uVar9 = (short)*(undefined4 *)(unaff_r7 + 0x4c) * 0xa4;
            if (0x7eff < uVar9) {
              uVar9 = 0x7f00;
            }
            uVar9 = uVar9 / 0xa4;
            iVar8 = func_0x0c1d9b80(uVar9 * 0xa4);
            *(int *)(unaff_r7 + 100) = iVar8;
            if (iVar8 != 0) {
              *(int *)(unaff_r7 + 0x5c) = (int)(short)uVar9;
              uVar10 = 0;
              *(uint *)(unaff_r7 + 0x44) = ((uVar9 + uVar12) - 1) / uVar9 & 0xffff;
              *(short *)(unaff_r7 + 0x8c) = (short)*(undefined4 *)(unaff_r7 + 0x6c);
              *(short *)(unaff_r7 + 0x8e) = (short)*(undefined4 *)(unaff_r7 + 0x68);
              func_0x0c4349c0(unaff_r7 + 0x100,0,0x14);
              iVar8 = piVar11[2];
              *(undefined4 *)(unaff_r7 + 0x154) = 0;
              *(undefined4 *)(unaff_r7 + 0x158) = 0;
              *(int *)(unaff_r7 + 0x104) = iVar8;
              *(undefined1 *)(unaff_r7 + 0x108) = *(undefined1 *)(unaff_r7 + 0x19b);
              *(undefined4 *)(unaff_r7 + 0x148) = *(undefined4 *)(unaff_r11 + 4);
              psVar6 = *(short **)(unaff_r11 + 8);
              *(short **)(unaff_r7 + 0x14c) = psVar6;
              *(undefined4 *)(unaff_r7 + 0x150) = *(undefined4 *)(unaff_r11 + 0xc);
              *(short *)(unaff_r7 + 0x154) = (psVar6[2] + 1) - *psVar6;
              *(short *)(unaff_r7 + 0x156) = (psVar6[3] + 1) - psVar6[1];
              *(undefined1 *)(unaff_r7 + 0x158) = *unaff_r11;
              while ((*(int *)(unaff_r7 + 0x44) != 0 &&
                     ((*(int *)(unaff_r7 + 0x5c) <= (int)(uVar12 - uVar10) ||
                      (iVar8 = (int)(short)(uVar12 - uVar10), *(int *)(unaff_r7 + 0x5c) = iVar8,
                      iVar8 != 0))))) {
                *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 100);
                *(undefined4 *)(unaff_r7 + 0x40) = 0;
                uVar9 = uVar10;
                while (uVar10 = uVar9, (int)*(short *)(unaff_r7 + 0x40) < *(int *)(unaff_r7 + 0x5c))
                {
                  *(uint *)(unaff_r7 + 0x34) = iVar5 + uVar9 * 4;
                  iVar8 = unaff_r4 +
                          ((int)((uint)*(byte *)((int)piVar11 + 0x1a) << 0x1c) >> 0x1f) * -2;
                  sVar4 = func_0x0c1d8286((int)*(short *)(iVar5 + uVar9 * 4),
                                          (int)*(short *)(iVar8 + 0x74),
                                          (int)*(short *)(iVar8 + 0x78),0);
                  sVar4 = sVar4 + (short)*(undefined4 *)(unaff_r7 + 0x38);
                  *(short *)(unaff_r7 + 0xa0) = sVar4;
                  *(int *)(unaff_r7 + 0x58) = (int)sVar4;
                  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r11 + 0xc);
                  if (*(int *)(unaff_r7 + 0x58) + *(int *)(unaff_r7 + 0x6c) <
                      (int)**(short **)(unaff_r7 + 0x54)) {
                    uVar10 = (uint)(short)((short)uVar9 + 1);
                  }
                  else {
                    if ((int)*(short *)(*(int *)(unaff_r7 + 0x54) + 4) <
                        *(int *)(unaff_r7 + 0x58) - *(int *)(unaff_r7 + 0x6c)) {
                      uVar10 = *(uint *)(unaff_r7 + 0x4c);
                      break;
                    }
                    iVar7 = unaff_r4 +
                            ((int)((uint)*(byte *)((int)piVar11 + 0x1a) << 0x1b) >> 0x1f) * -2;
                    iVar8 = (int)*(short *)(iVar7 + 0x6c);
                    iVar7 = (int)*(short *)(iVar7 + 0x70);
                    *(int *)(unaff_r7 + 0x28) = iVar7;
                    *(int *)(unaff_r7 + 0x2c) = iVar8;
                    sVar4 = func_0x0c1d8286((int)*(short *)(*(int *)(unaff_r7 + 0x34) + 2),iVar8,
                                            iVar7,0);
                    sVar4 = (short)*(undefined4 *)(unaff_r7 + 0x30) - sVar4;
                    *(int *)(unaff_r7 + 0x48) = (int)sVar4;
                    *(short *)(unaff_r7 + 0xa2) = sVar4;
                    sVar4 = (short)uVar9;
                    do {
                      sVar2 = sVar4;
                      uVar10 = (uint)(short)(sVar2 + 1);
                      if (((int)uVar12 <= (int)uVar10) ||
                         (iVar8 = iVar5 + uVar10 * 4,
                         *(short *)(iVar5 + uVar10 * 4) != **(short **)(unaff_r7 + 0x34))) break;
                      sVar4 = sVar2 + 1;
                    } while ((int)*(short *)(iVar8 + 2) - (int)*(short *)(iVar8 + -2) <=
                             (int)(short)piVar11[3]);
                    if ((int)uVar12 < (int)uVar10) break;
                    *(short *)(unaff_r7 + 0x9c) = (short)*(undefined4 *)(unaff_r7 + 0x58);
                    if (uVar9 == (int)sVar2) {
                      iVar8 = *(int *)(unaff_r7 + 0x48);
                    }
                    else {
                      sVar4 = func_0x0c1d8286((int)*(short *)(iVar5 + sVar2 * 4 + 2),
                                              *(undefined4 *)(unaff_r7 + 0x2c),
                                              *(undefined4 *)(unaff_r7 + 0x28),0);
                      iVar8 = (int)(short)((short)*(undefined4 *)(unaff_r7 + 0x30) - sVar4);
                    }
                    *(short *)(unaff_r7 + 0x9e) = (short)iVar8;
                    if (((int)*(short *)(*(int *)(unaff_r7 + 0x54) + 2) <=
                         *(int *)(unaff_r7 + 0x48) + *(int *)(unaff_r7 + 0x68)) &&
                       (iVar8 - *(int *)(unaff_r7 + 0x68) <=
                        (int)*(short *)(*(int *)(unaff_r7 + 0x54) + 6))) {
                      iVar8 = func_0x0c1ea444(*(undefined4 *)(unaff_r7 + 0x50),5,unaff_r7 + 0x9c,
                                              unaff_r7 + 0x8c);
                      *(int *)(unaff_r7 + 0x50) = *(int *)(unaff_r7 + 0x50) + iVar8 * 4;
                      if (uVar12 == uVar10) break;
                    }
                  }
                  *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
                  uVar9 = uVar10;
                }
                iVar8 = *(int *)(unaff_r7 + 0x50) - *(int *)(unaff_r7 + 100);
                if (iVar8 != 0) {
                  func_0x0c1ebecc(*(undefined4 *)(unaff_r7 + 100),(int)(short)iVar8,unaff_r7 + 0x100
                                  ,unaff_r7 + 0x148);
                }
                *(uint *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) - 1U & 0xffff;
              }
              func_0x0c1d99dc(iVar5);
              func_0x0c1d99dc(*(undefined4 *)(unaff_r7 + 100));
            }
          }
        }
      }
    }
  }
  set_flex_grow();
  return;
}


