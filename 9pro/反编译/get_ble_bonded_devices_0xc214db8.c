// get_ble_bonded_devices @ 0xc214db8  (thumb)

void get_ble_bonded_devices(void)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  undefined4 uVar7;
  int *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  int *piVar8;
  int unaff_r10;
  int iVar9;
  
  func_0x0c1bc8b8(unaff_r5[4]);
  func_0x0c1c2ca0(*unaff_r5);
  func_0x0c1bbaba(*unaff_r5,0x10);
  sRam200cac32 = *(short *)(unaff_r10 + 10);
  sRam200cac28 = 0;
  sRam200cac26 = 0;
  iVar9 = *unaff_r4;
  sRam200cac30 = *(short *)(unaff_r10 + 8);
  iRam200caa88 = func_0x0c1c08d0(iVar9);
  uVar4 = func_0x0c1bbd02();
  uRam200cabf4 = uVar4;
  sRam200cac34 = func_0x0c1bbcd8(iVar9);
  sRam200cac36 = func_0x0c1bc44c(*unaff_r4);
  sRam200cac36 = sRam200cac36 - (short)uVar4;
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
    iVar9 = func_0x0c1bbd02();
    if (iVar9 < 600) {
LAB_0c214ea4:
      func_0x0c1c2ca0();
    }
  }
  func_0x0c1baf42(*unaff_r4,(int)(short)(sRam200cac34 + sRam200cac26 + (short)uRam200cabf0),
                  (int)(short)(sRam200cac36 + sRam200cac28));
  piVar3 = piRam200cac90;
  if ((cRam200ca9f8 == '\0') && (piRam200cac90 != (int *)0x0)) {
    iVar9 = 0;
    piVar8 = piRam200cac90;
    do {
      if (((piVar3[iVar9] != 0) && (cVar1 = *(char *)((int)piVar8 + 0xd), cVar1 == '\0')) &&
         (unaff_r4 != piVar8)) {
        uVar4 = func_0x0c1bbcd8(*unaff_r4);
        *(undefined4 *)(unaff_r7 + 8) = uVar4;
        iVar5 = func_0x0c1bbcd8(piVar3[iVar9]);
        iVar5 = *(int *)(unaff_r7 + 8) - iVar5;
        if (iVar5 < 0) {
          iVar5 = -iVar5;
        }
        if (iVar5 < 0x28) {
          uVar4 = func_0x0c1bc44c(*unaff_r4);
          *(undefined4 *)(unaff_r7 + 8) = uVar4;
          iVar5 = func_0x0c1bc44c(piVar3[iVar9]);
          iVar5 = *(int *)(unaff_r7 + 8) - iVar5;
          if (iVar5 < 0) {
            iVar5 = -iVar5;
          }
          if (iVar5 < 0x28) {
            iVar9 = func_0x0c1c08d0(*piVar8);
            if (-1 < iVar9) {
              if (iVar9 < iRam200caa88) {
                iRam200cabd0 = iRam200caa88;
                iRam200cabcc = iVar9;
                cRam200cabd4 = cVar1;
                func_0x0c20f634();
                func_0x0c06a09c(0x2c6e0066,iRam200caa88,iVar9,cRam200ca9f8);
                iRam200caa88 = iVar9;
              }
              else {
                iRam200cabcc = iRam200caa88;
                cRam200cabd4 = '\x01';
                iRam200cabd0 = iVar9;
                func_0x0c20f634();
                iRam200caa88 = iVar9 + 1;
              }
            }
            break;
          }
        }
      }
      iVar9 = iVar9 + 0xe;
      piVar8 = piVar8 + 0xe;
    } while (iVar9 != 0x70);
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
      uVar4 = 0xc;
      break;
    case '\x01':
      iVar9 = (**(code **)(iRam200a1de8 + 8))(0x28);
      if (iVar9 != 0) {
        func_0x0c4349c0(unaff_r7 + 0x14,0,0x2c);
        *(undefined4 *)(unaff_r7 + 0x18) = 0x160036;
        uVar4 = 3;
code_r0x0c21525a:
        *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
        func_0x0c3ca7b4(unaff_r7 + 0x14);
        goto code_r0x0c215264;
      }
      uVar7 = 0x28;
      uVar4 = 0;
      goto code_r0x0c215242;
    case '\x02':
      uVar4 = 10;
      break;
    case '\x03':
      iVar9 = (**(code **)(iRam200a1de8 + 8))(0x1a);
      if (iVar9 != 0) {
        func_0x0c4349c0(unaff_r7 + 0x14,0,0x2c);
        *(undefined4 *)(unaff_r7 + 0x18) = 0x160036;
        uVar4 = 1;
        goto code_r0x0c21525a;
      }
      uVar7 = 0x1a;
      uVar4 = 0;
      goto code_r0x0c215242;
    case '\x04':
      iVar9 = (**(code **)(iRam200a1de8 + 8))(0x27);
      if (iVar9 != 0) {
        func_0x0c4349c0(unaff_r7 + 0x14,0,0x2c);
        *(undefined4 *)(unaff_r7 + 0x18) = 0x160036;
        uVar4 = 2;
        goto code_r0x0c21525a;
      }
      uVar7 = 0x27;
      uVar4 = 0;
      goto code_r0x0c215242;
    case '\x05':
      uVar4 = 0;
      break;
    case '\x06':
      uVar4 = 0x1f;
      break;
    case '\a':
      uVar4 = 0xb;
      break;
    default:
      return;
    }
    uVar7 = 0x16;
