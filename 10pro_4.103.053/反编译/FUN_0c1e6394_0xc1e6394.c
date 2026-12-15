// FUN_0c1e6394 @ 0xc1e6394  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1dae30) */
/* WARNING: Removing unreachable block (ram,0x0c1dae36) */
/* WARNING: Removing unreachable block (ram,0x0c1e2576) */
/* WARNING: Removing unreachable block (ram,0x0c1e2544) */
/* WARNING: Removing unreachable block (ram,0x0c1e2570) */
/* WARNING: Removing unreachable block (ram,0x0c1daeb0) */
/* WARNING: Removing unreachable block (ram,0x0c1daea2) */
/* WARNING: Removing unreachable block (ram,0x0c1daeae) */
/* WARNING: Removing unreachable block (ram,0x0c1daed0) */
/* WARNING: Removing unreachable block (ram,0x0c1e716c) */
/* WARNING: Removing unreachable block (ram,0x0c1e247c) */
/* WARNING: Removing unreachable block (ram,0x0c1e24a0) */
/* WARNING: Removing unreachable block (ram,0x0c1e24ac) */
/* WARNING: Removing unreachable block (ram,0x0c1e248c) */

uint FUN_0c1e6394(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  uint3 uVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined4 uVar9;
  char *unaff_r11;
  undefined8 uVar10;
  undefined1 auStack_2e4 [12];
  byte bStack_2d8;
  undefined1 uStack_2a8;
  undefined1 uStack_2a7;
  byte *pbStack_b0;
  int iStack_ac;
  int iStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint uStack_8c;
  short sStack_86;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  uint3 uStack_78;
  undefined1 uStack_75;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined2 uStack_68;
  undefined1 uStack_66;
  undefined1 auStack_65 [29];
  byte abStack_48 [8];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_2c;
  
  FUN_0ca4ef40(6,0,0x2cbcf9f4,0x2cbcb8a4);
  if (*(char *)(param_3 + 4) == '\x01') {
    FUN_0c54c618(0x2cbce6fc);
    FUN_0c1dadfc(0);
    FUN_0c1db134(0);
    uVar4 = FUN_0ca57fd4(0x68);
    if (uVar4 != 0) {
      *(undefined4 *)(uVar4 + 0x60) = 0xc1e6381;
      *(undefined4 *)(uVar4 + 100) = 0;
      uVar9 = FUN_0c1d9534();
      FUN_0c2809d0(uVar9,uVar4);
      FUN_0c280bc0(uVar4,&UNK_0c1e70f9,1000,0);
    }
    return uVar4;
  }
  FUN_0c54c618(0x2cbce6fc,0);
  FUN_0c1db134(0);
  FUN_0c1e3644();
  iVar5 = FUN_0c1dafd8();
  if (iVar5 == 0) {
    iVar5 = FUN_0c1daf18();
    if (iVar5 != 0) {
      iVar5 = FUN_0c1d9e3c();
      if (iVar5 != 0) {
        uVar4 = FUN_0ca4ef40(6,0,0x2cbcc2a4,0x2cbcb8a4);
        return uVar4;
      }
      uVar4 = FUN_0c1e6444();
      if (uVar4 != 0) {
        return uVar4;
      }
      if (bRam200fe04c == 1) {
        if (cRam200fe04d != '\x01') {
          return 0;
        }
        uVar4 = 0x15;
      }
      else if (bRam200fe04c == 2) {
        uVar4 = 0x19;
      }
      else {
        uVar4 = 0x11;
      }
      FUN_0c1e2538();
      iStack_84 = FUN_0c54c764(0x2cbce6fc,0);
      if (iStack_84 == 0) {
        uStack_80 = iStack_84;
        iStack_7c = iStack_84;
        _uStack_78 = iStack_84;
        iStack_74 = iStack_84;
        iStack_70 = iStack_84;
        uStack_6c = iStack_84;
        func_0x0c596e18(&uStack_68,0,0x1f);
        func_0x0c596e18(abStack_48,0,0x1f);
        uStack_68 = 0x102;
        sStack_86 = 0x1c;
        uStack_66 = 8;
        FUN_0caaea9c(auStack_65,&sStack_86,0,(uVar4 << 0x1c) >> 0x1f);
        sVar3 = sStack_86;
        uVar9 = FUN_0c1de54c();
        uVar10 = func_0x0c5975d8();
        iVar5 = (int)uVar10;
        if (iVar5 < 0x1e) {
          abStack_48[0] = (char)uVar10 + 1;
        }
        else {
          iStack_a8 = func_0x0c5975d8(uVar9,(int)((ulonglong)uVar10 >> 0x20),iVar5);
          iStack_ac = 0x2cd78ce0;
          pbStack_b0 = (byte *)0x2cbc4a80;
          FUN_0ca4ef40(3,0,0x2cbce714,0x2cbcb8a4);
          iVar5 = 0x1d;
          abStack_48[0] = 0x1e;
        }
        abStack_48[1] = 9;
        func_0x0c595e30(abStack_48 + 2,uVar9,iVar5);
        uVar2 = (uint3)_uStack_78;
        uStack_8c = uVar4 & 1;
        if (uStack_8c == 0) {
          uVar7 = 7;
        }
        else {
          uVar7 = 5;
        }
        uStack_80._0_3_ = CONCAT12(uVar7,(undefined2)uStack_80);
        if ((uVar4 & 4) == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = 3;
        }
        uVar8 = (uint)abStack_48[0];
        _uStack_78 = CONCAT13(0xf6,uVar2 & 0xffff);
        uStack_6c = (uint)CONCAT21(uStack_6c._2_2_,uVar7) << 8;
        iVar5 = FUN_0c1dafb8();
        if (iVar5 == 0) {
          iStack_74 = 0x20;
LAB_0c1e23bc:
          uVar9 = FUN_0c1d9c60();
          pbStack_b0 = abStack_48;
          iStack_a8 = 0x200cecb0;
          iStack_ac = uVar8 + 1;
          iRam200fe300 = FUN_0c3502b8(uVar9,&iStack_84,&uStack_68,sVar3 + 3);
          if (iRam200fe300 != 0) {
            iStack_ac = 0x2cd78d34;
            uStack_9c = 0;
            uStack_a4 = (uint)(iStack_74 * 0x271) / 1000;
            uStack_a0 = uStack_8c;
            pbStack_b0 = (byte *)0x2cbc4a80;
            iStack_a8 = iRam200fe300;
            uStack_98 = uVar4 & 4;
            uStack_94 = uVar4 & 8;
            FUN_0ca4ef40(4,0,0x2cbce794,0x2cbcb8a4);
            uRam200fe2fc = (undefined1)uVar4;
            goto LAB_0c1e22f0;
          }
        }
        else {
          if (-1 < (int)(uVar4 << 0x1b)) {
            iStack_74 = 0x640;
            goto LAB_0c1e23bc;
          }
          iStack_74 = 0xa0;
          if (iRam200fe304 != 0) {
LAB_0c1e2444:
            pbStack_b0 = (byte *)0x0;
            iStack_ac = 0;
            FUN_0c280bc0(iRam200fe304,0xc1e274d,60000,0);
            goto LAB_0c1e23bc;
          }
          iRam200fe304 = FUN_0ca57fd4(0x60);
          if (iRam200fe304 != 0) {
            uVar9 = FUN_0c1d9534();
            FUN_0c2809d0(uVar9,iRam200fe304);
            goto LAB_0c1e2444;
          }
          FUN_0ca3dfe4(0x2cbce738,0x7e,0);
        }
        pbStack_b0 = (byte *)0x2cbc4a80;
        iStack_ac = 0x2cd78d34;
        FUN_0ca4ef40(4,0,0x2cbce770,0x2cbcb8a4);
        uVar4 = 0xffffffff;
      }
      else {
LAB_0c1e22f0:
        uVar4 = 0;
      }
      return uVar4;
    }
    iVar5 = FUN_0c1daf38();
    if (iVar5 == 0) {
      return 0;
    }
  }
  else {
    FUN_0c1dadfc(1);
  }
  uVar4 = FUN_0c1e6444();
  if ((uVar4 != 0) || ((bRam200fe04c == 1 && (cRam200fe04d == '\x01')))) {
    return uVar4;
  }
  iVar5 = FUN_0c1d9e3c();
  if (iVar5 != 0) {
    uVar4 = FUN_0ca4ef40(6,0,0x2cbcc2a4,0x2cbcb8a4);
    return uVar4;
  }
  uVar4 = (uint)bRam200fe04c;
  if (uVar4 != 1) {
    uVar4 = 2;
  }
  cVar1 = (char)uVar4;
  if (uVar4 < 3) {
    uStack_38 = *(undefined4 *)(uVar4 * 4 + 0x2cd7a3ec);
    uStack_3c = 0x2cd7a6ac;
    uStack_40 = 0x2ccd019c;
    FUN_0ca4ef40(4,0,0x2cbcd464,0x2cbcb8a4);
    if (uVar4 != 1) {
      if (uVar4 != 2) goto LAB_0c1e8bd6;
      unaff_r11 = (char *)0x12;
      uVar9 = 1;
      iStack_2c = 0xa0;
      cRam200fe4e7 = cVar1;
      if (iRam200fe4dc == 0) goto LAB_0c1e8cf0;
LAB_0c1e8c3e:
      iVar5 = FUN_0c278a10(iRam200fe4dc);
      goto joined_r0x0c1e8c44;
    }
    if (iRam200fe4dc == 0) {
      cRam200fe4e7 = cVar1;
      iRam200fe4dc = FUN_0ca57fd4(0x60);
      if (iRam200fe4dc == 0) goto LAB_0c1e8cfa;
      uVar9 = FUN_0c1d9534();
      FUN_0c2809d0(uVar9,iRam200fe4dc);
      if (cRam200cee2b != '\0') goto LAB_0c1e8cd0;
LAB_0c1e8cda:
      unaff_r11 = (char *)0x12;
      uVar9 = 0;
      iStack_2c = 0x800;
      goto LAB_0c1e8c46;
    }
    cRam200fe4e7 = cVar1;
    if (cRam200cee2b != '\0') {
LAB_0c1e8cd0:
      unaff_r11 = (char *)0x200cee2b;
      iVar5 = FUN_0c1dddf4(1);
      if (0 < iVar5) goto LAB_0c1e8cda;
      goto LAB_0c1e8d06;
    }
    unaff_r11 = (char *)0x12;
    iStack_2c = 0x800;
    uVar9 = 0;
LAB_0c1e8c78:
    uVar6 = FUN_0c1d9c60();
    FUN_0c34afd8(uVar6,uVar9,iStack_2c,unaff_r11);
    if (cRam200fe4e6 != '\0') {
      uStack_40 = 0x2ccd019c;
      uStack_3c = 0x2cd7a6ac;
      FUN_0ca4ef40(6,0,0x2cbd05e4,0x2cbcb8a4);
      FUN_0c1e7128(&UNK_0c1e83c1,0,200);
      iVar5 = FUN_0c1d9c60();
      uVar4 = 0;
      goto LAB_0c1e8c52;
    }
  }
  else {
    uStack_3c = 0x2cd7a6ac;
    uStack_38 = 0x2cc55624;
    uStack_40 = 0x2ccd019c;
    FUN_0ca4ef40(4,0,0x2cbcd464,0x2cbcb8a4);
LAB_0c1e8bd6:
    if (iRam200fe4dc == 0) {
      iStack_2c = iRam200fe4dc;
      uVar9 = 0;
      unaff_r11 = (char *)0x0;
LAB_0c1e8cf0:
      cRam200fe4e7 = cVar1;
      iRam200fe4dc = FUN_0ca57fd4(0x60);
      if (iRam200fe4dc != 0) {
        uVar6 = FUN_0c1d9534();
        FUN_0c2809d0(uVar6,iRam200fe4dc);
        goto LAB_0c1e8c3e;
      }
LAB_0c1e8cfa:
      FUN_0ca3dfe4(0x2cbd0588,0x1d0,0);
LAB_0c1e8d06:
      if (*unaff_r11 == '\0') goto LAB_0c1e8cda;
      uStack_40 = 0x2ccd019c;
      uStack_3c = 0x2cd7a6ac;
      FUN_0ca4ef40(6,0,0x2cbd05c0,0x2cbcb8a4);
      uStack_40 = 0;
      uStack_3c = 0;
      FUN_0c280bc0(iRam200fe4dc,&UNK_0c1e8d8d,60000,0);
      uVar9 = 1;
      unaff_r11 = (char *)0x12;
      iStack_2c = 0xa0;
    }
    else {
      unaff_r11 = (char *)0x0;
      uVar9 = 0;
      iStack_2c = 0;
      cRam200fe4e7 = cVar1;
      iVar5 = FUN_0c278a10();
joined_r0x0c1e8c44:
      if (iVar5 != 0) {
        FUN_0c280a18(iRam200fe4dc);
        cRam200cee2b = '\x01';
      }
    }
LAB_0c1e8c46:
    if (cRam200fe4e7 != '\0') goto LAB_0c1e8c78;
  }
  iVar5 = FUN_0c1d9c60();
LAB_0c1e8c52:
  if (iVar5 != 0) {
    uStack_2a8 = (undefined1)uVar4;
    uStack_2a7 = 1;
    uVar4 = FUN_0c34ba98(iVar5,auStack_2e4,0x26);
    uVar4 = uVar4 & 0xff;
    if (uVar4 == 0) {
      uVar4 = (uint)bStack_2d8;
    }
    return uVar4;
  }
  return 7;
}


