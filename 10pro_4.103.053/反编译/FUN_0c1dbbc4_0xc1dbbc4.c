// FUN_0c1dbbc4 @ 0xc1dbbc4  (thumb)

undefined4 FUN_0c1dbbc4(undefined4 param_1,uint param_2,char *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_e8;
  undefined2 uStack_e4;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  
  switch(param_2) {
  case 0:
    FUN_0c1da918();
    break;
  default:
    return 0;
  case 2:
  case 3:
    uRam200fe076 = 1;
    cRam200fe04c = '\x02';
    FUN_0c1ded90(2,0);
    iVar3 = FUN_0c1e6444();
    if (iVar3 == 0) {
      FUN_0c1e2538();
    }
    iVar3 = FUN_0c1e6444();
    if (iVar3 == 0) {
      FUN_0c1e8ba4();
    }
    func_0x0c596e18(&iStack_c8,0,0xa0);
    uVar1 = FUN_0caaa7c8(0xc,&iStack_c8,&iStack_e8);
    if ((uVar1 != 0) &&
       (iVar3 = FUN_0cab3534(uRam200fe074,&iStack_e8,uVar1 & 0xffff,0,0xc1da311), iVar3 != 0)) {
      FUN_0ca4ef40(3,0,0x2cbccbcc,0x2cbcb8a4,0x2ccbe3a4,0x2cd7827c);
    }
    FUN_0c1e7128(0xc1da191,0,600);
    break;
  case 4:
    FUN_0ca4ef40(6,0,0x2cbccbb0,0x2cbcb8a4,0x2ccbe3a4,0x2cd78340,*param_3);
    if (*param_3 != '\0') {
      iVar3 = FUN_0c348fd4(0x200fe03c);
      if (iVar3 == 0) {
        uVar4 = 0x2ccef414;
      }
      else {
        uVar4 = FUN_0c348ff4(0x200fe03c);
      }
      FUN_0ca4ef40(6,0,0x2cbcc304,0x2cbcb8a4,0x2ccbe3a4,0x2cd783ec,uVar4,uRam200cec0c);
      FUN_0c348fb0(0x200fe03c,0x200cec0c);
      FUN_0c1db2d4(0x21,0);
    }
    break;
  case 5:
    uVar5 = (uint)(byte)param_3[0x10];
    uVar1 = uVar5;
    FUN_0ca4ef40(6,0,0x2cbccaf8,0x2cbcb8a4,0x2ccbe3a4,0x2cd782cc,uVar5);
    if (uVar5 == 0) {
      FUN_0c1da020(0);
    }
    else {
      iStack_e8 = *(int *)(param_3 + 1);
      uStack_e4 = *(undefined2 *)(param_3 + 5);
      iStack_c4 = FUN_0c1dd878(&iStack_e8,1);
      if (iStack_c4 == 0) {
        cRam200fe077 = '\x01';
        iStack_c8 = 0x100;
        iStack_c0 = iStack_c4;
        iStack_bc = iStack_c4;
        iStack_b8 = iStack_c4;
        uVar4 = FUN_0c1d9c60();
        FUN_0c34a73c(uVar4,&iStack_e8,4,&iStack_c8);
      }
      else {
        FUN_0ca4ef40(6,0,0x2cbccad0,0x2cbcb8a4,0x2ccbe3a4,0x2cd782cc,uVar1);
        FUN_0cab5080(uRam200fe074,2);
      }
    }
    break;
  case 10:
    uVar4 = FUN_0c347c5c(param_3);
    FUN_0ca4ef40(6,0,0x2cbcca40,0x2cbcb8a4,0x2ccbe3a4,0x2cd782cc,uVar4);
    uVar4 = FUN_0c347c5c(0x200fe056);
    FUN_0ca4ef40(6,0,0x2cbcc03c,0x2cbcb8a4,0x2ccbe3a4,0x2cd782cc,uVar4);
    uVar4 = FUN_0c347c5c(0x200fe062);
    FUN_0ca4ef40(6,0,0x2cbcc060,0x2cbcb8a4,0x2ccbe3a4,0x2cd782cc,uVar4);
    if (cRam200fe077 != '\0') {
      cRam200fe077 = '\0';
      FUN_0cab5080(uRam200fe074,2);
    }
    if (cRam200fe078 != '\0') {
      cRam200fe078 = '\0';
      FUN_0caab9ac(uRam200fe074,1);
    }
    iVar3 = FUN_0c348fd4(0x200fe03c);
    if (iVar3 == 0) {
      uVar4 = 0x2ccef414;
    }
    else {
      uVar4 = FUN_0c348ff4(0x200fe03c);
    }
    FUN_0ca4ef40(6,0,0x2cbcc304,0x2cbcb8a4,0x2ccbe3a4,0x2cd783ec,uVar4,uRam200cec24);
    FUN_0c348fb0(0x200fe03c,0x200cec24);
    break;
  case 0xc:
    if (cRam200fe077 != '\0') {
      cRam200fe077 = '\0';
      FUN_0cab5080(uRam200fe074,3);
    }
    if (cRam200fe078 != '\0') {
      cRam200fe078 = '\0';
      FUN_0caab9ac(uRam200fe074);
    }
    FUN_0c1da020(1);
    break;
  case 0xd:
    uVar4 = FUN_0c347c5c(param_3);
    FUN_0ca4ef40(6,0,0x2cbcca40,0x2cbcb8a4,0x2ccbe3a4,0x2cd782cc,uVar4);
    uVar4 = FUN_0c347c5c(0x200fe050);
    FUN_0ca4ef40(6,0,0x2cbcbff4,0x2cbcb8a4,0x2ccbe3a4,0x2cd782cc,uVar4);
    uVar4 = FUN_0c347c5c(0x200fe05c);
    iVar3 = 0;
    FUN_0ca4ef40(6,0,0x2cbcc018,0x2cbcb8a4,0x2ccbe3a4,0x2cd782cc,uVar4);
    iStack_e8 = 0;
    iStack_c8 = 0;
    uVar4 = FUN_0c1d9c60();
    FUN_0c34b254(uVar4,1,&iStack_c8,&iStack_e8,&UNK_0c1e8de9);
    if (0 < iStack_e8) {
      iVar8 = 0;
      iVar7 = 0;
      iVar6 = 0;
      do {
        iVar2 = FUN_0c347bf4(iStack_c8 + iVar3,0x200fe050);
        if (((iVar2 != 0) && (iVar2 = FUN_0c347bf4(iStack_c8 + iVar3,0x200fe05c), iVar2 != 0)) &&
           (iVar7 = iVar7 + 1, iVar8 == 0)) {
          iVar8 = iStack_c8 + iVar3;
        }
        iVar6 = iVar6 + 1;
        iVar3 = iVar3 + 6;
      } while (iVar6 < iStack_e8);
      if ((5 < iVar7) && (iVar8 != 0)) {
        uVar4 = FUN_0c347c5c(iVar8);
        FUN_0ca4ef40(6,0,0x2cbcca5c,0x2cbcb8a4,0x2ccbe3a4,0x2cd782a4,uVar4);
        uVar4 = FUN_0c1d9c60();
        FUN_0c34a8e4(uVar4,iVar8,1);
      }
    }
    if (iStack_c8 != 0) {
      FUN_0ca57f88();
    }
    break;
  case 0xe:
    uVar4 = FUN_0c347c5c(param_3);
    FUN_0ca4ef40(6,0,0x2cbcca80,0x2cbcb8a4,0x2ccbe3a4,0x2cd782cc,uVar4);
    cRam200fe04d = '\x01';
    iVar3 = FUN_0c347bc0(0x200fe05c);
    if ((iVar3 == 0) && (iVar3 = FUN_0c347bf4(0x200fe05c,param_3), iVar3 != 0)) {
      FUN_0ca4ef40(6,0,0x2cbccaa4,0x2cbcb8a4,0x2ccbe3a4,0x2cd782cc,uVar4);
      uVar4 = FUN_0c1d9c60();
      FUN_0c34a704(uVar4,0x200fe05c);
    }
    FUN_0c347d28(0x200fe05c,param_3);
    break;
  case 0xf:
    uVar4 = FUN_0c1d9c60();
    FUN_0c34a704(uVar4,param_3);
    break;
  case 0x14:
  case 0x2f:
  case 0x30:
    if ((((cRam200fe04c == '\x01') && (cRam200fe04d == '\x01')) &&
        (iVar3 = FUN_0c347bf4(param_3,0x200fe056), iVar3 == 0)) &&
       (iVar3 = FUN_0c1dd878(param_3,1), iVar3 != 0)) {
      FUN_0c1eb5d0(param_3);
    }
    break;
  case 0x1a:
  case 0x2c:
  case 0x2d:
  case 0x2e:
    break;
  case 0x1d:
    cRam200fe04d = '\x01';
    iStack_c8 = iRam2cd78540;
    iStack_c4 = CONCAT22(iStack_c4._2_2_,(short)uRam2cd78544);
    iVar3 = FUN_0c1dd274(uRam200fe074,&iStack_c8);
    if (iVar3 != 0) {
      uVar4 = FUN_0c347c5c(&iStack_c8);
      FUN_0ca4ef40(6,0,0x2cbcca40,0x2cbcb8a4,0x2ccbe3a4,0x2cd782cc,uVar4);
      uVar4 = FUN_0c347c5c(0x200fe068);
      FUN_0ca4ef40(6,0,0x2cbcc084,0x2cbcb8a4,0x2ccbe3a4,0x2cd782cc,uVar4);
      iVar3 = FUN_0c1dd878(&iStack_c8,1);
      if (iVar3 == 0) {
        FUN_0c1de430(&iStack_c8,1);
        FUN_0c1da1e0(&iStack_c8);
      }
      else {
        FUN_0ca4ef40(6,0,0x2cbccad0,0x2cbcb8a4,0x2ccbe3a4,0x2cd782cc,uVar4);
        FUN_0cab5080(uRam200fe074,2);
      }
    }
    break;
  case 0x1e:
  case 0x1f:
    iVar3 = FUN_0c348fd4(0x200fe03c);
    if (iVar3 == 0) {
      uVar4 = 0x2ccef414;
    }
    else {
      uVar4 = FUN_0c348ff4(0x200fe03c);
    }
    FUN_0ca4ef40(6,0,0x2cbcc304,0x2cbcb8a4,0x2ccbe3a4,0x2cd783ec,uVar4,uRam200cec24);
    FUN_0c348fb0(0x200fe03c,0x200cec24);
    FUN_0c1db2d4(param_2 & 0xff,0);
    break;
  case 0x21:
    FUN_0c1dac74(param_3);
    break;
  case 0x24:
    iVar3 = FUN_0c348fd4(0x200fe03c);
    if (iVar3 == 0) {
      uVar4 = 0x2ccef414;
    }
    else {
      uVar4 = FUN_0c348ff4(0x200fe03c);
    }
    FUN_0ca4ef40(6,0,0x2cbcc304,0x2cbcb8a4,0x2ccbe3a4,0x2cd783ec,uVar4,uRam200cec24);
    FUN_0c348fb0(0x200fe03c,0x200cec24);
    FUN_0c1db2d4(0x24,param_3);
    break;
  case 0x26:
    iStack_c8 = iRam2cd78540;
    iStack_c4 = CONCAT22(iStack_c4._2_2_,(short)uRam2cd78544);
    iVar3 = FUN_0c1dd274(uRam200fe074,&iStack_c8);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cbccb88,0x2cbcb8a4,0x2ccbe3a4,0x2cd782cc,uRam200fe074);
    }
    else {
      iVar3 = FUN_0c1ddc54(&iStack_c8);
      if (iVar3 == 0) {
        uVar4 = 0x2cbccb18;
      }
      else if (cRam200fe04c == '\0') {
        uVar4 = 0x2cbccb30;
      }
      else if ((cRam200fe04c == '\x01') && (cRam200fe04d == '\0')) {
        uVar4 = 0x2cbccb48;
      }
      else {
        iVar3 = FUN_0c1dd878(&iStack_c8,1);
        if (iVar3 == 0) {
          FUN_0ca4ef40(6,0,0x2cbccb64,0x2cbcb8a4,0x2ccbe3a4,0x2cd782cc);
          cRam200fe078 = 1;
          FUN_0c1de430(&iStack_c8);
          FUN_0c1da1e0(&iStack_c8);
          return 1;
        }
        uVar4 = 0x2cbccad0;
      }
      FUN_0ca4ef40(6,0,uVar4,0x2cbcb8a4,0x2ccbe3a4,0x2cd782cc);
    }
    iVar3 = FUN_0c348fd4(0x200fe03c);
    if (iVar3 == 0) {
      uVar4 = 0x2ccef414;
    }
    else {
      uVar4 = FUN_0c348ff4(0x200fe03c);
    }
    FUN_0ca4ef40(6,0,0x2cbcc304,0x2cbcb8a4,0x2ccbe3a4,0x2cd783ec,uVar4,uRam200cec24);
    FUN_0c348fb0(0x200fe03c,0x200cec24);
    FUN_0caab9ac(uRam200fe074,1);
  }
  return 1;
}


