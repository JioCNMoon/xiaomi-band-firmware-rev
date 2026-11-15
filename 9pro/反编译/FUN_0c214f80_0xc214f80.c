//  @ 0xc214f80  (thumb)

void FUN_0c214f80(undefined4 param_1,int param_2)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  int *piVar9;
  int unaff_r10;
  uint uVar10;
  int iVar11;
  undefined8 unaff_d8;
  
  iRam200cabe0 = (int)(short)((*(short *)(param_2 + 0x1a) + 1) - *(short *)(param_2 + 0x16));
  func_0x0c44f18c(*unaff_r5,0);
  func_0x0c44f18c(unaff_r5[3],0);
  uVar10 = 0;
  while( true ) {
    uVar7 = unaff_r5[3];
    uVar8 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar8,uVar7);
    uVar4 = func_0x0c1c075e(uVar7);
    if (uVar4 <= uVar10) break;
    uVar7 = func_0x0c1c073c(uVar7,uVar10);
    func_0x0c1baf42(uVar7,(int)(short)(((short)uRam200cabe4 + 8) * ((ushort)uVar10 & 1)),
                    (int)(short)(((short)iRam200cabe0 + 10) * (short)((int)uVar10 >> 1)));
    uVar10 = uVar10 + 1;
  }
  func_0x0c1bc8b8(uVar7,*unaff_r5,2);
  func_0x0c1bc8b8(unaff_r5[7],unaff_r5[3],0xe,0);
  func_0x0c1bc8b8(unaff_r5[6],unaff_r5[7],0xe,0);
  func_0x0c1bc8b8(unaff_r5[4],unaff_r5[6],0xe,0);
  func_0x0c1c2ca0(*unaff_r5,uVar8,0);
  func_0x0c1bbaba(*unaff_r5,0x10);
  sRam200cac32 = *(short *)(unaff_r10 + 10);
  sRam200cac28 = 0;
  sRam200cac26 = 0;
  iVar11 = *unaff_r4;
  sRam200cac30 = *(short *)(unaff_r10 + 8);
  iRam200caa88 = func_0x0c1c08d0(iVar11);
  uVar7 = func_0x0c1bbd02();
  uRam200cabf4 = uVar7;
  sRam200cac34 = func_0x0c1bbcd8(iVar11);
  sRam200cac36 = func_0x0c1bc44c(*unaff_r4);
  sRam200cac36 = sRam200cac36 - (short)uVar7;
  func_0x0c1ba18c();
  func_0x0c1c2840(*unaff_r4);
  if (-1 < *(int *)(*unaff_r4 + 0x1c) << 0xd) {
    func_0x0c1bba44(*unaff_r4,0x40000);
  }
  func_0x0c1baf42(*unaff_r4,(int)(short)((short)uRam200cabf0 + sRam200cac34),(int)sRam200cac36);
  FUN_0c20fe20(*unaff_r4,0);
  func_0x0c06b0e8(6,0x2c698a7b,0x2c698a72,0x2c6994ca);
  sRam200cac26 = *(short *)(unaff_r10 + 8) - sRam200cac30;
  sVar2 = *(short *)(unaff_r10 + 10);
  sRam200cac28 = sVar2 - sRam200cac32;
  if (sVar2 < 0x1b9) {
    if (sVar2 < 0x28) {
      func_0x0c1bbd02();
      goto LAB_0c214ea4;
    }
  }
  else {
    iVar11 = func_0x0c1bbd02();
    if (iVar11 < 600) {
LAB_0c214ea4:
      func_0x0c1c2ca0();
    }
  }
  func_0x0c1baf42(*unaff_r4,(int)(short)(sRam200cac34 + sRam200cac26 + (short)uRam200cabf0),
                  (int)(short)(sRam200cac36 + sRam200cac28));
  piVar3 = piRam200cac90;
  if ((cRam200ca9f8 == '\0') && (piRam200cac90 != (int *)0x0)) {
    iVar11 = 0;
    piVar9 = piRam200cac90;
    do {
      if (((piVar3[iVar11] != 0) && (cVar1 = *(char *)((int)piVar9 + 0xd), cVar1 == '\0')) &&
         (unaff_r4 != piVar9)) {
        uVar7 = func_0x0c1bbcd8(*unaff_r4);
        *(undefined4 *)(unaff_r7 + 8) = uVar7;
        iVar5 = func_0x0c1bbcd8(piVar3[iVar11]);
        iVar5 = *(int *)(unaff_r7 + 8) - iVar5;
        if (iVar5 < 0) {
          iVar5 = -iVar5;
        }
        if (iVar5 < 0x28) {
          uVar7 = func_0x0c1bc44c(*unaff_r4);
          *(undefined4 *)(unaff_r7 + 8) = uVar7;
          iVar5 = func_0x0c1bc44c(piVar3[iVar11]);
          iVar5 = *(int *)(unaff_r7 + 8) - iVar5;
          if (iVar5 < 0) {
            iVar5 = -iVar5;
          }
          if (iVar5 < 0x28) {
            iVar11 = func_0x0c1c08d0(*piVar9);
            if (-1 < iVar11) {
              if (iVar11 < iRam200caa88) {
                iRam200cabd0 = iRam200caa88;
                iRam200cabcc = iVar11;
                cRam200cabd4 = cVar1;
                func_0x0c20f634();
                func_0x0c06a09c(0x2c6e0066,iRam200caa88,iVar11,cRam200ca9f8);
                iRam200caa88 = iVar11;
              }
              else {
                iRam200cabcc = iRam200caa88;
                cRam200cabd4 = '\x01';
                iRam200cabd0 = iVar11;
                func_0x0c20f634();
                iRam200caa88 = iVar11 + 1;
              }
            }
            break;
          }
        }
      }
      iVar11 = iVar11 + 0xe;
      piVar9 = piVar9 + 0xe;
    } while (iVar11 != 0x70);
  }
  if (cRam200cab62 != '\0') {
    return;
  }
  if (*(int *)(unaff_r7 + 0xc) != 4) {
    if (*(int *)(unaff_r7 + 0xc) != 5) {
      return;
    }
    switch((char)unaff_r4[3]) {
    case '\0':
      uVar7 = 0xc;
      break;
    case '\x01':
      iVar11 = (**(code **)(iRam200a1de8 + 8))(0x28);
      if (iVar11 != 0) {
        func_0x0c4349c0(unaff_r7 + 0x14,0,0x2c);
        *(undefined4 *)(unaff_r7 + 0x18) = 0x160036;
        uVar7 = 3;
code_r0x0c21525a:
        *(undefined4 *)(unaff_r7 + 0x20) = uVar7;
        func_0x0c3ca7b4(unaff_r7 + 0x14);
        goto code_r0x0c215264;
      }
      uVar8 = 0x28;
      uVar7 = 0;
      goto code_r0x0c215242;
    case '\x02':
      uVar7 = 10;
      break;
    case '\x03':
      iVar11 = (**(code **)(iRam200a1de8 + 8))(0x1a);
      if (iVar11 != 0) {
        func_0x0c4349c0(unaff_r7 + 0x14,0,0x2c);
        *(undefined4 *)(unaff_r7 + 0x18) = 0x160036;
        uVar7 = 1;
        goto code_r0x0c21525a;
      }
      uVar8 = 0x1a;
      uVar7 = 0;
      goto code_r0x0c215242;
    case '\x04':
      iVar11 = (**(code **)(iRam200a1de8 + 8))(0x27);
      if (iVar11 != 0) {
        func_0x0c4349c0(unaff_r7 + 0x14,0,0x2c);
        *(undefined4 *)(unaff_r7 + 0x18) = 0x160036;
        uVar7 = 2;
        goto code_r0x0c21525a;
      }
      uVar8 = 0x27;
      uVar7 = 0;
      goto code_r0x0c215242;
    case '\x05':
      uVar7 = 0;
      break;
    case '\x06':
      uVar7 = 0x1f;
      break;
    case '\a':
      uVar7 = 0xb;
      break;
    default:
      return;
    }
    uVar8 = 0x16;
code_r0x0c215242:
    func_0x0c20f4b0(uVar8,uVar7);
code_r0x0c215264:
    func_0x0c219344();
    return;
  }
  cVar1 = (char)unaff_r4[3];
  iVar11 = func_0x0c2180b8(cVar1);
  switch(cVar1) {
  case '\0':
    if (*(char *)(iVar11 + 0x10) != '\0') {
      *(undefined1 *)(unaff_r7 + 0x14) = 0;
      func_0x0c217d6c(0,0,1,2);
      iVar5 = func_0x0c2180f4(0,*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x18));
      if (iVar5 == 0) {
        return;
      }
      uVar7 = *(undefined4 *)(iVar11 + 0x24);
      goto code_r0x0c2150e4;
    }
    func_0x0c217d6c(0,0,1);
    uVar7 = 0x2c;
    goto code_r0x0c2151cc;
  case '\x01':
    iVar11 = (**(code **)(iRam200a1de8 + 8))(0x28);
    if (iVar11 != 0) {
      func_0x0c4349c0(unaff_r7 + 0x14,0,0x2c);
      *(undefined4 *)(unaff_r7 + 0x18) = 0x160036;
      uVar7 = 3;
code_r0x0c215148:
      *(undefined4 *)(unaff_r7 + 0x20) = uVar7;
      func_0x0c3ca7b4(unaff_r7 + 0x14);
      return;
    }
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    func_0x0c217d6c(0,0,8,1);
    uVar8 = 0x28;
    uVar7 = *(undefined4 *)(unaff_r7 + 0xc);
    break;
  case '\x02':
  case '\a':
    cVar6 = *(char *)(iVar11 + 0x10);
    if (cVar1 == '\x02') {
      if (cVar6 == '\0') {
        uVar7 = 3;
        uVar8 = 2;
      }
      else {
        uVar7 = 3;
code_r0x0c2150ee:
        uVar8 = 1;
        cVar6 = '\0';
      }
    }
    else {
      if (cVar6 != '\0') {
        uVar7 = 5;
        goto code_r0x0c2150ee;
      }
      uVar8 = 2;
      uVar7 = 5;
    }
    func_0x0c217d6c(cVar6,cVar6,uVar7,uVar8);
    if (*(char *)(iVar11 + 0x10) == '\0') {
      *(undefined1 *)(unaff_r7 + 0x14) = 1;
      uVar7 = *(undefined4 *)(iVar11 + 0x20);
    }
    else {
      *(undefined1 *)(unaff_r7 + 0x14) = 0;
      uVar7 = *(undefined4 *)(iVar11 + 0x24);
    }
    iVar11 = func_0x0c2180f4(cVar1,*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x18)
                            );
    if (iVar11 == 0) {
      return;
    }
