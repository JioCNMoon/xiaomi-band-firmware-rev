// FUN_0c570638 @ 0xc570638  (thumb)

void FUN_0c570638(undefined4 param_1)

{
  byte bVar1;
  longlong lVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int *unaff_r4;
  undefined4 uVar12;
  int unaff_r6;
  int unaff_r7;
  undefined1 uVar13;
  int iVar14;
  undefined1 uVar15;
  bool bVar16;
  
  func_0x0c4c8628(param_1,0x148);
  chartDataSetsParse();
  func_0x0c4c8500();
  *(undefined2 *)(unaff_r7 + 0x18) = 0x1a1a;
  *(undefined1 *)(unaff_r7 + 0x1a) = 0x1a;
  func_0x0c4c8cb8();
  func_0x0c4c9188();
  uVar3 = FUN_0c9891bc(*(undefined4 *)(*unaff_r4 + 0xc));
  iVar4 = func_0x0c4c86c0();
  if (iVar4 != 0) {
    uVar5 = FUN_0c3fa714(uVar3);
    func_0x0c4c8b70(uVar5,iVar4);
    func_0x0c4c9248(uVar3,uVar5);
  }
  iVar4 = *unaff_r4;
  uVar3 = FUN_0c98a9e0();
  *(undefined4 *)(iVar4 + 0x10) = uVar3;
  cli_parse_options();
  uVar3 = *(undefined4 *)(*unaff_r4 + 0x10);
  func_0x0c4c80a0(uVar3,8,0);
  func_0x0c4c93c0(uVar3,8,0);
  func_0x0c4c89c0(*(undefined4 *)(*unaff_r4 + 0x10),4,0x50000);
  func_0x0c4c7c60(*(undefined4 *)(*unaff_r4 + 0x10),4,0x50000);
  func_0x0c4c8960(*(undefined4 *)(*unaff_r4 + 0x10),0x80000);
  func_0x0c4c83f0(*(undefined4 *)(*unaff_r4 + 0x10),&UNK_0c62fb95,0x1d,0);
  iVar4 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 0x1c) = 0xdcc7;
  *(undefined1 *)(unaff_r7 + 0x1e) = 0;
  uVar3 = FUN_0c98e00c(*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(unaff_r7 + 0x1c),1);
  iVar4 = *unaff_r4;
  *(undefined4 *)(*(int *)(iVar4 + 0x10) + 0x18) = uVar3;
  FUN_0c98aad8(*(undefined4 *)(iVar4 + 0x10),0x960);
  FUN_0c98e144(*(undefined4 *)(*unaff_r4 + 0x10),uVar3,5);
  iVar14 = *unaff_r4;
  uVar3 = func_0x0c4c8f30(*(undefined4 *)(iVar14 + 4));
  iVar4 = *unaff_r4;
  *(undefined4 *)(iVar14 + 0x14) = uVar3;
  uVar3 = *(undefined4 *)(iVar4 + 0x14);
  *(undefined2 *)(unaff_r7 + 0x20) = 0x9999;
  *(undefined1 *)(unaff_r7 + 0x22) = 0x99;
  func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0x20),0);
  FUN_0c3ff898(*(undefined4 *)(*unaff_r4 + 0x14),0x2010ce5c,0xff,0);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r4 + 0x14),2,0);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x14),1,10,0x123);
  FUN_0c56ffc4(*(undefined4 *)(*unaff_r4 + 0x10),*(undefined4 *)(unaff_r7 + 0x2c));
  if (unaff_r6 != 0) {
    FUN_0c130d20(6,0x2cbdb87c,0x2cbdb86c,0x2cd37e34);
    FUN_0c9891f0(*(undefined4 *)(*unaff_r4 + 0xc));
  }
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + 0x10);
  if (bVar1 < 0x1a) {
    uVar3 = FUN_0c125c38(0x2cbdc614);
    uVar15 = 199;
    uVar13 = 0;
    uVar5 = 0x2cbdb67c;
    *(undefined4 *)(unaff_r7 + 8) = 0xdc;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
  }
  else if (bVar1 < 0x33) {
    uVar3 = FUN_0c125c38(0x2cbdb898);
    uVar15 = 0xb;
    uVar13 = 0xa3;
    uVar5 = 0x2cbdb6a8;
    *(undefined4 *)(unaff_r7 + 8) = 0xe5;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
  }
  else if (bVar1 < 0x51) {
    uVar3 = FUN_0c125c38(0x2cbdb8a8);
    uVar15 = 0;
    uVar13 = 0xff;
    uVar5 = 0x2cbdb6d4;
    *(undefined4 *)(unaff_r7 + 8) = 0xbb;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
  }
  else {
    uVar3 = FUN_0c125c38(0x2cbdb8bc);
    uVar15 = 5;
    uVar13 = 0xff;
    uVar5 = 0x2cbdb704;
    *(undefined4 *)(unaff_r7 + 8) = 0x8a;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
  }
  iVar14 = *unaff_r4;
  uVar3 = func_0x0c4c8f30();
  iVar4 = *unaff_r4;
  *(undefined4 *)(iVar14 + 0x18) = uVar3;
  func_0x0c4c9188(*(undefined4 *)(iVar4 + 0x18),1,6,0xce);
  uVar12 = *(undefined4 *)(*unaff_r4 + 0x18);
  uVar3 = Keyboard(0x2010d0f0);
  func_0x0c4c8e78(uVar12,uVar3,0);
  func_0x0c4c8d60(*(undefined4 *)(*unaff_r4 + 0x18),0x2cbbd668,
                  *(undefined1 *)(*(int *)(unaff_r7 + 0x2c) + 0x10));
  iVar14 = *unaff_r4;
  uVar3 = func_0x0c4c81e0(*(undefined4 *)(iVar14 + 4),0);
  chartDataSetsParse();
  func_0x0c4c8628(uVar3,0x200007d1);
  iVar4 = FUN_0c3fb834();
  if (iVar4 == 0) {
    uVar12 = func_0x0c4c8d58(uVar3,0);
    func_0x0c4c7fa0(uVar12,uVar5);
    *(undefined4 *)(unaff_r7 + 4) = uVar12;
    func_0x0c4c9188(uVar12,1,0,0);
    uVar5 = func_0x0c4c8f30(uVar3);
    func_0x0c4c9318(uVar5,0xd2,0);
    func_0x0c4c8bf8(uVar5,3);
    uVar12 = Keyboard(0x2010cee0);
    func_0x0c4c8e78(uVar5,uVar12,0);
    *(undefined1 *)(unaff_r7 + 0x24) = uVar15;
    *(char *)(unaff_r7 + 0x25) = (char)*(undefined4 *)(unaff_r7 + 8);
    *(undefined1 *)(unaff_r7 + 0x26) = uVar13;
    func_0x0c4c8a70(uVar5,*(undefined4 *)(unaff_r7 + 0x24),0);
    func_0x0c4c9490(uVar5,*(undefined4 *)(unaff_r7 + 0xc));
    func_0x0c4c8ef0(uVar5,*(undefined4 *)(unaff_r7 + 4),0xd,0);
  }
  else {
    uVar12 = func_0x0c4c8d58(uVar3,0);
    func_0x0c4c7fa0(uVar12,uVar5);
    func_0x0c4c9188(uVar12,3,0);
    uVar5 = func_0x0c4c8f30(uVar3);
    func_0x0c4c9318(uVar5,0xd2,0);
    func_0x0c4c8bf8(uVar5,3);
    uVar6 = Keyboard(0x2010cee0);
    func_0x0c4c8e78(uVar5,uVar6,0);
    *(undefined1 *)(unaff_r7 + 0x28) = uVar15;
    *(char *)(unaff_r7 + 0x29) = (char)*(undefined4 *)(unaff_r7 + 8);
    *(undefined1 *)(unaff_r7 + 0x2a) = uVar13;
    func_0x0c4c8a70(uVar5,*(undefined4 *)(unaff_r7 + 0x28),0);
    func_0x0c4c9490(uVar5,*(undefined4 *)(unaff_r7 + 0xc));
    func_0x0c4c8ef0(uVar5,uVar12,0xf,0);
  }
  iVar4 = *unaff_r4;
  *(undefined4 *)(iVar14 + 0x1c) = uVar3;
  func_0x0c4c8ef0(*(undefined4 *)(iVar4 + 0x1c),*(undefined4 *)(iVar4 + 0x18),0x14,5);
  func_0x0c4c8980(unaff_r7 + 0x40,0);
  FUN_0c130d20(6,0x2cbdb8cc,0x2cbdac74,0x2cd37e34);
  uVar7 = *(uint *)(*(int *)(unaff_r7 + 0x2c) + 0xc);
  uVar9 = *(uint *)(unaff_r7 + 0x30) - uVar7;
  uVar8 = *(int *)(unaff_r7 + 0x34) - (uint)(*(uint *)(unaff_r7 + 0x30) < uVar7);
  if ((int)uVar8 < (int)(uint)(uVar9 < 0xe10)) {
    if ((int)uVar8 < (int)(uint)(uVar9 < 0x3c)) {
      uVar5 = *(undefined4 *)(*unaff_r4 + 0x14);
      uVar3 = FUN_0c125c38(0x2cbdb964);
      func_0x0c4c8d60(uVar5,0x2cb417c4,uVar3);
    }
    else {
      uVar7 = ((uVar9 & 0xfffffff) + (uVar9 >> 0x1c | uVar8 * 0x10 & 0xfffffff) + (uVar8 >> 0x18) +
              ((int)uVar8 >> 0x1f & 0xdU)) % 0xf + ((int)uVar8 >> 0x1f & 0xfffffff2U);
      lVar2 = (ulonglong)(uVar9 - uVar7) * 0xeeeeeeef;
      uVar10 = (uint)lVar2;
      iVar4 = ((uVar8 - ((int)uVar7 >> 0x1f)) - (uint)(uVar9 < uVar7)) * -0x11111111 +
              (uVar9 - uVar7) * -0x11111112 + (int)((ulonglong)lVar2 >> 0x20);
      if (iVar4 < 0) {
        bVar16 = 0xfffffffc < uVar10;
        uVar10 = uVar10 + 3;
        iVar4 = iVar4 + (uint)bVar16;
      }
      uVar7 = uVar10 >> 2 | iVar4 << 0x1e;
      uVar3 = FUN_0c125c54(0x2cbdb94c,0x2cbdb94c,uVar7);
      FUN_0c12a8bc(unaff_r7 + 0x40,0x3f,uVar3,uVar7);
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r4 + 0x14),0x2cb417c4,unaff_r7 + 0x40);
    }
    goto LAB_0c5708a2;
  }
  *(uint *)(unaff_r7 + 0x30) = uVar7;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  iVar4 = FUN_0c134990(unaff_r7 + 0x30);
  readjust_scroll(unaff_r7 + 0x38,10);
  if (*(char *)(unaff_r7 + 0x38) == '\x01') {
    iVar14 = *(int *)(iVar4 + 8);
    if (iVar14 != 0) {
      if (iVar14 < 0xc) {
        uVar3 = 0x2cbdb914;
      }
      else {
        if (iVar14 != 0xc) {
          iVar11 = iVar14 + -0xc;
        }
        else {
          iVar11 = 0xc;
        }
        uVar3 = 0x2cbdb930;
        if (iVar14 != 0xc) {
          *(int *)(iVar4 + 8) = iVar11;
        }
      }
      goto LAB_0c5709a8;
    }
    uVar3 = FUN_0c125c38(0x2cbdb914);
    FUN_0c12a8bc(unaff_r7 + 0x40,0x3f,uVar3,0xc);
  }
  else {
    uVar3 = 0x2cbdb8fc;
LAB_0c5709a8:
    uVar3 = FUN_0c125c38(uVar3);
    FUN_0c12a8bc(unaff_r7 + 0x40,0x3f,uVar3,*(undefined4 *)(iVar4 + 8));
  }
  func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + 0x14),unaff_r7 + 0x40);
  func_0x0c4c8d60(*(undefined4 *)(*unaff_r4 + 0x14),0x2cb417c4,unaff_r7 + 0x40);
LAB_0c5708a2:
  iVar4 = FUN_0c3fb834();
  if (iVar4 != 0) {
    func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x18),3,0xfffffffa,0xce);
    func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x1c),*(undefined4 *)(*unaff_r4 + 0x18),0x11,
                    0xfffffffb);
    func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x14),3,0xfffffff6,0x123);
  }
  if (*(int *)(unaff_r7 + 0x2c) != 0) {
    FUN_0c5fc1fc();
  }
  return;
}


