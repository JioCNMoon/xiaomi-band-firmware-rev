// on_bts_gatts_mtu_changed @ 0xc214e00  (thumb)

void on_bts_gatts_mtu_changed
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char cVar7;
  undefined4 uVar8;
  int *unaff_r4;
  int unaff_r7;
  int *piVar9;
  int unaff_r10;
  
  *param_4 = param_1;
  sRam200cac34 = func_0x0c1bbcd8();
  sRam200cac36 = func_0x0c1bc44c(*unaff_r4);
  sRam200cac36 = sRam200cac36 - (short)param_1;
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
    iVar4 = func_0x0c1bbd02();
    if (iVar4 < 600) {
LAB_0c214ea4:
      func_0x0c1c2ca0();
    }
  }
  func_0x0c1baf42(*unaff_r4,(int)(short)(sRam200cac34 + sRam200cac26 + (short)uRam200cabf0),
                  (int)(short)(sRam200cac36 + sRam200cac28));
  piVar3 = piRam200cac90;
  if ((cRam200ca9f8 == '\0') && (piRam200cac90 != (int *)0x0)) {
    iVar4 = 0;
    piVar9 = piRam200cac90;
    do {
      if (((piVar3[iVar4] != 0) && (cVar1 = *(char *)((int)piVar9 + 0xd), cVar1 == '\0')) &&
         (unaff_r4 != piVar9)) {
        uVar5 = func_0x0c1bbcd8(*unaff_r4);
        *(undefined4 *)(unaff_r7 + 8) = uVar5;
        iVar6 = func_0x0c1bbcd8(piVar3[iVar4]);
        iVar6 = *(int *)(unaff_r7 + 8) - iVar6;
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (iVar6 < 0x28) {
          uVar5 = func_0x0c1bc44c(*unaff_r4);
          *(undefined4 *)(unaff_r7 + 8) = uVar5;
          iVar6 = func_0x0c1bc44c(piVar3[iVar4]);
          iVar6 = *(int *)(unaff_r7 + 8) - iVar6;
          if (iVar6 < 0) {
            iVar6 = -iVar6;
          }
          if (iVar6 < 0x28) {
            iVar4 = func_0x0c1c08d0(*piVar9);
            if (-1 < iVar4) {
              if (iVar4 < iRam200caa88) {
                iRam200cabd0 = iRam200caa88;
                iRam200cabcc = iVar4;
                cRam200cabd4 = cVar1;
                func_0x0c20f634();
                func_0x0c06a09c(0x2c6e0066,iRam200caa88,iVar4,cRam200ca9f8);
                iRam200caa88 = iVar4;
              }
              else {
                iRam200cabcc = iRam200caa88;
                cRam200cabd4 = '\x01';
                iRam200cabd0 = iVar4;
                func_0x0c20f634();
                iRam200caa88 = iVar4 + 1;
              }
            }
            break;
          }
        }
      }
      iVar4 = iVar4 + 0xe;
      piVar9 = piVar9 + 0xe;
    } while (iVar4 != 0x70);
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
      uVar5 = 0xc;
      break;
    case '\x01':
      iVar4 = (**(code **)(iRam200a1de8 + 8))(0x28);
      if (iVar4 != 0) {
        func_0x0c4349c0(unaff_r7 + 0x14,0,0x2c);
        *(undefined4 *)(unaff_r7 + 0x18) = 0x160036;
        uVar5 = 3;
code_r0x0c21525a:
        *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
        func_0x0c3ca7b4(unaff_r7 + 0x14);
        goto code_r0x0c215264;
      }
      uVar8 = 0x28;
      uVar5 = 0;
      goto code_r0x0c215242;
    case '\x02':
      uVar5 = 10;
      break;
    case '\x03':
      iVar4 = (**(code **)(iRam200a1de8 + 8))(0x1a);
      if (iVar4 != 0) {
        func_0x0c4349c0(unaff_r7 + 0x14,0,0x2c);
        *(undefined4 *)(unaff_r7 + 0x18) = 0x160036;
        uVar5 = 1;
        goto code_r0x0c21525a;
      }
      uVar8 = 0x1a;
      uVar5 = 0;
      goto code_r0x0c215242;
    case '\x04':
      iVar4 = (**(code **)(iRam200a1de8 + 8))(0x27);
      if (iVar4 != 0) {
        func_0x0c4349c0(unaff_r7 + 0x14,0,0x2c);
        *(undefined4 *)(unaff_r7 + 0x18) = 0x160036;
        uVar5 = 2;
        goto code_r0x0c21525a;
      }
      uVar8 = 0x27;
      uVar5 = 0;
      goto code_r0x0c215242;
    case '\x05':
      uVar5 = 0;
      break;
    case '\x06':
      uVar5 = 0x1f;
      break;
    case '\a':
      uVar5 = 0xb;
      break;
    default:
      return;
    }
    uVar8 = 0x16;
