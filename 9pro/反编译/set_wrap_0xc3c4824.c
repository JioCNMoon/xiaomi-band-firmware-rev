// set_wrap @ 0xc3c4824  (thumb)

void set_wrap(short param_1,int param_2,short param_3,uint param_4)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  int unaff_r4;
  short *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r11;
  
  do {
    *(short *)(unaff_r7 + 0x2a) = param_3 + param_1;
    *(short *)(unaff_r7 + 0x2e) = param_3 + param_1 + *(short *)(unaff_r7 + 0x26);
    while( true ) {
      sVar5 = (short)param_4;
      sVar1 = *(short *)(unaff_r4 + 0x14);
      iVar4 = (int)sVar1;
      if (param_2 < iVar4) {
        sVar5 = sVar1 + sVar5 * 2;
      }
      if (param_2 < iVar4) {
        *(short *)(unaff_r7 + 0x2c) = sVar5;
      }
      sVar5 = *(short *)(unaff_r7 + 0x2c);
      sVar2 = *(short *)(unaff_r4 + 0x18);
      if (param_2 < iVar4) {
        *(short *)(unaff_r7 + 0x28) = sVar1;
      }
      if (sVar2 < sVar5) {
        *(short *)(unaff_r7 + 0x2c) = sVar2;
        *(short *)(unaff_r7 + 0x28) = (*(short *)(unaff_r7 + 0x28) - sVar5) + sVar2;
      }
      if ((iVar4 <= *(short *)(unaff_r7 + 0x2c)) && (*(short *)(unaff_r7 + 0x28) <= sVar2)) {
        func_0x0c1c5d14();
      }
      while( true ) {
        iVar4 = (int)*(short *)(unaff_r7 + 0x34) / 2;
        if (((int)*(short *)(unaff_r4 + 0x14) <= *(short *)(unaff_r7 + 0x20) + iVar4) &&
           (*(short *)(unaff_r7 + 0x1c) - iVar4 <= (int)*(short *)(unaff_r4 + 0x18))) {
          func_0x0c1c1904();
        }
        func_0x0c1c0ad4();
        unaff_r6 = unaff_r6 + 1;
        if (*(uint *)(unaff_r7 + 0xc) < unaff_r6) {
          return;
        }
        uVar6 = ((ushort)unaff_r5[3] & 0x7fff) * (unaff_r6 / ((ushort)unaff_r5[3] & 0x7fff));
        sVar1 = (short)((unaff_r6 * (*(int *)(unaff_r7 + 8) - (int)*(short *)(unaff_r7 + 0x34))) /
                       *(uint *)(unaff_r7 + 0xc)) + (short)*(undefined4 *)(unaff_r7 + 4);
        *(short *)(unaff_r7 + 0x20) = sVar1;
        *(short *)(unaff_r7 + 0x1c) = sVar1;
        if (*(int *)(unaff_r7 + 0x10) == 2) {
          if (unaff_r6 == uVar6) {
            sVar1 = *unaff_r5;
          }
          else {
            sVar1 = unaff_r5[1];
          }
        }
        else {
          if (unaff_r6 == uVar6) {
            sVar1 = *unaff_r5;
          }
          else {
            sVar1 = unaff_r5[1];
          }
          sVar1 = -sVar1;
        }
        *(short *)(unaff_r7 + 0x1e) = *(short *)(unaff_r7 + 0x22) + sVar1;
        *(int *)(unaff_r7 + 0x9c) = unaff_r7 + 0x20;
        *(int *)(unaff_r7 + 0xa0) = unaff_r7 + 0x1c;
        uVar3 = func_0x0c1d8286(unaff_r6,0,*(undefined4 *)(unaff_r7 + 0xc),
                                (int)*(short *)(unaff_r11 + 0x74));
        *(undefined4 *)(unaff_r7 + 0xb8) = uVar3;
        if ((unaff_r6 == uVar6) && (*(char *)((int)unaff_r5 + 9) < '\0')) break;
        *(undefined4 *)(unaff_r7 + 0x8c) = 0;
        *(undefined4 *)(unaff_r7 + 0xa4) = 0;
        func_0x0c1c0ad4();
      }
      func_0x0c068350(unaff_r7 + 0x3c,0x10,0x2c683dc1,uVar3);
      *(int *)(unaff_r7 + 0x8c) = unaff_r7 + 0x4c;
      *(int *)(unaff_r7 + 0xa4) = unaff_r7 + 0x3c;
      func_0x0c1c0ad4();
      func_0x0c1d9f40(unaff_r7 + 0x24,*(undefined4 *)(unaff_r7 + 0xa4),
                      *(undefined4 *)(unaff_r7 + 0x50),(int)*(short *)(unaff_r7 + 0x6a));
      uVar6 = ((int)*(short *)(unaff_r7 + 0x24) - ((int)*(short *)(unaff_r7 + 0x24) >> 0x1f)) *
              0x8000;
      param_4 = uVar6 >> 0x10;
      sVar5 = (short)(uVar6 >> 0x10);
      sVar1 = *(short *)(unaff_r7 + 0x1c) - sVar5;
      param_2 = (int)sVar1;
      *(short *)(unaff_r7 + 0x2c) = *(short *)(unaff_r7 + 0x1c) + sVar5;
      param_1 = *(short *)(unaff_r7 + 0x1e);
      param_3 = *(short *)(unaff_r7 + 0x14);
      *(short *)(unaff_r7 + 0x28) = sVar1;
      if (*(int *)(unaff_r7 + 0x10) == 2) break;
      *(short *)(unaff_r7 + 0x2e) = param_1 - param_3;
      *(short *)(unaff_r7 + 0x2a) = (param_1 - param_3) - *(short *)(unaff_r7 + 0x26);
    }
  } while( true );
}


