// gattc_connect @ 0xc214e8c  (thumb)

void gattc_connect(undefined4 param_1,undefined4 param_2,short param_3,int param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 *unaff_r4;
  short *unaff_r5;
  int unaff_r7;
  undefined4 *puVar8;
  
  unaff_r5[1] = param_3;
  if (param_4 < 0x1b9) {
    if (param_4 < 0x28) {
      func_0x0c1bbd02();
      goto LAB_0c214ea4;
    }
  }
  else {
    iVar3 = func_0x0c1bbd02();
    if (iVar3 < 600) {
LAB_0c214ea4:
      func_0x0c1c2ca0();
    }
  }
  func_0x0c1baf42(*unaff_r4,(int)(short)(sRam200cac34 + *unaff_r5 + (short)uRam200cabf0),
                  (int)(short)(sRam200cac36 + unaff_r5[1]));
  puVar2 = puRam200cac90;
  if ((cRam200ca9f8 == '\0') && (puRam200cac90 != (undefined4 *)0x0)) {
    iVar3 = 0;
    puVar8 = puRam200cac90;
    do {
      if (((puVar2[iVar3] != 0) && (cVar1 = *(char *)((int)puVar8 + 0xd), cVar1 == '\0')) &&
         (unaff_r4 != puVar8)) {
        uVar4 = func_0x0c1bbcd8(*unaff_r4);
        *(undefined4 *)(unaff_r7 + 8) = uVar4;
        iVar5 = func_0x0c1bbcd8(puVar2[iVar3]);
        iVar5 = *(int *)(unaff_r7 + 8) - iVar5;
        if (iVar5 < 0) {
          iVar5 = -iVar5;
        }
        if (iVar5 < 0x28) {
          uVar4 = func_0x0c1bc44c(*unaff_r4);
          *(undefined4 *)(unaff_r7 + 8) = uVar4;
          iVar5 = func_0x0c1bc44c(puVar2[iVar3]);
          iVar5 = *(int *)(unaff_r7 + 8) - iVar5;
          if (iVar5 < 0) {
            iVar5 = -iVar5;
          }
          if (iVar5 < 0x28) {
            iVar3 = func_0x0c1c08d0(*puVar8);
            if (-1 < iVar3) {
              if (iVar3 < iRam200caa88) {
                iRam200cabd0 = iRam200caa88;
                iRam200cabcc = iVar3;
                cRam200cabd4 = cVar1;
                func_0x0c20f634();
                func_0x0c06a09c(0x2c6e0066,iRam200caa88,iVar3,cRam200ca9f8);
                iRam200caa88 = iVar3;
              }
              else {
                iRam200cabcc = iRam200caa88;
                cRam200cabd4 = '\x01';
                iRam200cabd0 = iVar3;
                func_0x0c20f634();
                iRam200caa88 = iVar3 + 1;
              }
            }
            break;
          }
        }
      }
      iVar3 = iVar3 + 0xe;
      puVar8 = puVar8 + 0xe;
    } while (iVar3 != 0x70);
  }
  if (cRam200cab62 != '\0') {
    return;
  }
  if (*(int *)(unaff_r7 + 0xc) != 4) {
    if (*(int *)(unaff_r7 + 0xc) != 5) {
      return;
    }
    switch(*(undefined1 *)(unaff_r4 + 3)) {
    case 0:
      uVar4 = 0xc;
      break;
    case 1:
      iVar3 = (**(code **)(iRam200a1de8 + 8))(0x28);
      if (iVar3 != 0) {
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
    case 2:
      uVar4 = 10;
      break;
    case 3:
      iVar3 = (**(code **)(iRam200a1de8 + 8))(0x1a);
      if (iVar3 != 0) {
        func_0x0c4349c0(unaff_r7 + 0x14,0,0x2c);
        *(undefined4 *)(unaff_r7 + 0x18) = 0x160036;
        uVar4 = 1;
        goto code_r0x0c21525a;
      }
      uVar7 = 0x1a;
      uVar4 = 0;
      goto code_r0x0c215242;
    case 4:
      iVar3 = (**(code **)(iRam200a1de8 + 8))(0x27);
      if (iVar3 != 0) {
        func_0x0c4349c0(unaff_r7 + 0x14,0,0x2c);
        *(undefined4 *)(unaff_r7 + 0x18) = 0x160036;
        uVar4 = 2;
        goto code_r0x0c21525a;
      }
      uVar7 = 0x27;
      uVar4 = 0;
      goto code_r0x0c215242;
    case 5:
      uVar4 = 0;
      break;
    case 6:
      uVar4 = 0x1f;
      break;
    case 7:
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
  cVar1 = *(char *)(unaff_r4 + 3);
  iVar3 = func_0x0c2180b8(cVar1);
  switch(cVar1) {
  case '\0':
    if (*(char *)(iVar3 + 0x10) != '\0') {
      *(undefined1 *)(unaff_r7 + 0x14) = 0;
      func_0x0c217d6c(0,0,1,2);
      iVar5 = func_0x0c2180f4(0,*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x18));
      if (iVar5 == 0) {
        return;
      }
      uVar4 = *(undefined4 *)(iVar3 + 0x24);
      goto code_r0x0c2150e4;
    }
    func_0x0c217d6c(0,0,1);
    uVar4 = 0x2c;
    goto code_r0x0c2151cc;
  case '\x01':
    iVar3 = (**(code **)(iRam200a1de8 + 8))(0x28);
    if (iVar3 != 0) {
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
    cVar6 = *(char *)(iVar3 + 0x10);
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
    if (*(char *)(iVar3 + 0x10) == '\0') {
      *(undefined1 *)(unaff_r7 + 0x14) = 1;
      uVar4 = *(undefined4 *)(iVar3 + 0x20);
    }
    else {
      *(undefined1 *)(unaff_r7 + 0x14) = 0;
      uVar4 = *(undefined4 *)(iVar3 + 0x24);
    }
    iVar3 = func_0x0c2180f4(cVar1,*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x18))
    ;
    if (iVar3 == 0) {
      return;
    }
code_r0x0c2150e4:
    FUN_0c2131ac(uVar4);
    return;
  case '\x03':
    iVar3 = (**(code **)(iRam200a1de8 + 8))(0x1a);
    if (iVar3 != 0) {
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
    iVar3 = (**(code **)(iRam200a1de8 + 8))(0x27);
    if (iVar3 != 0) {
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