code_r0x0c215242:
    func_0x0c20f4b0(uVar7,uVar4);
code_r0x0c215264:
    func_0x0c219344();
    return;
  }
  cVar1 = (char)unaff_r4[3];
  iVar9 = func_0x0c2180b8(cVar1);
  switch(cVar1) {
  case '\0':
    if (*(char *)(iVar9 + 0x10) != '\0') {
      *(undefined1 *)(unaff_r7 + 0x14) = 0;
      func_0x0c217d6c(0,0,1,2);
      iVar5 = func_0x0c2180f4(0,*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x18));
      if (iVar5 == 0) {
        return;
      }
      uVar4 = *(undefined4 *)(iVar9 + 0x24);
      goto code_r0x0c2150e4;
    }
    func_0x0c217d6c(0,0,1);
    uVar4 = 0x2c;
    goto code_r0x0c2151cc;
  case '\x01':
    iVar9 = (**(code **)(iRam200a1de8 + 8))(0x28);
    if (iVar9 != 0) {
      func_0x0c4349c0(unaff_r7 + 0x14,0,0x2c);
      *(undefined4 *)(unaff_r7 + 0x18) = 0x160036;
      uVar4 = 3;
code_r0x0c215148:
      *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
      func_0x0c3ca7b4(unaff_r7 + 0x14);
      return;
    }
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    func_0x0c217d6c(0,0,8,1);
    uVar7 = 0x28;
    uVar4 = *(undefined4 *)(unaff_r7 + 0xc);
    break;
  case '\x02':
  case '\a':
    cVar6 = *(char *)(iVar9 + 0x10);
    if (cVar1 == '\x02') {
      if (cVar6 == '\0') {
        uVar4 = 3;
        uVar7 = 2;
      }
      else {
        uVar4 = 3;
code_r0x0c2150ee:
        uVar7 = 1;
        cVar6 = '\0';
      }
    }
    else {
      if (cVar6 != '\0') {
        uVar4 = 5;
        goto code_r0x0c2150ee;
      }
      uVar7 = 2;
      uVar4 = 5;
    }
    func_0x0c217d6c(cVar6,cVar6,uVar4,uVar7);
    if (*(char *)(iVar9 + 0x10) == '\0') {
      *(undefined1 *)(unaff_r7 + 0x14) = 1;
      uVar4 = *(undefined4 *)(iVar9 + 0x20);
    }
    else {
      *(undefined1 *)(unaff_r7 + 0x14) = 0;
      uVar4 = *(undefined4 *)(iVar9 + 0x24);
    }
    iVar9 = func_0x0c2180f4(cVar1,*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x18))
    ;
    if (iVar9 == 0) {
      return;
    }
code_r0x0c2150e4:
    FUN_0c2131ac(uVar4);
    return;
  case '\x03':
    iVar9 = (**(code **)(iRam200a1de8 + 8))(0x1a);
    if (iVar9 != 0) {
      func_0x0c4349c0(unaff_r7 + 0x14,0,0x2c);
      *(undefined4 *)(unaff_r7 + 0x18) = 0x160036;
      uVar4 = 1;
      goto code_r0x0c215148;
    }
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    func_0x0c217d6c(0,0,9,1);
    uVar7 = 0x1a;
    uVar4 = *(undefined4 *)(unaff_r7 + 0xc);
    break;
  case '\x04':
    iVar9 = (**(code **)(iRam200a1de8 + 8))(0x27);
    if (iVar9 != 0) {
      func_0x0c4349c0(unaff_r7 + 0x14,0,0x2c);
      *(undefined4 *)(unaff_r7 + 0x18) = 0x160036;
      uVar4 = 2;
      goto code_r0x0c215148;
    }
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    func_0x0c217d6c(0,0,10,1);
    uVar7 = 0x27;
    uVar4 = *(undefined4 *)(unaff_r7 + 0xc);
    break;
  case '\x05':
    func_0x0c217d6c(0,0,0xb,1);
    uVar4 = 0;
    goto code_r0x0c2151cc;
  case '\x06':
    func_0x0c217d6c(0,0,6,1);
    uVar4 = 0x20;
code_r0x0c2151cc:
    uVar7 = 0x16;
    break;
  default:
    goto LAB_0c21512a;
  }
  func_0x0c20f4b0(uVar7,uVar4);
LAB_0c21512a:
  return;
}


