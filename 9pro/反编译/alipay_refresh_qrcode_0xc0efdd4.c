// alipay_refresh_qrcode @ 0xc0efdd4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined1 *puVar13;
  byte abStack_2cc [2];
  undefined2 uStack_2ca;
  undefined1 uStack_242;
  short sStack_240;
  int iStack_23c;
  undefined1 auStack_208 [484];
  
  *(undefined1 *)(param_3 + 0xb) = param_1;
  iVar3 = FUN_0c071170(0x1000);
  if (iVar3 == 0) {
    FUN_0c06b0e8(3,0x2c6472e9,_FUN_0c0f0034,0x2c6496ac);
  }
  else {
    iVar4 = FUN_0c071170(800);
    if (iVar4 == 0) {
      FUN_0c06b0e8(3,0x2c647303,_FUN_0c0f0034,0x2c6496ac);
    }
    else {
      func_0x0c4349c0(auStack_208,0,0x1e0);
      abStack_2cc[0] = 10;
      FUN_0c4d3e64(auStack_208,abStack_2cc);
      puVar13 = auStack_208;
      iVar8 = iVar4;
      for (uVar10 = 0; uVar11 = uVar10 & 0xff, iVar12 = iRam200a1644,
          (int)uVar10 < (int)(uint)abStack_2cc[0]; uVar10 = uVar10 + 1) {
        if (uVar10 == 0x28) {
          uVar11 = 0x28;
          break;
        }
        FUN_0c3413a6(iVar8,puVar13);
        *(undefined1 **)(iVar8 + 8) = puVar13 + 0xe;
        *(undefined1 *)(iVar8 + 0x13) = puVar13[6];
        uVar9 = *(undefined4 *)(puVar13 + 8);
        *(undefined1 *)(iVar8 + 0x12) = 0;
        *(undefined4 *)(iVar8 + 0xc) = uVar9;
        *(undefined1 *)(iVar8 + 0x10) = 1;
        uVar2 = alipay_refresh_barcode(iVar8);
        *(undefined1 *)(iVar8 + 0x11) = uVar2;
        iVar8 = iVar8 + 0x14;
        puVar13 = puVar13 + 0x30;
      }
      for (; uVar10 = uVar11, iVar8 = iRam200a1808, iVar12 != 0x200a1640;
          iVar12 = *(int *)(iVar12 + 4)) {
        if (uVar11 < 0x28) {
          iVar8 = *(int *)(iVar12 + 0x2c);
          bVar1 = *(byte *)(iVar8 + 0x40);
          if ((bVar1 - 0x10 < 3) && (*(char *)(iVar8 + 0x3f) == '\x01')) {
            for (iVar6 = 0; iVar6 < (int)uVar11; iVar6 = iVar6 + 1) {
              iVar5 = FUN_0c3451cc(iVar6 * 0x14 + iVar4,iVar8);
              if (iVar5 != 0) goto LAB_0c0eff22;
            }
            uVar2 = *(undefined1 *)(iVar8 + 0x3d);
            iVar6 = iVar4 + uVar11 * 0x14;
            FUN_0c3413a6(iVar6,iVar8);
            *(undefined1 *)(iVar6 + 0x13) = uVar2;
            *(uint *)(iVar6 + 0xc) = (uint)bVar1;
            *(int *)(iVar6 + 8) = iVar8 + 0x18;
            *(undefined2 *)(iVar6 + 0x10) = 0x100;
            *(undefined1 *)(iVar6 + 0x12) = 0;
            uVar11 = uVar11 + 1 & 0xff;
          }
        }
LAB_0c0eff22:
      }
      while ((uVar9 = _FUN_0c0f0034, iVar8 != 0x200a1804 && (uVar10 < 0x28))) {
        for (iVar12 = 0; iVar12 < (int)uVar11; iVar12 = iVar12 + 1) {
          iVar6 = FUN_0c3451cc(iVar12 * 0x14 + iVar4);
          if (iVar6 != 0) goto LAB_0c0eff90;
        }
        iVar12 = iVar4 + (short)uVar10 * 0x14;
        FUN_0c3413a6();
        *(int *)(iVar12 + 8) = iVar8 + 0x17;
        *(undefined1 *)(iVar12 + 0x13) = *(undefined1 *)(iVar8 + 0x36);
        uVar10 = uVar10 + 1 & 0xff;
        *(int *)(iVar12 + 0xc) = (int)*(char *)(iVar8 + 0x37);
        uVar2 = *(undefined1 *)(iVar8 + 0x16);
        *(undefined1 *)(iVar12 + 0x10) = 0;
        *(undefined1 *)(iVar12 + 0x12) = uVar2;
        *(undefined1 *)(iVar12 + 0x11) = *(undefined1 *)(iVar8 + 0x3a);
LAB_0c0eff90:
        iVar8 = *(int *)(iVar8 + 4);
      }
      iVar8 = iVar4;
      for (iVar12 = 0; iVar12 < (int)uVar10; iVar12 = iVar12 + 1) {
        uVar7 = FUN_0c3451e0(iVar8);
        FUN_0c06b0e8(6,0x2c64731e,uVar9,0x2c6496ac,uVar7,(int)*(char *)(iVar8 + 0x12),
                     *(undefined1 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0xc),
                     *(undefined1 *)(iVar8 + 0x11),*(undefined4 *)(iVar8 + 8),
                     *(undefined1 *)(iVar8 + 0x13));
        iVar8 = iVar8 + 0x14;
      }
      func_0x0c4349c0(abStack_2cc,0,0xc4);
      uStack_2ca = 0xc01;
      uStack_242 = 1;
      sStack_240 = (short)uVar10;
      iStack_23c = iVar4;
      iVar8 = bg_grad(9,0xb,abStack_2cc,0xc4,iVar3,0x1000);
      if (iVar8 != 0) {
        FUN_0c454e8c(iVar3,iVar8);
      }
      FUN_0c070790(iVar4);
    }
    FUN_0c070790(iVar3);
  }
  return;
}


