// alipay_refresh_qrcode @ 0xc0efdd4  (thumb)

void alipay_refresh_qrcode(undefined1 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;
  byte abStack_2cc [2];
  undefined2 uStack_2ca;
  undefined1 uStack_242;
  short sStack_240;
  int iStack_23c;
  undefined1 auStack_208 [484];
  
  *(undefined1 *)(param_3 + 0xb) = param_1;
  iVar3 = func_0x0c071170(0x1000);
  if (iVar3 == 0) {
    func_0x0c06b0e8(3,0x2c6472e9,0x2c7439c5,0x2c6496ac);
  }
  else {
    iVar4 = func_0x0c071170(800);
    if (iVar4 == 0) {
      func_0x0c06b0e8(3,0x2c647303,0x2c7439c5,0x2c6496ac);
    }
    else {
      func_0x0c4349c0(auStack_208,0,0x1e0);
      abStack_2cc[0] = 10;
      func_0x0c4d3e64(auStack_208,abStack_2cc);
      puVar12 = auStack_208;
      iVar8 = iVar4;
      for (uVar9 = 0; uVar10 = uVar9 & 0xff, iVar11 = iRam200a1644,
          (int)uVar9 < (int)(uint)abStack_2cc[0]; uVar9 = uVar9 + 1) {
        if (uVar9 == 0x28) {
          uVar10 = 0x28;
          break;
        }
        func_0x0c3413a6(iVar8,puVar12);
        *(undefined1 **)(iVar8 + 8) = puVar12 + 0xe;
        *(undefined1 *)(iVar8 + 0x13) = puVar12[6];
        uVar7 = *(undefined4 *)(puVar12 + 8);
        *(undefined1 *)(iVar8 + 0x12) = 0;
        *(undefined4 *)(iVar8 + 0xc) = uVar7;
        *(undefined1 *)(iVar8 + 0x10) = 1;
        uVar2 = alipay_refresh_barcode(iVar8);
        *(undefined1 *)(iVar8 + 0x11) = uVar2;
        iVar8 = iVar8 + 0x14;
        puVar12 = puVar12 + 0x30;
      }
      for (; uVar9 = uVar10, iVar8 = iRam200a1808, iVar11 != 0x200a1640;
          iVar11 = *(int *)(iVar11 + 4)) {
        if (uVar10 < 0x28) {
          iVar8 = *(int *)(iVar11 + 0x2c);
          bVar1 = *(byte *)(iVar8 + 0x40);
          if ((bVar1 - 0x10 < 3) && (*(char *)(iVar8 + 0x3f) == '\x01')) {
            for (iVar6 = 0; iVar6 < (int)uVar10; iVar6 = iVar6 + 1) {
              iVar5 = func_0x0c3451cc(iVar6 * 0x14 + iVar4,iVar8);
              if (iVar5 != 0) goto LAB_0c0eff22;
            }
            uVar2 = *(undefined1 *)(iVar8 + 0x3d);
            iVar6 = iVar4 + uVar10 * 0x14;
            func_0x0c3413a6(iVar6,iVar8);
            *(undefined1 *)(iVar6 + 0x13) = uVar2;
            *(uint *)(iVar6 + 0xc) = (uint)bVar1;
            *(int *)(iVar6 + 8) = iVar8 + 0x18;
            *(undefined2 *)(iVar6 + 0x10) = 0x100;
            *(undefined1 *)(iVar6 + 0x12) = 0;
            uVar10 = uVar10 + 1 & 0xff;
          }
        }
LAB_0c0eff22:
      }
      while ((iVar8 != 0x200a1804 && (uVar9 < 0x28))) {
        for (iVar11 = 0; iVar11 < (int)uVar10; iVar11 = iVar11 + 1) {
          iVar6 = func_0x0c3451cc(iVar11 * 0x14 + iVar4);
          if (iVar6 != 0) goto LAB_0c0eff90;
        }
        iVar11 = iVar4 + (short)uVar9 * 0x14;
        func_0x0c3413a6();
        *(int *)(iVar11 + 8) = iVar8 + 0x17;
        *(undefined1 *)(iVar11 + 0x13) = *(undefined1 *)(iVar8 + 0x36);
        uVar9 = uVar9 + 1 & 0xff;
        *(int *)(iVar11 + 0xc) = (int)*(char *)(iVar8 + 0x37);
        uVar2 = *(undefined1 *)(iVar8 + 0x16);
        *(undefined1 *)(iVar11 + 0x10) = 0;
        *(undefined1 *)(iVar11 + 0x12) = uVar2;
        *(undefined1 *)(iVar11 + 0x11) = *(undefined1 *)(iVar8 + 0x3a);
LAB_0c0eff90:
        iVar8 = *(int *)(iVar8 + 4);
      }
      iVar8 = iVar4;
      for (iVar11 = 0; iVar11 < (int)uVar9; iVar11 = iVar11 + 1) {
        uVar7 = func_0x0c3451e0(iVar8);
        func_0x0c06b0e8(6,0x2c64731e,0x2c7439c5,0x2c6496ac,uVar7,(int)*(char *)(iVar8 + 0x12),
                        *(undefined1 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0xc),
                        *(undefined1 *)(iVar8 + 0x11),*(undefined4 *)(iVar8 + 8),
                        *(undefined1 *)(iVar8 + 0x13));
        iVar8 = iVar8 + 0x14;
      }
      func_0x0c4349c0(abStack_2cc,0,0xc4);
      uStack_2ca = 0xc01;
      uStack_242 = 1;
      sStack_240 = (short)uVar9;
      iStack_23c = iVar4;
      iVar8 = func_0x0c3b5020(9,0xb,abStack_2cc,0xc4,iVar3,0x1000);
      if (iVar8 != 0) {
        func_0x0c454e8c(iVar3,iVar8);
      }
      func_0x0c070790(iVar4);
    }
    func_0x0c070790(iVar3);
  }
  return;
}


