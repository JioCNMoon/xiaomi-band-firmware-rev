// encodeURI @ 0xc285194  (thumb)

void encodeURI(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  short sStack_4c;
  undefined4 uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined1 auStack_38 [20];
  
  uVar5 = uRam200cdcf4;
  if (cRam200ce641 == '\0') {
    return;
  }
  sStack_4c = (short)uRam200cdcf4;
  uVar8 = uRam200cdcf4 & 0xffff;
  if (uVar8 < 8) {
    iVar6 = 0;
  }
  else if (uVar8 < 0x11) {
    iVar6 = 1;
  }
  else if (uVar8 < 0x23) {
    iVar6 = 2;
  }
  else if (uVar8 < 0x2c) {
    iVar6 = 3;
  }
  else if (uVar8 < 0x3a) {
    iVar6 = 4;
  }
  else if (uVar8 < 0x43) {
    iVar6 = 5;
  }
  else if (uVar8 < 0x55) {
    iVar6 = 6;
  }
  else if (uVar8 < 0x5e) {
    iVar6 = 7;
  }
  else {
    iVar6 = (uint)(uVar8 < 0x65) << 3;
  }
  func_0x0c06b0e8(6,0x2c6c1f8d,0x2c6be865,0x2c6c39ad,iVar6);
  puVar7 = (undefined4 *)0x200cdfd0;
  switch(iVar6) {
  case 1:
    func_0x0c1bbaba(uRam200ce050,1);
    func_0x0c1bbaba(uRam200cdfd8,1);
    func_0x0c1bba44(uRam200ce048,1);
    func_0x0c1bba44(uRam200cdfd0,1);
    func_0x0c1bba44(uRam200ce040,1);
    func_0x0c1bba44(uRam200cdfcc,1);
    puVar7 = (undefined4 *)0x200ce04c;
    func_0x0c1bba44(uRam200ce044,1);
    func_0x0c1bba44(uRam200cdfd4,1);
    func_0x0c1bba44(uRam200ce04c,1);
    func_0x0c1c309a(uRam200ce050,0x12,0);
    func_0x0c1c309a(uRam200ce050,0x12,0x20000);
    func_0x0c434f00(uRam200cdfd8,0);
    func_0x0c434f00(uRam200cdfd8,0x20000);
    func_0x0c1dbc78(uRam200ce050,0,7);
    func_0x0c1dbc38(uRam200ce050,7,0);
    func_0x0c1dd05c(uRam200cdfd8,0,9);
    func_0x0c1dca2a(uRam200cdfd8,(int)(short)(sStack_4c + -7));
    if (uVar8 < 0xb) {
      FUN_0c281bec(2);
      func_0x0c1c2f3a(uRam200ce050,0xffff352f,0x20000);
      func_0x0c1c301a(uRam200cdfd8,0xffff352f,0x20000);
      goto code_r0x0c28534e;
    }
    FUN_0c281bec(1);
    func_0x0c1c2f3a(uRam200ce050,0xffffd600,0x20000);
    func_0x0c1c301a(uRam200cdfd8,0xffffd600,0x20000);
    func_0x0c1c2f3a(uRam200ce050,0xff332b00,0);
    func_0x0c1c301a(uRam200cdfd8,0xff332b00,0);
    func_0x0c1c2f3a(uRam200ce048,0xff332b00,0);
    func_0x0c1c301a(uRam200cdfd0,0xff332b00,0);
    func_0x0c1c2f3a(uRam200ce040,0xff332b00,0);
    func_0x0c1c301a(uRam200cdfcc,0xff332b00,0);
    func_0x0c1c2f3a(uRam200ce044,0xff332b00,0);
    func_0x0c1c301a(uRam200cdfd4,0xff332b00,0);
    uVar3 = 0;
    uVar4 = 0xff332b00;
code_r0x0c285562:
    uVar2 = *puVar7;
    break;
  case 2:
    puVar7 = (undefined4 *)0x200ce048;
    func_0x0c1bbaba(uRam200ce050,1);
    func_0x0c1bbaba(uRam200cdfd8,1);
    func_0x0c1bbaba(uRam200ce048,1);
    func_0x0c1bba44(uRam200cdfd0,1);
    func_0x0c1bba44(uRam200ce040,1);
    func_0x0c1bba44(uRam200cdfcc,1);
    func_0x0c1bba44(uRam200ce044,1);
    func_0x0c1bba44(uRam200cdfd4,1);
    func_0x0c1bba44(uRam200ce04c,1);
    func_0x0c1c309a(uRam200ce050,0x12,0);
    func_0x0c1c309a(uRam200ce050,0x12,0x20000);
    func_0x0c434f00(uRam200cdfd8,0);
    func_0x0c434f00(uRam200cdfd8,0x20000);
    func_0x0c1c309a(uRam200ce048,0x13,0);
    func_0x0c1c309a(uRam200ce048,0x13,0x20000);
    func_0x0c1dbc78(uRam200ce050,0,7);
    func_0x0c1dbc38(uRam200ce050,7,0);
    func_0x0c1dd05c(uRam200cdfd8,0,9);
    func_0x0c1dca2a(uRam200cdfd8,9);
    func_0x0c1dbc78(uRam200ce048,0,0x12);
    func_0x0c1dbc38(uRam200ce048,(uVar5 & 0xffff) - 0x10,0);
    if (uVar8 < 0x15) {
      if (uVar8 < 0xb) goto code_r0x0c28534e;
      FUN_0c281bec(1);
      func_0x0c1c2f3a(uRam200ce050,0xffffd600,0x20000);
      func_0x0c1c301a(uRam200cdfd8,0xffffd600,0x20000);
      uVar3 = 0x20000;
      uVar4 = 0xffffd600;
      goto code_r0x0c285562;
    }
    FUN_0c281bec(0);
    func_0x0c1c2f3a(uRam200ce050,0xff00f67b,0x20000);
    func_0x0c1c301a(uRam200cdfd8,0xff00f67b,0x20000);
    func_0x0c1c2f3a(uRam200ce048,0xff00f67b,0x20000);
    func_0x0c1c2f3a(uRam200ce050,0xff003119,0);
    func_0x0c1c301a(uRam200cdfd8,0xff003119,0);
    func_0x0c1c2f3a(uRam200ce048,0xff003119,0);
    func_0x0c1c301a(uRam200cdfd0,0xff003119,0);
    func_0x0c1c2f3a(uRam200ce040,0xff003119,0);
    func_0x0c1c301a(uRam200cdfcc,0xff003119,0);
    func_0x0c1c2f3a(uRam200ce044,0xff003119,0);
    func_0x0c1c301a(uRam200cdfd4,0xff003119,0);
    uVar3 = 0;
    uVar4 = 0xff003119;
    uVar2 = uRam200ce04c;
    break;
  case 3:
    func_0x0c1bbaba(uRam200ce050,1);
    func_0x0c1bbaba(uRam200cdfd8,1);
    func_0x0c1bbaba(uRam200ce048,1);
    func_0x0c1bbaba(uRam200cdfd0,1);
    func_0x0c1bba44(uRam200ce040,1);
    func_0x0c1bba44(uRam200cdfcc,1);
    func_0x0c1bba44(uRam200ce044,1);
    func_0x0c1bba44(uRam200cdfd4,1);
    func_0x0c1bba44(uRam200ce04c,1);
    func_0x0c1c309a(uRam200ce050,0x12,0);
    func_0x0c1c309a(uRam200ce050,0x12,0x20000);
    func_0x0c434f00(uRam200cdfd8,0);
    func_0x0c434f00(uRam200cdfd8,0x20000);
    func_0x0c1c309a(uRam200ce048,0x13,0);
    func_0x0c1c309a(uRam200ce048,0x13,0x20000);
    func_0x0c434f00(uRam200cdfd0,0);
    func_0x0c434f00(uRam200cdfd0,0x20000);
    func_0x0c1dbc78(uRam200ce050,0,7);
    func_0x0c1dbc38(uRam200ce050,7,0);
    func_0x0c1dd05c(uRam200cdfd8,0,9);
    func_0x0c1dca2a(uRam200cdfd8,9);
    func_0x0c1dbc78(uRam200ce048,0,0x12);
    func_0x0c1dbc38(uRam200ce048,0x12,0);
    func_0x0c1dd05c(uRam200cdfd0,0,9);
    sVar1 = -0x22;
    goto code_r0x0c285864;
  case 4:
    func_0x0c1bbaba(uRam200ce050,1);
    func_0x0c1bbaba(uRam200cdfd8,1);
    func_0x0c1bbaba(uRam200ce048,1);
    func_0x0c1bbaba(uRam200cdfd0,1);
    func_0x0c1bbaba(uRam200ce040,1);
    func_0x0c1bba44(uRam200cdfcc,1);
    func_0x0c1bba44(uRam200ce044,1);
    func_0x0c1bba44(uRam200cdfd4,1);
    func_0x0c1bba44(uRam200ce04c,1);
    func_0x0c1c309a(uRam200ce050,0x12,0);
    func_0x0c1c309a(uRam200ce050,0x12,0x20000);
    func_0x0c434f00(uRam200cdfd8,0);
    func_0x0c434f00(uRam200cdfd8,0x20000);
    func_0x0c1c309a(uRam200ce048,0x13,0);
    func_0x0c1c309a(uRam200ce048,0x13,0x20000);
    func_0x0c434f00(uRam200cdfd0,0);
    func_0x0c434f00(uRam200cdfd0,0x20000);
    func_0x0c1c309a(uRam200ce040,0x12,0);
    func_0x0c1c309a(uRam200ce040,0x12,0x20000);
    func_0x0c1dbc78(uRam200ce050,0,7);
    func_0x0c1dbc38(uRam200ce050,7,0);
    func_0x0c1dd05c(uRam200cdfd8,0,9);
    func_0x0c1dca2a(uRam200cdfd8,9);
    func_0x0c1dbc78(uRam200ce048,0,0x12);
    func_0x0c1dbc38(uRam200ce048,0x12,0);
    func_0x0c1dd05c(uRam200cdfd0,0,9);
    func_0x0c1dca2a(uRam200cdfd0,9);
    func_0x0c1dbc78(uRam200ce040,0,0xe);
    iVar6 = (uVar5 & 0xffff) - 0x2b;
    uVar3 = uRam200ce040;
    goto code_r0x0c285992;
  case 5:
    func_0x0c1bbaba(uRam200ce050,1);
    func_0x0c1bbaba(uRam200cdfd8,1);
    func_0x0c1bbaba(uRam200ce048,1);
    puVar7 = (undefined4 *)0x200cdfcc;
    func_0x0c1bbaba(uRam200cdfd0,1);
    func_0x0c1bbaba(uRam200ce040,1);
    func_0x0c1bbaba(uRam200cdfcc,1);
    func_0x0c1bba44(uRam200ce044,1);
    func_0x0c1bba44(uRam200cdfd4,1);
    func_0x0c1bba44(uRam200ce04c,1);
    func_0x0c1c309a(uRam200ce050,0x12,0);
    func_0x0c1c309a(uRam200ce050,0x12,0x20000);
    func_0x0c434f00(uRam200cdfd8,0);
    func_0x0c434f00(uRam200cdfd8,0x20000);
    func_0x0c1c309a(uRam200ce048,0x13,0);
    func_0x0c1c309a(uRam200ce048,0x13,0x20000);
    func_0x0c434f00(uRam200cdfd0,0);
    func_0x0c434f00(uRam200cdfd0,0x20000);
    func_0x0c1c309a(uRam200ce040,0x12,0);
    func_0x0c1c309a(uRam200ce040,0x12,0x20000);
    func_0x0c434f00(uRam200cdfcc,0);
    func_0x0c434f00(uRam200cdfcc,0x20000);
    func_0x0c1dbc78(uRam200ce050,0,7);
    func_0x0c1dbc38(uRam200ce050,7,0);
    func_0x0c1dd05c(uRam200cdfd8,0,9);
    func_0x0c1dca2a(uRam200cdfd8,9);
    func_0x0c1dbc78(uRam200ce048,0,0x12);
    func_0x0c1dbc38(uRam200ce048,0x12,0);
    func_0x0c1dd05c(uRam200cdfd0,0,9);
    func_0x0c1dca2a(uRam200cdfd0,9);
    func_0x0c1dbc78(uRam200ce040,0,0xe);
    func_0x0c1dbc38(uRam200ce040,0xe,0);
    func_0x0c1dd05c(uRam200cdfcc,0,9);
    sVar1 = -0x39;
code_r0x0c285864:
    uVar3 = *puVar7;
code_r0x0c285868:
    func_0x0c1dca2a(uVar3,(int)(short)(sStack_4c + sVar1));
    goto code_r0x0c28534e;
  case 6:
    func_0x0c1bbaba(uRam200ce050,1);
    func_0x0c1bbaba(uRam200cdfd8,1);
    func_0x0c1bbaba(uRam200ce048,1);
    func_0x0c1bbaba(uRam200cdfd0,1);
    puVar7 = (undefined4 *)0x200ce044;
    func_0x0c1bbaba(uRam200ce040,1);
    func_0x0c1bbaba(uRam200cdfcc,1);
    func_0x0c1bbaba(uRam200ce044,1);
    func_0x0c1bba44(uRam200cdfd4,1);
    func_0x0c1bba44(uRam200ce04c,1);
    func_0x0c1c309a(uRam200ce050,0x12,0);
    func_0x0c1c309a(uRam200ce050,0x12,0x20000);
    func_0x0c434f00(uRam200cdfd8,0);
    func_0x0c434f00(uRam200cdfd8,0x20000);
    func_0x0c1c309a(uRam200ce048,0x13,0);
    func_0x0c1c309a(uRam200ce048,0x13,0x20000);
    func_0x0c434f00(uRam200cdfd0,0);
    func_0x0c434f00(uRam200cdfd0,0x20000);
    func_0x0c1c309a(uRam200ce040,0x12,0);
    func_0x0c1c309a(uRam200ce040,0x12,0x20000);
    func_0x0c434f00(uRam200cdfcc,0);
    func_0x0c434f00(uRam200cdfcc,0x20000);
    func_0x0c1c309a(uRam200ce044,0x13,0);
    func_0x0c1c309a(uRam200ce044,0x13,0x20000);
    func_0x0c1dbc78(uRam200ce050,0,7);
    func_0x0c1dbc38(uRam200ce050,7,0);
    func_0x0c1dd05c(uRam200cdfd8,0,9);
    func_0x0c1dca2a(uRam200cdfd8,9);
    func_0x0c1dbc78(uRam200ce048,0,0x12);
    func_0x0c1dbc38(uRam200ce048,0x12,0);
    func_0x0c1dd05c(uRam200cdfd0,0,9);
    func_0x0c1dca2a(uRam200cdfd0,9);
    func_0x0c1dbc78(uRam200ce040,0,0xe);
    func_0x0c1dbc38(uRam200ce040,0xe,0);
    func_0x0c1dd05c(uRam200cdfcc,0,9);
    func_0x0c1dca2a(uRam200cdfcc,9);
    func_0x0c1dbc78(uRam200ce044,0,0x12);
    iVar6 = (uVar5 & 0xffff) - 0x42;
    goto code_r0x0c285c94;
  case 7:
    func_0x0c1bbaba(uRam200ce050,1);
    func_0x0c1bbaba(uRam200cdfd8,1);
    func_0x0c1bbaba(uRam200ce048,1);
    func_0x0c1bbaba(uRam200cdfd0,1);
    func_0x0c1bbaba(uRam200ce040,1);
    func_0x0c1bbaba(uRam200cdfcc,1);
    func_0x0c1bbaba(uRam200ce044,1);
    func_0x0c1bbaba(uRam200cdfd4,1);
    func_0x0c1bba44(uRam200ce04c,1);
    func_0x0c1c309a(uRam200ce050,0x12,0);
    func_0x0c1c309a(uRam200ce050,0x12,0x20000);
    func_0x0c434f00(uRam200cdfd8,0);
    func_0x0c434f00(uRam200cdfd8,0x20000);
    func_0x0c1c309a(uRam200ce048,0x13,0);
    func_0x0c1c309a(uRam200ce048,0x13,0x20000);
    func_0x0c434f00(uRam200cdfd0,0);
    func_0x0c434f00(uRam200cdfd0,0x20000);
    func_0x0c1c309a(uRam200ce040,0x12,0);
    func_0x0c1c309a(uRam200ce040,0x12,0x20000);
    func_0x0c434f00(uRam200cdfcc,0);
    func_0x0c434f00(uRam200cdfcc,0x20000);
    func_0x0c1c309a(uRam200ce044,0x13,0);
    func_0x0c1c309a(uRam200ce044,0x13,0x20000);
    func_0x0c434f00(uRam200cdfd4,0);
    func_0x0c434f00(uRam200cdfd4,0x20000);
    func_0x0c1dbc78(uRam200ce050,0,7);
    func_0x0c1dbc38(uRam200ce050,7,0);
    func_0x0c1dd05c(uRam200cdfd8,0,9);
    func_0x0c1dca2a(uRam200cdfd8,9);
    func_0x0c1dbc78(uRam200ce048,0,0x12);
    func_0x0c1dbc38(uRam200ce048,0x12,0);
    func_0x0c1dd05c(uRam200cdfd0,0,9);
    func_0x0c1dca2a(uRam200cdfd0,9);
    func_0x0c1dbc78(uRam200ce040,0,0xe);
    func_0x0c1dbc38(uRam200ce040,0xe,0);
    func_0x0c1dd05c(uRam200cdfcc,0,9);
    func_0x0c1dca2a(uRam200cdfcc,9);
    func_0x0c1dbc78(uRam200ce044,0,0x12);
    func_0x0c1dbc38(uRam200ce044,0x12,0);
    func_0x0c1dd05c(uRam200cdfd4,0,9);
    sVar1 = -0x54;
    uVar3 = uRam200cdfd4;
    goto code_r0x0c285868;
  case 8:
    func_0x0c1bbaba(uRam200ce050,1);
    func_0x0c1bbaba(uRam200cdfd8,1);
    func_0x0c1bbaba(uRam200ce048,1);
    func_0x0c1bbaba(uRam200cdfd0,1);
    func_0x0c1bbaba(uRam200ce040,1);
    func_0x0c1bbaba(uRam200cdfcc,1);
    func_0x0c1bbaba(uRam200ce044,1);
    func_0x0c1bbaba(uRam200cdfd4,1);
    func_0x0c1bbaba(uRam200ce04c,1);
    func_0x0c1c309a(uRam200ce050,0x12,0);
    func_0x0c1c309a(uRam200ce050,0x12,0x20000);
    func_0x0c434f00(uRam200cdfd8,0);
    func_0x0c434f00(uRam200cdfd8,0x20000);
    func_0x0c1c309a(uRam200ce048,0x13,0);
    func_0x0c1c309a(uRam200ce048,0x13,0x20000);
    func_0x0c434f00(uRam200cdfd0,0);
    func_0x0c434f00(uRam200cdfd0,0x20000);
    func_0x0c1c309a(uRam200ce040,0x12,0);
    func_0x0c1c309a(uRam200ce040,0x12,0x20000);
    func_0x0c434f00(uRam200cdfcc,0);
    func_0x0c434f00(uRam200cdfcc,0x20000);
    func_0x0c1c309a(uRam200ce044,0x13,0);
    func_0x0c1c309a(uRam200ce044,0x13,0x20000);
    func_0x0c434f00(uRam200cdfd4,0);
    func_0x0c434f00(uRam200cdfd4,0x20000);
    func_0x0c1c309a(uRam200ce04c,0x12,0);
    func_0x0c1c309a(uRam200ce04c,0x12,0x20000);
    func_0x0c1dbc78(uRam200ce050,0,7);
    func_0x0c1dbc38(uRam200ce050,7,0);
    func_0x0c1dd05c(uRam200cdfd8,0,9);
    func_0x0c1dca2a(uRam200cdfd8,9);
    func_0x0c1dbc78(uRam200ce048,0,0x12);
    func_0x0c1dbc38(uRam200ce048,0x12,0);
    func_0x0c1dd05c(uRam200cdfd0,0,9);
    func_0x0c1dca2a(uRam200cdfd0,9);
    func_0x0c1dbc78(uRam200ce040,0,0xe);
    func_0x0c1dbc38(uRam200ce040,0xe,0);
    func_0x0c1dd05c(uRam200cdfcc,0,9);
    func_0x0c1dca2a(uRam200cdfcc,9);
    func_0x0c1dbc78(uRam200ce044,0,0x12);
    func_0x0c1dbc38(uRam200ce044,0x12,0);
    func_0x0c1dd05c(uRam200cdfd4,0,9);
    puVar7 = (undefined4 *)0x200ce04c;
    func_0x0c1dca2a(uRam200cdfd4,9);
    func_0x0c1dbc78(uRam200ce04c,0,7);
    iVar6 = (uVar5 & 0xffff) - 0x5d;
code_r0x0c285c94:
    uVar3 = *puVar7;
code_r0x0c285992:
    func_0x0c1dbc38(uVar3,iVar6,0);
    goto code_r0x0c28534e;
  default:
    func_0x0c1bbaba(uRam200ce050,1);
    func_0x0c1bba44(uRam200cdfd8,1);
    func_0x0c1bba44(uRam200ce048,1);
    func_0x0c1bba44(uRam200cdfd0,1);
    func_0x0c1bba44(uRam200ce040,1);
    func_0x0c1bba44(uRam200cdfcc,1);
    func_0x0c1bba44(uRam200ce044,1);
    func_0x0c1bba44(uRam200cdfd4,1);
    func_0x0c1bba44(uRam200ce04c,1);
    func_0x0c1c309a(uRam200ce050,0x12,0);
    func_0x0c1c309a(uRam200ce050,0x12,0x20000);
    func_0x0c1dbc78(uRam200ce050,0,7);
    func_0x0c1dbc38(uRam200ce050,uVar5 & 0xffff,0);
    func_0x0c1c2f3a(uRam200ce050,0xff330b09,0);
    func_0x0c1c301a(uRam200cdfd8,0xff330b09,0);
    func_0x0c1c2f3a(uRam200ce048,0xff330b09,0);
    func_0x0c1c301a(uRam200cdfd0,0xff330b09,0);
    func_0x0c1c2f3a(uRam200ce040,0xff330b09,0);
    func_0x0c1c301a(uRam200cdfcc,0xff330b09,0);
    func_0x0c1c2f3a(uRam200ce044,0xff330b09,0);
    func_0x0c1c301a(uRam200cdfd4,0xff330b09,0);
    func_0x0c1c2f3a(uRam200ce04c,0xff330b09,0);
    func_0x0c1c2f3a(uRam200ce050,0xffff352f,0x20000);
    FUN_0c281bec(2);
    goto code_r0x0c28534e;
  }
  func_0x0c1c2f3a(uVar2,uVar4,uVar3);
code_r0x0c28534e:
  uVar5 = uRam200cdcf4;
  if (99 < (int)uRam200cdcf4) {
    uVar5 = 100;
  }
  func_0x0c068300(auStack_38,0x2c6e3392,uVar5);
  puVar9 = auStack_38;
  func_0x0c06b0e8(6,0x2c6c1fb4,0x2c6be865,0x2c6c39d0,auStack_38);
  if ((int)uRam200cdcf4 < 100) {
    func_0x0c1bba44(uRam200ce0cc,1);
  }
  else {
    func_0x0c1bbaba();
    uVar5 = (uint)bRam200ce13c;
    if (uVar5 == 0) {
      uStack_44 = 0xb;
      uStack_40 = uVar5;
      uStack_3c = uVar5;
      func_0x0c06b0e8(6,0x2c6c1fe8,0x2c6b1b91,0x2c6c39d0,puVar9);
      func_0x0c3ddc68(&uStack_44);
    }
    else {
      bRam200ce13c = 0;
      func_0x0c06b0e8(6,0x2c6c201c,0x2c6bf787,0x2c6c39d0,puVar9);
    }
  }
  func_0x0c1e3e08(uRam200ce0dc,auStack_38);
  return;
}


