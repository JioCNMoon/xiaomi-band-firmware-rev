//  @ 0xc3c5ea0  (thumb)

void FUN_0c3c5ea0(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  undefined4 in_r3;
  int iVar6;
  int unaff_r4;
  int unaff_r5;
  short unaff_r6;
  uint uVar7;
  uint uVar8;
  int unaff_r7;
  short unaff_r8;
  int *piVar9;
  short unaff_r9;
  uint uVar10;
  undefined1 *unaff_r11;
  
  *(undefined4 *)(unaff_r7 + 0x3c) = in_r3;
  sVar1 = (unaff_r6 + (short)*(undefined4 *)(unaff_r7 + 0x6c)) - unaff_r9;
  *(int *)(unaff_r7 + 0x38) = (int)sVar1;
  func_0x0c1c3e60(unaff_r7 + 0xbc);
  func_0x0c1bac18();
  func_0x0c1c3e7c(unaff_r7 + 0x198);
  func_0x0c1ba83a();
  iVar3 = func_0x0c1ba64c();
  *(int *)(unaff_r7 + 0x6c) = (iVar3 - (iVar3 >> 0x1f)) * 0x8000 >> 0x10;
  iVar3 = func_0x0c1ba65a();
  *(int *)(unaff_r7 + 0x68) = (iVar3 - (iVar3 >> 0x1f)) * 0x8000 >> 0x10;
  func_0x0c1c3e60(unaff_r7 + 0xd4);
  func_0x0c1bac18();
  sVar2 = *(short *)(unaff_r7 + 0xd8);
  if ((0 < sVar2) && (2 < *(byte *)(unaff_r7 + 0xde))) {
    if (*(short *)(unaff_r4 + 0x80) != 0) {
      *(int *)(unaff_r7 + 0x38) = (int)(short)(sVar1 + (short)*(undefined4 *)(unaff_r7 + 0x6c));
      *(int *)(unaff_r7 + 0x3c) =
           (int)(short)((unaff_r8 - sVar2) + *(short *)(unaff_r7 + 0x6c) * -2);
    }
    if (*(short *)(unaff_r4 + 0x7e) != 0) {
      unaff_r5 = (int)(short)((short)*(undefined4 *)(unaff_r7 + 0x5c) +
                             (short)*(undefined4 *)(unaff_r7 + 0x68));
      *(int *)(unaff_r7 + 0x60) =
           (int)(short)(((short)*(undefined4 *)(unaff_r7 + 100) - sVar2) -
                       (short)(*(int *)(unaff_r7 + 0x6c) << 1));
    }
  }
  iVar3 = *(int *)(unaff_r7 + 0x6c);
  if (*(int *)(unaff_r7 + 0x68) <= *(int *)(unaff_r7 + 0x6c)) {
    iVar3 = *(int *)(unaff_r7 + 0x68);
  }
  if ((int)*(short *)(unaff_r7 + 0xc0) / 2 < (int)(short)iVar3) {
    *(byte *)(unaff_r7 + 199) = *(byte *)(unaff_r7 + 199) | 0x10;
  }
  if (*(short *)(unaff_r7 + 0xc0) == 1) {
    *(byte *)(unaff_r7 + 199) = *(byte *)(unaff_r7 + 199) | 0x10;
  }
  piVar9 = *(int **)(unaff_r4 + 0x2c);
  *(uint *)(unaff_r7 + 0x30) = unaff_r5 + *(int *)(unaff_r7 + 0x60) & 0xffff;
  do {
    if (piVar9 == (int *)0x0) {
      set_flex_grow();
      return;
    }
    uVar7 = *(byte *)((int)piVar9 + 0x1a) & 1;
    if ((*(byte *)((int)piVar9 + 0x1a) & 1) == 0) {
      sVar2 = *(short *)(unaff_r4 + 0x82);
      iVar3 = func_0x0c1d9b80((int)sVar2 << 2);
      uVar10 = uVar7;
      if (iVar3 != 0) {
        for (; (int)(short)uVar7 < (int)sVar2; uVar7 = uVar7 + 1) {
          sVar1 = *(short *)(*piVar9 + uVar7 * 2);
          if ((sVar1 != 0x7fff) && (*(short *)(piVar9[1] + uVar7 * 2) != 0x7fff)) {
            *(short *)(iVar3 + uVar10 * 4) = sVar1;
            iVar4 = uVar10 * 4;
            uVar10 = uVar10 + 1 & 0xffff;
            *(undefined2 *)(iVar3 + iVar4 + 2) = *(undefined2 *)(piVar9[1] + uVar7 * 2);
          }
        }
        if (uVar10 != 0) {
          *(int *)(unaff_r7 + 0x4c) = (int)(short)uVar10;
          func_0x0c065434(iVar3,*(undefined4 *)(unaff_r7 + 0x4c),4,&UNK_0c43bd85);
          uVar7 = (short)*(undefined4 *)(unaff_r7 + 0x4c) * 0xa4;
          if (0x7eff < uVar7) {
            uVar7 = 0x7f00;
          }
          uVar7 = uVar7 / 0xa4;
          iVar4 = func_0x0c1d9b80(uVar7 * 0xa4);
          *(int *)(unaff_r7 + 100) = iVar4;
          if (iVar4 != 0) {
            *(int *)(unaff_r7 + 0x5c) = (int)(short)uVar7;
            uVar8 = 0;
            *(uint *)(unaff_r7 + 0x44) = ((uVar7 + uVar10) - 1) / uVar7 & 0xffff;
            *(short *)(unaff_r7 + 0x8c) = (short)*(undefined4 *)(unaff_r7 + 0x6c);
            *(short *)(unaff_r7 + 0x8e) = (short)*(undefined4 *)(unaff_r7 + 0x68);
            func_0x0c4349c0(unaff_r7 + 0x100,0,0x14);
            iVar4 = piVar9[2];
            *(undefined4 *)(unaff_r7 + 0x154) = 0;
            *(undefined4 *)(unaff_r7 + 0x158) = 0;
            *(int *)(unaff_r7 + 0x104) = iVar4;
            *(undefined1 *)(unaff_r7 + 0x108) = *(undefined1 *)(unaff_r7 + 0x19b);
            *(undefined4 *)(unaff_r7 + 0x148) = *(undefined4 *)(unaff_r11 + 4);
            psVar5 = *(short **)(unaff_r11 + 8);
            *(short **)(unaff_r7 + 0x14c) = psVar5;
            *(undefined4 *)(unaff_r7 + 0x150) = *(undefined4 *)(unaff_r11 + 0xc);
            *(short *)(unaff_r7 + 0x154) = (psVar5[2] + 1) - *psVar5;
            *(short *)(unaff_r7 + 0x156) = (psVar5[3] + 1) - psVar5[1];
            *(undefined1 *)(unaff_r7 + 0x158) = *unaff_r11;
            while ((*(int *)(unaff_r7 + 0x44) != 0 &&
                   ((*(int *)(unaff_r7 + 0x5c) <= (int)(uVar10 - uVar8) ||
                    (iVar4 = (int)(short)(uVar10 - uVar8), *(int *)(unaff_r7 + 0x5c) = iVar4,
                    iVar4 != 0))))) {
              *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 100);
              *(undefined4 *)(unaff_r7 + 0x40) = 0;
              uVar7 = uVar8;
              while (uVar8 = uVar7, (int)*(short *)(unaff_r7 + 0x40) < *(int *)(unaff_r7 + 0x5c)) {
                *(uint *)(unaff_r7 + 0x34) = iVar3 + uVar7 * 4;
                iVar4 = unaff_r4 + ((int)((uint)*(byte *)((int)piVar9 + 0x1a) << 0x1c) >> 0x1f) * -2
                ;
                sVar2 = func_0x0c1d8286((int)*(short *)(iVar3 + uVar7 * 4),
                                        (int)*(short *)(iVar4 + 0x74),(int)*(short *)(iVar4 + 0x78),
                                        0);
                sVar2 = sVar2 + (short)*(undefined4 *)(unaff_r7 + 0x38);
                *(short *)(unaff_r7 + 0xa0) = sVar2;
                *(int *)(unaff_r7 + 0x58) = (int)sVar2;
                *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r11 + 0xc);
                if (*(int *)(unaff_r7 + 0x58) + *(int *)(unaff_r7 + 0x6c) <
                    (int)**(short **)(unaff_r7 + 0x54)) {
                  uVar8 = (uint)(short)((short)uVar7 + 1);
                }
                else {
                  if ((int)*(short *)(*(int *)(unaff_r7 + 0x54) + 4) <
                      *(int *)(unaff_r7 + 0x58) - *(int *)(unaff_r7 + 0x6c)) {
                    uVar8 = *(uint *)(unaff_r7 + 0x4c);
                    break;
                  }
                  iVar6 = unaff_r4 +
                          ((int)((uint)*(byte *)((int)piVar9 + 0x1a) << 0x1b) >> 0x1f) * -2;
                  iVar4 = (int)*(short *)(iVar6 + 0x6c);
                  iVar6 = (int)*(short *)(iVar6 + 0x70);
                  *(int *)(unaff_r7 + 0x28) = iVar6;
                  *(int *)(unaff_r7 + 0x2c) = iVar4;
                  sVar2 = func_0x0c1d8286((int)*(short *)(*(int *)(unaff_r7 + 0x34) + 2),iVar4,iVar6
                                          ,0);
                  sVar2 = (short)*(undefined4 *)(unaff_r7 + 0x30) - sVar2;
                  *(int *)(unaff_r7 + 0x48) = (int)sVar2;
                  *(short *)(unaff_r7 + 0xa2) = sVar2;
                  sVar2 = (short)uVar7;
                  do {
                    sVar1 = sVar2;
                    uVar8 = (uint)(short)(sVar1 + 1);
                    if (((int)uVar10 <= (int)uVar8) ||
                       (iVar4 = iVar3 + uVar8 * 4,
                       *(short *)(iVar3 + uVar8 * 4) != **(short **)(unaff_r7 + 0x34))) break;
                    sVar2 = sVar1 + 1;
                  } while ((int)*(short *)(iVar4 + 2) - (int)*(short *)(iVar4 + -2) <=
                           (int)(short)piVar9[3]);
                  if ((int)uVar10 < (int)uVar8) break;
                  *(short *)(unaff_r7 + 0x9c) = (short)*(undefined4 *)(unaff_r7 + 0x58);
                  if (uVar7 == (int)sVar1) {
                    iVar4 = *(int *)(unaff_r7 + 0x48);
                  }
                  else {
                    sVar2 = func_0x0c1d8286((int)*(short *)(iVar3 + sVar1 * 4 + 2),
                                            *(undefined4 *)(unaff_r7 + 0x2c),
                                            *(undefined4 *)(unaff_r7 + 0x28),0);
                    iVar4 = (int)(short)((short)*(undefined4 *)(unaff_r7 + 0x30) - sVar2);
                  }
                  *(short *)(unaff_r7 + 0x9e) = (short)iVar4;
                  if (((int)*(short *)(*(int *)(unaff_r7 + 0x54) + 2) <=
                       *(int *)(unaff_r7 + 0x48) + *(int *)(unaff_r7 + 0x68)) &&
                     (iVar4 - *(int *)(unaff_r7 + 0x68) <=
                      (int)*(short *)(*(int *)(unaff_r7 + 0x54) + 6))) {
                    iVar4 = func_0x0c1ea444(*(undefined4 *)(unaff_r7 + 0x50),5,unaff_r7 + 0x9c,
                                            unaff_r7 + 0x8c);
                    *(int *)(unaff_r7 + 0x50) = *(int *)(unaff_r7 + 0x50) + iVar4 * 4;
                    if (uVar10 == uVar8) break;
                  }
                }
                *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
                uVar7 = uVar8;
              }
              iVar4 = *(int *)(unaff_r7 + 0x50) - *(int *)(unaff_r7 + 100);
              if (iVar4 != 0) {
                func_0x0c1ebecc(*(undefined4 *)(unaff_r7 + 100),(int)(short)iVar4,unaff_r7 + 0x100,
                                unaff_r7 + 0x148);
              }
              *(uint *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) - 1U & 0xffff;
            }
            func_0x0c1d99dc(iVar3);
            func_0x0c1d99dc(*(undefined4 *)(unaff_r7 + 100));
          }
        }
      }
    }
    piVar9 = *(int **)((int)piVar9 + *(int *)(unaff_r4 + 0x24));
  } while( true );
}


