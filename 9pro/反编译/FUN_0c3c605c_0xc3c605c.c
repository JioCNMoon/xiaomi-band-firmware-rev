//  @ 0xc3c605c  (thumb)

void FUN_0c3c605c(undefined4 param_1,undefined4 param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  uint uVar5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  undefined1 *unaff_r11;
  
  do {
    *(short **)(unaff_r7 + 0x14c) = param_3;
    *(undefined4 *)(unaff_r7 + 0x150) = *(undefined4 *)(unaff_r11 + 0xc);
    *(short *)(unaff_r7 + 0x154) = (param_3[2] + 1) - *param_3;
    *(short *)(unaff_r7 + 0x156) = (param_3[3] + 1) - param_3[1];
    *(undefined1 *)(unaff_r7 + 0x158) = *unaff_r11;
    while ((*(int *)(unaff_r7 + 0x44) != 0 &&
           ((*(int *)(unaff_r7 + 0x5c) <= (int)(unaff_r10 - unaff_r6) ||
            (iVar3 = (int)(short)(unaff_r10 - unaff_r6), *(int *)(unaff_r7 + 0x5c) = iVar3,
            iVar3 != 0))))) {
      *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 100);
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
      uVar5 = unaff_r6;
      while (unaff_r6 = uVar5, (int)*(short *)(unaff_r7 + 0x40) < *(int *)(unaff_r7 + 0x5c)) {
        *(uint *)(unaff_r7 + 0x34) = unaff_r9 + uVar5 * 4;
        iVar3 = unaff_r4 + ((int)((uint)*(byte *)((int)unaff_r8 + 0x1a) << 0x1c) >> 0x1f) * -2;
        sVar2 = func_0x0c1d8286((int)*(short *)(unaff_r9 + uVar5 * 4),(int)*(short *)(iVar3 + 0x74),
                                (int)*(short *)(iVar3 + 0x78),0);
        sVar2 = sVar2 + (short)*(undefined4 *)(unaff_r7 + 0x38);
        *(short *)(unaff_r7 + 0xa0) = sVar2;
        *(int *)(unaff_r7 + 0x58) = (int)sVar2;
        *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r11 + 0xc);
        if (*(int *)(unaff_r7 + 0x58) + *(int *)(unaff_r7 + 0x6c) <
            (int)**(short **)(unaff_r7 + 0x54)) {
          unaff_r6 = (uint)(short)((short)uVar5 + 1);
        }
        else {
          if ((int)*(short *)(*(int *)(unaff_r7 + 0x54) + 4) <
              *(int *)(unaff_r7 + 0x58) - *(int *)(unaff_r7 + 0x6c)) {
            unaff_r6 = *(uint *)(unaff_r7 + 0x4c);
            break;
          }
          iVar4 = unaff_r4 + ((int)((uint)*(byte *)((int)unaff_r8 + 0x1a) << 0x1b) >> 0x1f) * -2;
          iVar3 = (int)*(short *)(iVar4 + 0x6c);
          iVar4 = (int)*(short *)(iVar4 + 0x70);
          *(int *)(unaff_r7 + 0x28) = iVar4;
          *(int *)(unaff_r7 + 0x2c) = iVar3;
          sVar2 = func_0x0c1d8286((int)*(short *)(*(int *)(unaff_r7 + 0x34) + 2),iVar3,iVar4,0);
          sVar2 = (short)*(undefined4 *)(unaff_r7 + 0x30) - sVar2;
          *(int *)(unaff_r7 + 0x48) = (int)sVar2;
          *(short *)(unaff_r7 + 0xa2) = sVar2;
          sVar2 = (short)uVar5;
          do {
            sVar1 = sVar2;
            unaff_r6 = (uint)(short)(sVar1 + 1);
            if (((int)unaff_r10 <= (int)unaff_r6) ||
               (iVar3 = unaff_r9 + unaff_r6 * 4,
               *(short *)(unaff_r9 + unaff_r6 * 4) != **(short **)(unaff_r7 + 0x34))) break;
            sVar2 = sVar1 + 1;
          } while ((int)*(short *)(iVar3 + 2) - (int)*(short *)(iVar3 + -2) <=
                   (int)(short)unaff_r8[3]);
          if ((int)unaff_r10 < (int)unaff_r6) break;
          *(short *)(unaff_r7 + 0x9c) = (short)*(undefined4 *)(unaff_r7 + 0x58);
          if (uVar5 == (int)sVar1) {
            iVar3 = *(int *)(unaff_r7 + 0x48);
          }
          else {
            sVar2 = func_0x0c1d8286((int)*(short *)(unaff_r9 + sVar1 * 4 + 2),
                                    *(undefined4 *)(unaff_r7 + 0x2c),
                                    *(undefined4 *)(unaff_r7 + 0x28),0);
            iVar3 = (int)(short)((short)*(undefined4 *)(unaff_r7 + 0x30) - sVar2);
          }
          *(short *)(unaff_r7 + 0x9e) = (short)iVar3;
          if (((int)*(short *)(*(int *)(unaff_r7 + 0x54) + 2) <=
               *(int *)(unaff_r7 + 0x48) + *(int *)(unaff_r7 + 0x68)) &&
             (iVar3 - *(int *)(unaff_r7 + 0x68) <= (int)*(short *)(*(int *)(unaff_r7 + 0x54) + 6)))
          {
            iVar3 = func_0x0c1ea444(*(undefined4 *)(unaff_r7 + 0x50),5,unaff_r7 + 0x9c,
                                    unaff_r7 + 0x8c);
            *(int *)(unaff_r7 + 0x50) = *(int *)(unaff_r7 + 0x50) + iVar3 * 4;
            if (unaff_r10 == unaff_r6) break;
          }
        }
        *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
        uVar5 = unaff_r6;
      }
      iVar3 = *(int *)(unaff_r7 + 0x50) - *(int *)(unaff_r7 + 100);
      if (iVar3 != 0) {
        func_0x0c1ebecc(*(undefined4 *)(unaff_r7 + 100),(int)(short)iVar3,unaff_r7 + 0x100,
                        unaff_r7 + 0x148);
      }
      *(uint *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) - 1U & 0xffff;
    }
    func_0x0c1d99dc(unaff_r9);
    func_0x0c1d99dc(*(undefined4 *)(unaff_r7 + 100));
    do {
      do {
        do {
          do {
            unaff_r8 = *(int **)((int)unaff_r8 + *(int *)(unaff_r4 + 0x24));
            if (unaff_r8 == (int *)0x0) {
              set_flex_grow();
              return;
            }
            uVar5 = *(byte *)((int)unaff_r8 + 0x1a) & 1;
          } while ((*(byte *)((int)unaff_r8 + 0x1a) & 1) != 0);
          sVar2 = *(short *)(unaff_r4 + 0x82);
          unaff_r9 = func_0x0c1d9b80((int)sVar2 << 2);
          unaff_r10 = uVar5;
        } while (unaff_r9 == 0);
        for (; (int)(short)uVar5 < (int)sVar2; uVar5 = uVar5 + 1) {
          sVar1 = *(short *)(*unaff_r8 + uVar5 * 2);
          if ((sVar1 != 0x7fff) && (*(short *)(unaff_r8[1] + uVar5 * 2) != 0x7fff)) {
            *(short *)(unaff_r9 + unaff_r10 * 4) = sVar1;
            iVar3 = unaff_r10 * 4;
            unaff_r10 = unaff_r10 + 1 & 0xffff;
            *(undefined2 *)(unaff_r9 + iVar3 + 2) = *(undefined2 *)(unaff_r8[1] + uVar5 * 2);
          }
        }
      } while (unaff_r10 == 0);
      *(int *)(unaff_r7 + 0x4c) = (int)(short)unaff_r10;
      func_0x0c065434(unaff_r9,*(undefined4 *)(unaff_r7 + 0x4c),4,&UNK_0c43bd85);
      uVar5 = (short)*(undefined4 *)(unaff_r7 + 0x4c) * 0xa4;
      if (0x7eff < uVar5) {
        uVar5 = 0x7f00;
      }
      uVar5 = uVar5 / 0xa4;
      iVar3 = func_0x0c1d9b80(uVar5 * 0xa4);
      *(int *)(unaff_r7 + 100) = iVar3;
    } while (iVar3 == 0);
    *(int *)(unaff_r7 + 0x5c) = (int)(short)uVar5;
    unaff_r6 = 0;
    *(uint *)(unaff_r7 + 0x44) = ((uVar5 + unaff_r10) - 1) / uVar5 & 0xffff;
    *(short *)(unaff_r7 + 0x8c) = (short)*(undefined4 *)(unaff_r7 + 0x6c);
    *(short *)(unaff_r7 + 0x8e) = (short)*(undefined4 *)(unaff_r7 + 0x68);
    func_0x0c4349c0(unaff_r7 + 0x100,0,0x14);
    iVar3 = unaff_r8[2];
    *(undefined4 *)(unaff_r7 + 0x154) = 0;
    *(undefined4 *)(unaff_r7 + 0x158) = 0;
    *(int *)(unaff_r7 + 0x104) = iVar3;
    *(undefined1 *)(unaff_r7 + 0x108) = *(undefined1 *)(unaff_r7 + 0x19b);
    *(undefined4 *)(unaff_r7 + 0x148) = *(undefined4 *)(unaff_r11 + 4);
    param_3 = *(short **)(unaff_r11 + 8);
  } while( true );
}


