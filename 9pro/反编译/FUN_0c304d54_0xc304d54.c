// FUN_0c304d54 @ 0xc304d54  (thumb)

int FUN_0c304d54(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r11;
  char in_NG;
  char in_OV;
  bool bVar8;
  
  do {
    if (in_NG != in_OV) {
      *(short *)(unaff_r5 + 1) = (short)unaff_r5[1] + -1;
      return unaff_r4;
    }
    do {
      uVar7 = unaff_r11 & 0xfffffff0;
      if (uVar7 == 0) {
        if (*(ushort *)(unaff_r5 + 1) < 2) {
          return 0;
        }
        FUN_0c065434(*unaff_r5,*(ushort *)(unaff_r5 + 1),4,&UNK_0c383cdf);
        return 0;
      }
      iVar2 = FUN_0c3008b4();
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = FUN_0c2fe620();
      iVar2 = 0x40;
      bVar8 = false;
      *(uint *)(unaff_r7 + 0x10) = uVar7;
      while( true ) {
        iVar4 = FUN_0c3008b4();
        if (iVar4 < 0) {
          return iVar4;
        }
        *(int *)(unaff_r7 + 8) = iVar4;
        uVar5 = FUN_0c2fe620();
        if ((uVar5 & 7) != 0) break;
        uVar6 = FUN_0c2fe620();
        iVar2 = iVar2 + -1;
        bVar8 = true;
        *(undefined4 *)(unaff_r7 + 0x10) = uVar6;
        if (iVar2 == 0) {
          return -0x28;
        }
      }
      if ((bVar8) && (iVar2 = FUN_0c3008b4(), iVar2 < 0)) {
        return iVar2;
      }
      FUN_0c2fe620();
      unaff_r11 = uVar3 & 0xfffffff0;
      uVar6 = FUN_0c2fe620();
      *(undefined4 *)(unaff_r7 + 8) = uVar6;
      FUN_0c2fe620();
      uVar3 = 0;
      *(uint *)(unaff_r7 + 4) = uVar7 + 0x10;
      do {
        iVar2 = FUN_0c3008b4();
        if (iVar2 < 0) {
          return iVar2;
        }
        bVar8 = *(char *)(*(int *)(unaff_r6 + 0x34) + iVar2 + 0xf) != '\0';
        if (bVar8) {
          uVar7 = 0x10;
        }
        else {
          uVar1 = func_0x0c434888();
          uVar7 = (uint)uVar1;
        }
        uVar5 = uVar3 + uVar7;
        if (0x60 < uVar5) {
          uVar7 = 0x60 - uVar3 & 0xffff;
        }
        iVar4 = unaff_r7 + 0x1c + uVar3;
        uVar3 = uVar7 + uVar3 & 0xffff;
        func_0x0c4349f0(iVar4,*(int *)(unaff_r6 + 0x34) + iVar2,uVar7);
      } while ((uVar3 < 0x60) && (uVar5 < 0x61 && bVar8));
      *(undefined1 *)(uVar3 + unaff_r7 + 0x1c) = 0;
      iVar2 = func_0x0c434c78(unaff_r7 + 0x1c,0x2c62b00f);
    } while ((iVar2 == 0) || (iVar2 = func_0x0c434c78(unaff_r7 + 0x1c,0x2c6f6a08), iVar2 == 0));
    if ((*(int *)(unaff_r7 + 0xc) == 0) ||
       ((uint)*(ushort *)(unaff_r5 + 1) == *(int *)(unaff_r7 + 0x14) - 1U)) {
      uVar7 = *(int *)(unaff_r7 + 0x14) + 4;
      iVar2 = FUN_0c0710bc(*unaff_r5,uVar7 * 4);
      if (iVar2 == 0) {
        return -0xc;
      }
      iVar4 = *(int *)(unaff_r7 + 0x14);
      *unaff_r5 = iVar2;
      func_0x0c4349c0(iVar2 + iVar4 * 4,0,0x10);
      *(uint *)(unaff_r7 + 0x14) = uVar7 & 0xff;
    }
    uVar1 = *(ushort *)(unaff_r5 + 1);
    *(ushort *)(unaff_r5 + 1) = uVar1 + 1;
    *(uint *)(unaff_r7 + 0xc) = *unaff_r5 + (uint)uVar1 * 4;
    unaff_r4 = FUN_0c304b20();
    in_NG = unaff_r4 < 0;
    in_OV = '\0';
  } while( true );
}