code_r0x0c215242:
    func_0x0c20f4b0(uVar8,uVar5);
code_r0x0c215264:
    func_0x0c219344();
    return;
  }
  cVar1 = (char)unaff_r4[3];
  iVar4 = func_0x0c2180b8(cVar1);
  switch(cVar1) {
  case '\0':
    if (*(char *)(iVar4 + 0x10) != '\0') {
      *(undefined1 *)(unaff_r7 + 0x14) = 0;
      func_0x0c217d6c(0,0,1,2);
      iVar6 = func_0x0c2180f4(0,*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x18));
      if (iVar6 == 0) {
        return;
      }
      uVar5 = *(undefined4 *)(iVar4 + 0x24);
      goto code_r0x0c2150e4;
    }
    func_0x0c217d6c(0,0,1);
    uVar5 = 0x2c;
    goto code_r0x0c2151cc;
  case '\x01':
    iVar4 = (**(code **)(iRam200a1de8 + 8))(0x28);
    if (iVar4 != 0) {
      func_0x0c4349c0(unaff_r7 + 0x14,0,0x2c);
      *(undefined4 *)(unaff_r7 + 0x18) = 0x160036;
      uVar5 = 3;
code_r0x0c215148:
      *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
      func_0x0c3ca7b4(unaff_r7 + 0x14);
      return;
    }
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    func_0x0c217d6c(0,0,8,1);
    uVar8 = 0x28;
    uVar5 = *(undefined4 *)(unaff_r7 + 0xc);
    break;
  case '\x02':
  case '\a':
    cVar7 = *(char *)(iVar4 + 0x10);
    if (cVar1 == '\x02') {
      if (cVar7 == '\0') {
        uVar5 = 3;
        uVar8 = 2;
      }
      else {
        uVar5 = 3;
code_r0x0c2150ee:
        uVar8 = 1;
        cVar7 = '\0';
      }
    }
    else {
      if (cVar7 != '\0') {
        uVar5 = 5;
        goto code_r0x0c2150ee;
      }
      uVar8 = 2;
      uVar5 = 5;
    }
    func_0x0c217d6c(cVar7,cVar7,uVar5,uVar8);
    if (*(char *)(iVar4 + 0x10) == '\0') {
      *(undefined1 *)(unaff_r7 + 0x14) = 1;
      uVar5 = *(undefined4 *)(iVar4 + 0x20);
    }
    else {
      *(undefined1 *)(unaff_r7 + 0x14) = 0;
      uVar5 = *(undefined4 *)(iVar4 + 0x24);
    }
    iVar4 = func_0x0c2180f4(cVar1,*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x18))
    ;
    if (iVar4 == 0) {
      return;
    }
code_r0x0c2150e4:
    FUN_0c2131ac(uVar5);
    return;
  case '\x03':
    iVar4 = (**(code **)(iRam200a1de8 + 8))(0x1a);
    if (iVar4 != 0) {
      func_0x0c4349c0(unaff_r7 + 0x14,0,0x2c);
      *(undefined4 *)(unaff_r7 + 0x18) = 0x160036;
      uVar5 = 1;
      goto code_r0x0c215148;
    }
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    func_0x0c217d6c(0,0,9,1);
    uVar8 = 0x1a;
    uVar5 = *(undefined4 *)(unaff_r7 + 0xc);
    break;
  case '\x04':
    iVar4 = (**(code **)(iRam200a1de8 + 8))(0x27);
    if (iVar4 != 0) {
      func_0x0c4349c0(unaff_r7 + 0x14,0,0x2c);
      *(undefined4 *)(unaff_r7 + 0x18) = 0x160036;
      uVar5 = 2;
      goto code_r0x0c215148;
    }
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    func_0x0c217d6c(0,0,10,1);
    uVar8 = 0x27;
    uVar5 = *(undefined4 *)(unaff_r7 + 0xc);
    break;
  case '\x05':
    func_0x0c217d6c(0,0,0xb,1);
    uVar5 = 0;
    goto code_r0x0c2151cc;
  case '\x06':
    func_0x0c217d6c(0,0,6,1);
    uVar5 = 0x20;
code_r0x0c2151cc:
    uVar8 = 0x16;
    break;
  default:
    goto LAB_0c21512a;
  }
  func_0x0c20f4b0(uVar8,uVar5);
LAB_0c21512a:
  return;
}


