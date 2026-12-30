// FUN_0c0efeb0 @ 0xc0efeb0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0efeb0(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r4;
  uint uVar7;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined1 unaff_r11;
  int iVar8;
  
  do {
    *(undefined1 *)(unaff_r10 + 0x10) = unaff_r11;
    uVar2 = alipay_refresh_barcode(param_1);
    iVar3 = *(int *)(unaff_r7 + 0xc);
    *(undefined1 *)(unaff_r10 + 0x11) = uVar2;
    uVar4 = iVar3 + 1;
    param_1 = unaff_r10 + 0x14;
    uVar7 = uVar4 & 0xff;
    iVar3 = iRam200a1644;
    if ((int)(uint)*(byte *)(unaff_r7 + 0x14) <= (int)uVar4) {
LAB_0c0efe66:
      for (; uVar4 = uVar7, iVar8 = iRam200a1808, iVar3 != 0x200a1640; iVar3 = *(int *)(iVar3 + 4))
      {
        if (uVar7 < 0x28) {
          iVar8 = *(int *)(iVar3 + 0x2c);
          bVar1 = *(byte *)(iVar8 + 0x40);
          *(uint *)(unaff_r7 + 0xc) = (uint)bVar1;
          if ((bVar1 - 0x10 < 3) && (*(char *)(iVar8 + 0x3f) == '\x01')) {
            iVar5 = 0;
            while (iVar5 < (int)uVar7) {
              *(int *)(unaff_r7 + 8) = iVar5;
              iVar5 = FUN_0c3451cc(iVar5 * 0x14 + unaff_r4,iVar8);
              if (iVar5 != 0) goto LAB_0c0eff22;
              iVar5 = *(int *)(unaff_r7 + 8) + 1;
            }
            iVar5 = unaff_r4 + uVar7 * 0x14;
            *(uint *)(unaff_r7 + 4) = (uint)*(byte *)(iVar8 + 0x3d);
            *(int *)(unaff_r7 + 8) = iVar5;
            FUN_0c3413a6(iVar5,iVar8);
            iVar5 = *(int *)(unaff_r7 + 8);
            uVar6 = *(undefined4 *)(unaff_r7 + 0xc);
            *(char *)(iVar5 + 0x13) = (char)*(undefined4 *)(unaff_r7 + 4);
            *(undefined4 *)(iVar5 + 0xc) = uVar6;
            *(int *)(iVar5 + 8) = iVar8 + 0x18;
            *(undefined2 *)(iVar5 + 0x10) = 0x100;
            *(undefined1 *)(iVar5 + 0x12) = 0;
            uVar7 = uVar7 + 1 & 0xff;
          }
        }
LAB_0c0eff22:
      }
      do {
        uVar6 = _FUN_0c0f0034;
        if ((iVar8 == 0x200a1804) || (0x27 < uVar4)) {
          for (iVar3 = 0; iVar3 < (int)uVar4; iVar3 = iVar3 + 1) {
            FUN_0c3451e0(unaff_r6);
            unaff_r6 = unaff_r6 + 0x14;
            FUN_0c06b0e8(6,0x2c64731e,uVar6,0x2c6496ac);
          }
          func_0x0c4349c0(unaff_r7 + 0x14,0,0xc4);
          *(undefined2 *)(unaff_r7 + 0x16) = 0xc01;
          *(undefined1 *)(unaff_r7 + 0x9e) = 1;
          *(int *)(unaff_r7 + 0xa4) = unaff_r4;
          *(short *)(unaff_r7 + 0xa0) = (short)uVar4;
          iVar3 = bg_grad(9,0xb,unaff_r7 + 0x14,0xc4);
          if (iVar3 != 0) {
            FUN_0c454e8c();
          }
          FUN_0c070790();
          FUN_0c070790();
          return;
        }
        iVar3 = iVar8 + 8;
        iVar5 = 0;
        while (iVar5 < (int)uVar7) {
          *(int *)(unaff_r7 + 8) = iVar3;
          *(int *)(unaff_r7 + 0xc) = iVar5;
          iVar3 = FUN_0c3451cc(iVar5 * 0x14 + unaff_r4);
          if (iVar3 != 0) goto LAB_0c0eff90;
          iVar3 = *(int *)(unaff_r7 + 8);
          iVar5 = *(int *)(unaff_r7 + 0xc) + 1;
        }
        *(int *)(unaff_r7 + 0xc) = unaff_r4 + (short)uVar4 * 0x14;
        FUN_0c3413a6();
        iVar3 = *(int *)(unaff_r7 + 0xc);
        *(int *)(iVar3 + 8) = iVar8 + 0x17;
        *(undefined1 *)(iVar3 + 0x13) = *(undefined1 *)(iVar8 + 0x36);
        uVar4 = uVar4 + 1 & 0xff;
        *(int *)(iVar3 + 0xc) = (int)*(char *)(iVar8 + 0x37);
        uVar2 = *(undefined1 *)(iVar8 + 0x16);
        *(undefined1 *)(iVar3 + 0x10) = 0;
        *(undefined1 *)(iVar3 + 0x12) = uVar2;
        *(undefined1 *)(iVar3 + 0x11) = *(undefined1 *)(iVar8 + 0x3a);
LAB_0c0eff90:
        iVar8 = *(int *)(iVar8 + 4);
      } while( true );
    }
    if (uVar4 == 0x28) {
      uVar7 = 0x28;
      goto LAB_0c0efe66;
    }
    *(uint *)(unaff_r7 + 0xc) = uVar4;
    FUN_0c3413a6(param_1,unaff_r8 + 0x30);
    *(int *)(unaff_r10 + 0x1c) = unaff_r8 + 0x3e;
    *(undefined1 *)(unaff_r10 + 0x27) = *(undefined1 *)(unaff_r8 + 0x36);
    uVar6 = *(undefined4 *)(unaff_r8 + 0x38);
    *(undefined1 *)(unaff_r10 + 0x26) = 0;
    *(undefined4 *)(unaff_r10 + 0x20) = uVar6;
    unaff_r8 = unaff_r8 + 0x30;
    unaff_r10 = param_1;
  } while( true );
}