code_r0x0c2150e4:
    FUN_0c2131ac(uVar7);
    return;
  case '\x03':
    iVar11 = (**(code **)(iRam200a1de8 + 8))(0x1a);
    if (iVar11 != 0) {
      func_0x0c4349c0(unaff_r7 + 0x14,0,0x2c);
      *(undefined4 *)(unaff_r7 + 0x18) = 0x160036;
      uVar7 = 1;
      goto code_r0x0c215148;
    }
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    func_0x0c217d6c(0,0,9,1);
    uVar8 = 0x1a;
    uVar7 = *(undefined4 *)(unaff_r7 + 0xc);
    break;
  case '\x04':
    iVar11 = (**(code **)(iRam200a1de8 + 8))(0x27);
    if (iVar11 != 0) {
      func_0x0c4349c0(unaff_r7 + 0x14,0,0x2c);
      *(undefined4 *)(unaff_r7 + 0x18) = 0x160036;
      uVar7 = 2;
      goto code_r0x0c215148;
    }
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    func_0x0c217d6c(0,0,10,1);
    uVar8 = 0x27;
    uVar7 = *(undefined4 *)(unaff_r7 + 0xc);
    break;
  case '\x05':
    func_0x0c217d6c(0,0,0xb,1);
    uVar7 = 0;
    goto code_r0x0c2151cc;
  case '\x06':
    func_0x0c217d6c(0,0,6,1);
    uVar7 = 0x20;
code_r0x0c2151cc:
    uVar8 = 0x16;
    break;
  default:
    goto LAB_0c21512a;
  }
  func_0x0c20f4b0(uVar8,uVar7);
LAB_0c21512a:
  return;
}


