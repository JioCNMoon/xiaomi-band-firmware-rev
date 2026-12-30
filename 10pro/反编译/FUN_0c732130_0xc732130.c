// FUN_0c732130 @ 0xc732130  (thumb)

void FUN_0c732130(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puStack_1c;
  
  if (-1 < iRam200e1c0c << 0x1e) {
    return;
  }
  iVar7 = clear_realtime_tw_hidden();
  iVar8 = func_0x0c4c85b0();
  FUN_0c12a83c(iVar8 + iVar7,0x2cc86224,param_1);
  switch(param_3) {
  case 0:
    iVar8 = func_0x0c4c85b0(iVar7);
    uVar2 = uRam2cc2caae;
    uVar1 = uRam2cc2caac;
    uVar4 = uRam2cc2caa8;
    uVar9 = uRam2cc2caa4;
    *(undefined4 *)(iVar7 + iVar8) = uRam2cc2caa0;
    iVar8 = iVar7 + iVar8;
    *(undefined4 *)(iVar8 + 4) = uVar9;
    *(undefined4 *)(iVar8 + 8) = uVar4;
    *(undefined2 *)(iVar8 + 0xc) = uVar1;
    *(undefined1 *)(iVar8 + 0xe) = uVar2;
    break;
  case 1:
    iVar8 = func_0x0c4c85b0(iVar7);
    uVar2 = uRam2cc2cab8;
    uVar9 = uRam2cc2cab4;
    *(undefined4 *)(iVar7 + iVar8) = uRam2cc2cab0;
    *(undefined4 *)(iVar7 + iVar8 + 4) = uVar9;
    *(undefined1 *)(iVar7 + iVar8 + 8) = uVar2;
    break;
  case 2:
    iVar8 = func_0x0c4c85b0(iVar7);
    uVar5 = uRam2cc2cac8;
    uVar4 = uRam2cc2cac4;
    uVar9 = uRam2cc2cac0;
    iVar11 = iVar7 + iVar8;
    *(undefined4 *)(iVar7 + iVar8) = uRam2cc2cabc;
    uVar6 = uRam2cc2cacc;
    *(undefined4 *)(iVar11 + 8) = uVar4;
    uVar2 = uRam2cc2cad0;
    *(undefined4 *)(iVar11 + 4) = uVar9;
    *(undefined4 *)(iVar11 + 0xc) = uVar5;
    *(undefined4 *)(iVar11 + 0x10) = uVar6;
    *(undefined1 *)(iVar11 + 0x14) = uVar2;
    break;
  case 3:
    iVar8 = func_0x0c4c85b0(iVar7);
    uVar5 = uRam2cc2cae0;
    uVar4 = uRam2cc2cadc;
    uVar9 = uRam2cc2cad8;
    iVar11 = iVar7 + iVar8;
    *(undefined4 *)(iVar7 + iVar8) = uRam2cc2cad4;
    *(undefined4 *)(iVar11 + 4) = uVar9;
    uVar2 = uRam2cc2cae4;
    *(undefined4 *)(iVar11 + 8) = uVar4;
    *(undefined4 *)(iVar11 + 0xc) = uVar5;
    *(undefined1 *)(iVar11 + 0x10) = uVar2;
    break;
  case 4:
    iVar8 = func_0x0c4c85b0(iVar7);
    uVar5 = uRam2cc2caf4;
    uVar4 = uRam2cc2caf0;
    uVar9 = uRam2cc2caec;
    iVar11 = iVar7 + iVar8;
    *(undefined4 *)(iVar7 + iVar8) = uRam2cc2cae8;
    uVar6 = uRam2cc2caf8;
    *(undefined4 *)(iVar11 + 8) = uVar4;
    uVar1 = uRam2cc2cafc;
    *(undefined4 *)(iVar11 + 4) = uVar9;
    *(undefined4 *)(iVar11 + 0xc) = uVar5;
    *(undefined4 *)(iVar11 + 0x10) = uVar6;
    *(undefined2 *)(iVar11 + 0x14) = uVar1;
  }
  if (param_2 == (undefined4 *)0x0) goto LAB_0c73249e;
  FUN_0c72e628(iVar7,0x2cc2cb00,param_2 + 0x19);
  FUN_0c72e628(iVar7,0x2cc2cb10,param_2 + 0x1b);
  FUN_0c72e628(iVar7,0x2cc2cb20,param_2 + 0x1d);
  iVar8 = func_0x0c4c85b0(iVar7);
  FUN_0c12a83c(iVar8 + iVar7,0x2cc2cb30,0,*param_2,param_2[1]);
  FUN_0c72e5c0(iVar7,param_2);
  iVar8 = func_0x0c4c85b0(iVar7);
  uVar9 = FUN_0c72adac(param_2 + 6);
  FUN_0c12a83c(iVar8 + iVar7,0x2cc2cb4c,uVar9);
  iVar8 = func_0x0c4c85b0(iVar7);
  uVar9 = FUN_0c72adac(param_2 + 8);
  FUN_0c12a83c(iVar8 + iVar7,0x2cc2cb58,uVar9);
  iVar8 = func_0x0c4c85b0(iVar7);
  uVar9 = FUN_0c72adac(param_2 + 10);
  FUN_0c12a83c(iVar8 + iVar7,0x2cc2cb60,uVar9);
  iVar8 = func_0x0c4c85b0(iVar7);
  uVar9 = FUN_0c72adac(param_2 + 0xc);
  FUN_0c12a83c(iVar8 + iVar7,0x2cc2cb6c,uVar9);
  iVar8 = func_0x0c4c85b0(iVar7);
  uVar9 = uRam2cc2cb78;
  *(undefined4 *)(iVar7 + iVar8) = uRam2cc2cb74;
  *(undefined4 *)(iVar7 + iVar8 + 4) = uVar9;
  uVar5 = uRam2cc2cb88;
  uVar4 = uRam2cc2cb84;
  uVar9 = uRam2cc2cb80;
  if (param_2[2] != 0) {
    iVar11 = iVar7 + iVar8 + 7;
    *(undefined4 *)(iVar7 + iVar8 + 7) = uRam2cc2cb7c;
    *(undefined4 *)(iVar11 + 4) = uVar9;
    *(undefined4 *)(iVar11 + 8) = uVar4;
    *(undefined4 *)(iVar11 + 0xc) = uVar5;
    uVar5 = uRam2cc2cb98;
    uVar4 = uRam2cc2cb94;
    uVar9 = uRam2cc2cb90;
    *(undefined4 *)(iVar11 + 0x10) = uRam2cc2cb8c;
    *(undefined4 *)(iVar11 + 0x14) = uVar9;
    *(undefined4 *)(iVar11 + 0x18) = uVar4;
    *(undefined4 *)(iVar11 + 0x1c) = uVar5;
  }
  if (param_2[3] != 0) {
    iVar8 = func_0x0c4c85b0(iVar7);
    uVar5 = uRam2cc2cba8;
    uVar4 = uRam2cc2cba4;
    uVar9 = uRam2cc2cba0;
    iVar11 = iVar7 + iVar8;
    *(undefined4 *)(iVar7 + iVar8) = uRam2cc2cb9c;
    *(undefined4 *)(iVar11 + 8) = uVar4;
    uVar1 = uRam2cc2cbac;
    *(undefined4 *)(iVar11 + 4) = uVar9;
    *(undefined2 *)(iVar11 + 0x10) = uVar1;
    uVar2 = uRam2cc2cbae;
    *(undefined4 *)(iVar11 + 0xc) = uVar5;
    *(undefined1 *)(iVar11 + 0x12) = uVar2;
  }
  if (param_2[4] != 0) {
    iVar8 = func_0x0c4c85b0(iVar7);
    uVar5 = uRam2cc2cbbc;
    uVar4 = uRam2cc2cbb8;
    uVar9 = uRam2cc2cbb4;
    iVar11 = iVar7 + iVar8;
    *(undefined4 *)(iVar7 + iVar8) = uRam2cc2cbb0;
    uVar6 = uRam2cc2cbc0;
    *(undefined4 *)(iVar11 + 4) = uVar9;
    *(undefined4 *)(iVar11 + 8) = uVar4;
    *(undefined4 *)(iVar11 + 0xc) = uVar5;
    *(undefined4 *)(iVar11 + 0x10) = uVar6;
  }
  FUN_0c72a904(iVar7);
  iVar8 = func_0x0c4c85b0(iVar7);
  *(undefined2 *)(iVar7 + iVar8) = uRam2cb484ac;
  FUN_0c12a83c(iVar8 + 1 + iVar7,0x2cc2cbc4,param_2[0x24],param_2[0x25]);
  iVar8 = func_0x0c4c85b0(iVar7);
  FUN_0c12a83c(iVar8 + iVar7,0x2cc2cbe4,*(undefined2 *)(param_2 + 0x27),*(undefined2 *)((int)param_2 + 0xa6),
     *(undefined2 *)((int)param_2 + 0x9e),*(undefined2 *)(param_2 + 0x2a),
     *(undefined2 *)(param_2 + 0x28),*(undefined2 *)((int)param_2 + 0xaa),
     *(undefined2 *)((int)param_2 + 0xa2),*(undefined2 *)(param_2 + 0x2b),
     *(undefined2 *)(param_2 + 0x29),*(undefined2 *)((int)param_2 + 0xae));
  puStack_1c = param_2 + 0x2c;
  FUN_0c72f218(iVar7,0x2cc2cc1c,0x2cc2cc27,&puStack_1c,(int)param_2 + 0xb1,0);
  iVar8 = func_0x0c4c85b0(iVar7);
  uVar9 = FUN_0c738de0(param_2,1);
  FUN_0c12a83c(iVar8 + iVar7,0x2cc2cc2c,uVar9,*(undefined1 *)((int)param_2 + 0x119));
  iVar8 = func_0x0c4c85b0(iVar7);
  uVar9 = FUN_0c738de0(param_2,2);
  FUN_0c12a83c(iVar8 + iVar7,0x2cc2cc44,uVar9,*(undefined1 *)((int)param_2 + 0x11a));
  iVar8 = func_0x0c4c85b0(iVar7);
  uVar2 = uRam2cc2cc66;
  uVar1 = uRam2cc2cc64;
  *(undefined4 *)(iVar7 + iVar8) = uRam2cc2cc60;
  *(undefined2 *)(iVar7 + iVar8 + 4) = uVar1;
  *(undefined1 *)(iVar7 + iVar8 + 6) = uVar2;
  uVar5 = uRam2cc2cc74;
  uVar4 = uRam2cc2cc70;
  uVar9 = uRam2cc2cc6c;
  iVar11 = param_2[0x23];
  if (iVar11 << 0x1f < 0) {
    iVar11 = iVar7 + iVar8 + 6;
    *(undefined4 *)(iVar7 + iVar8 + 6) = uRam2cc2cc68;
    *(undefined4 *)(iVar11 + 8) = uVar4;
    uVar1 = uRam2cc2cc78;
    *(undefined4 *)(iVar11 + 4) = uVar9;
    *(undefined4 *)(iVar11 + 0xc) = uVar5;
    *(undefined2 *)(iVar11 + 0x10) = uVar1;
    iVar11 = param_2[0x23];
  }
  if (iVar11 << 0x1e < 0) {
    iVar8 = func_0x0c4c85b0(iVar7);
    uVar5 = uRam2cc2cc88;
    uVar4 = uRam2cc2cc84;
    uVar9 = uRam2cc2cc80;
    iVar11 = iVar7 + iVar8;
    *(undefined4 *)(iVar7 + iVar8) = uRam2cc2cc7c;
    *(undefined4 *)(iVar11 + 0xc) = uVar5;
    uVar1 = uRam2cc2cc8c;
    *(undefined4 *)(iVar11 + 4) = uVar9;
    *(undefined2 *)(iVar11 + 0x10) = uVar1;
    uVar2 = uRam2cc2cc8e;
    *(undefined4 *)(iVar11 + 8) = uVar4;
    *(undefined1 *)(iVar11 + 0x12) = uVar2;
    iVar11 = param_2[0x23];
  }
  if (iVar11 << 0x1d < 0) {
    iVar8 = func_0x0c4c85b0(iVar7);
    uVar1 = uRam2cc2cc98;
    uVar9 = uRam2cc2cc94;
    *(undefined4 *)(iVar7 + iVar8) = uRam2cc2cc90;
    *(undefined4 *)(iVar8 + iVar7 + 4) = uVar9;
    *(undefined2 *)(iVar8 + iVar7 + 8) = uVar1;
    iVar11 = param_2[0x23];
  }
  if (iVar11 << 0x1c < 0) {
    iVar8 = func_0x0c4c85b0(iVar7);
    uVar5 = uRam2cc2cca8;
    uVar4 = uRam2cc2cca4;
    uVar9 = uRam2cc2cca0;
    iVar11 = iVar7 + iVar8;
    *(undefined4 *)(iVar7 + iVar8) = uRam2cc2cc9c;
    *(undefined4 *)(iVar11 + 0xc) = uVar5;
    uVar5 = uRam2cc2ccac;
    *(undefined2 *)(iVar11 + 0x14) = uRam2cc2ccb0;
    uVar2 = uRam2cc2ccb2;
    *(undefined4 *)(iVar11 + 4) = uVar9;
    *(undefined4 *)(iVar11 + 8) = uVar4;
    *(undefined4 *)(iVar11 + 0x10) = uVar5;
    *(undefined1 *)(iVar11 + 0x16) = uVar2;
    iVar11 = param_2[0x23];
  }
  if (iVar11 << 0x1b < 0) {
    iVar8 = func_0x0c4c85b0(iVar7);
    uVar2 = uRam2cc2ccbc;
    uVar9 = uRam2cc2ccb8;
    *(undefined4 *)(iVar7 + iVar8) = uRam2cc2ccb4;
    *(undefined4 *)(iVar8 + iVar7 + 4) = uVar9;
    *(undefined1 *)(iVar8 + iVar7 + 8) = uVar2;
    iVar11 = param_2[0x23];
  }
  if (iVar11 << 0x1a < 0) {
    iVar8 = func_0x0c4c85b0(iVar7);
    uVar4 = uRam2cc2ccc8;
    uVar9 = uRam2cc2ccc4;
    *(undefined4 *)(iVar7 + iVar8) = uRam2cc2ccc0;
    *(undefined4 *)(iVar8 + iVar7 + 4) = uVar9;
    *(undefined4 *)(iVar8 + iVar7 + 8) = uVar4;
    iVar11 = param_2[0x23];
  }
  if (iVar11 << 0x18 < 0) {
    iVar8 = func_0x0c4c85b0(iVar7);
    uVar1 = uRam2cc2b890;
    uVar9 = uRam2cc2b88c;
    *(undefined4 *)(iVar7 + iVar8) = uRam2cc2b888;
    *(undefined4 *)(iVar8 + iVar7 + 4) = uVar9;
    *(undefined2 *)(iVar8 + iVar7 + 8) = uVar1;
    iVar11 = param_2[0x23];
  }
  if (iVar11 << 0x16 < 0) {
    iVar8 = func_0x0c4c85b0(iVar7);
    uVar1 = uRam2cc2ccd8;
    uVar4 = uRam2cc2ccd4;
    uVar9 = uRam2cc2ccd0;
    iVar11 = iVar7 + iVar8;
    *(undefined4 *)(iVar7 + iVar8) = uRam2cc2cccc;
    *(undefined4 *)(iVar11 + 4) = uVar9;
    *(undefined4 *)(iVar11 + 8) = uVar4;
    *(undefined2 *)(iVar11 + 0xc) = uVar1;
    iVar11 = param_2[0x23];
  }
  if (iVar11 << 0x15 < 0) {
    iVar8 = func_0x0c4c85b0(iVar7);
    uVar1 = uRam2cc2cce4;
    uVar9 = uRam2cc2cce0;
    *(undefined4 *)(iVar7 + iVar8) = uRam2cc2ccdc;
    *(undefined4 *)(iVar8 + iVar7 + 4) = uVar9;
    *(undefined2 *)(iVar8 + iVar7 + 8) = uVar1;
    iVar11 = param_2[0x23];
  }
  if (iVar11 << 0x14 < 0) {
    iVar8 = func_0x0c4c85b0(iVar7);
    uVar5 = uRam2cc2ccf4;
    uVar4 = uRam2cc2ccf0;
    uVar9 = uRam2cc2ccec;
    iVar11 = iVar7 + iVar8;
    *(undefined4 *)(iVar7 + iVar8) = uRam2cc2cce8;
    *(undefined4 *)(iVar11 + 4) = uVar9;
    *(undefined4 *)(iVar11 + 8) = uVar4;
    *(undefined4 *)(iVar11 + 0xc) = uVar5;
    uVar2 = uRam2cc2cd04;
    uVar4 = uRam2cc2cd00;
    uVar9 = uRam2cc2ccfc;
    *(undefined4 *)(iVar11 + 0x10) = uRam2cc2ccf8;
    *(undefined4 *)(iVar11 + 0x14) = uVar9;
    *(undefined4 *)(iVar11 + 0x18) = uVar4;
    *(undefined1 *)(iVar11 + 0x1c) = uVar2;
    iVar11 = param_2[0x23];
  }
  if (iVar11 << 0x13 < 0) {
    iVar8 = func_0x0c4c85b0(iVar7);
    uVar5 = uRam2cc2cd14;
    uVar4 = uRam2cc2cd10;
    uVar9 = uRam2cc2cd0c;
    iVar11 = iVar7 + iVar8;
    *(undefined4 *)(iVar7 + iVar8) = uRam2cc2cd08;
    uVar6 = uRam2cc2cd18;
    *(undefined4 *)(iVar11 + 0xc) = uVar5;
    uVar2 = uRam2cc2cd1c;
    *(undefined4 *)(iVar11 + 4) = uVar9;
    *(undefined4 *)(iVar11 + 8) = uVar4;
    *(undefined4 *)(iVar11 + 0x10) = uVar6;
    *(undefined1 *)(iVar11 + 0x14) = uVar2;
    iVar11 = param_2[0x23];
  }
  if (iVar11 << 0x12 < 0) {
    iVar8 = func_0x0c4c85b0(iVar7);
    uVar4 = uRam2cc2cd28;
    uVar9 = uRam2cc2cd24;
    *(undefined4 *)(iVar7 + iVar8) = uRam2cc2cd20;
    *(undefined4 *)(iVar8 + iVar7 + 4) = uVar9;
    *(undefined4 *)(iVar8 + iVar7 + 8) = uVar4;
    iVar11 = param_2[0x23];
  }
  if (iVar11 << 0x11 < 0) {
    iVar8 = func_0x0c4c85b0(iVar7);
    uVar2 = uRam2cc2cd36;
    uVar1 = uRam2cc2cd34;
    uVar9 = uRam2cc2cd30;
    *(undefined4 *)(iVar7 + iVar8) = uRam2cc2cd2c;
    iVar8 = iVar7 + iVar8;
    *(undefined4 *)(iVar8 + 4) = uVar9;
    *(undefined2 *)(iVar8 + 8) = uVar1;
    *(undefined1 *)(iVar8 + 10) = uVar2;
    iVar11 = param_2[0x23];
  }
  iVar8 = func_0x0c4c85b0(iVar7);
  FUN_0c12a83c(iVar8 + iVar7,0x2cc2cd38,iVar11);
  iVar8 = func_0x0c4c85b0(iVar7);
  uVar4 = uRam2cc2cd48;
  uVar9 = uRam2cc2cd44;
  *(undefined4 *)(iVar7 + iVar8) = uRam2cc2cd40;
  *(undefined4 *)(iVar8 + iVar7 + 8) = uVar4;
  *(undefined4 *)(iVar8 + iVar7 + 4) = uVar9;
  FUN_0c731ea0(iVar7,*(undefined1 *)((int)param_2 + 0x121));
  iVar8 = func_0x0c4c85b0(iVar7);
  uVar1 = uRam2cc2ca74;
  *(undefined4 *)(iVar7 + iVar8) = uRam2cc2ca70;
  *(undefined2 *)(iVar7 + iVar8 + 4) = uVar1;
  uVar3 = uRam2cc2ca64;
  uVar1 = uRam2cc2ca54;
  uVar10 = (uint)*(byte *)(param_2 + 0x48);
  if (*(char *)(param_2 + 0x48) < '\0') {
    *(undefined4 *)(iVar7 + iVar8 + 5) = uRam2cc2ca50;
    *(undefined2 *)(iVar7 + iVar8 + 5 + 4) = uVar1;
    if ((int)(uVar10 << 0x19) < 0) goto LAB_0c7325c4;
  }
  else if ((int)(uVar10 << 0x19) < 0) {
LAB_0c7325c4:
    iVar8 = func_0x0c4c85b0(iVar7);
    uVar2 = uRam2cc2ca5c;
    *(undefined4 *)(iVar7 + iVar8) = uRam2cc2ca58;
    *(undefined1 *)(iVar7 + iVar8 + 4) = uVar2;
  }
  else if (uVar10 == 0) {
    *(undefined4 *)(iVar7 + iVar8 + 5) = uRam2cc2ca60;
    *(undefined2 *)(iVar7 + iVar8 + 5 + 4) = uVar3;
  }
  iVar8 = func_0x0c4c85b0(iVar7);
  *(undefined2 *)(iVar7 + iVar8) = uRam2cb484ac;
LAB_0c73249e:
  FUN_0c72a930(0x2cb5acfc,0x2cc2cd4c,iVar7);
  return;
}


