// FUN_0c359b1c @ 0xc359b1c  (thumb)

void FUN_0c359b1c(void)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int unaff_r4;
  int unaff_r7;
  uint *unaff_r8;
  ushort *unaff_r10;
  int iVar11;
  char in_ZR;
  
  if (in_ZR == '\0') {
    FUN_0c130d20(6,0x2cb6fe50,iRam200cc4c0,uRam200cc4cc);
  }
  uVar7 = *unaff_r8;
  iVar9 = uVar7 - uRam20109114;
  if (iVar9 < 0) {
    iVar9 = -iVar9;
  }
  if ((iVar9 < 0x801) && (3 < *(int *)(unaff_r4 + 0x2c))) {
    if ((iVar9 < 0x181) || (0xfe < (iRam20109108 - iRam20109104) + 0x7fU)) {
      if (uRam200cc4ae < uRam201090c8) {
        *(undefined4 *)(unaff_r7 + 0x18) = 1;
      }
      else {
        uVar7 = uVar7 + 8 + uRam20109114 * 0xf >> 4;
        *unaff_r8 = uVar7;
        *(undefined4 *)(unaff_r7 + 0x18) = 1;
      }
    }
    else {
      if (iRam20109104 <= iRam20109108) {
        if (iRam20109104 < iRam20109108) {
          iVar9 = *(int *)(unaff_r7 + 0x24);
          goto joined_r0x0c359ee2;
        }
        goto LAB_0c359b72;
      }
      iVar9 = *(int *)(unaff_r7 + 0x24);
joined_r0x0c359e4a:
      if (iRam20109108 <= iVar9) goto LAB_0c359b72;
LAB_0c359e4e:
      *(uint *)(unaff_r7 + 0x18) = (uint)(4 < *(int *)(unaff_r4 + 0x30));
    }
  }
  else {
    if (iRam20109108 < iRam20109104) {
      iVar9 = *(int *)(unaff_r7 + 0x24);
      goto joined_r0x0c359e4a;
    }
    if (iRam20109104 < iRam20109108) {
      iVar9 = *(int *)(unaff_r7 + 0x24);
joined_r0x0c359ee2:
      if (iRam20109108 < iVar9) goto LAB_0c359e4e;
    }
LAB_0c359b72:
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
  }
  iRam2010910c = uVar7 * *unaff_r10;
  uRam20109114 = uVar7;
  iVar9 = FUN_0c35866c();
  if (iVar9 == 0) {
    *(undefined4 *)(unaff_r7 + 0x1c) = 0x201090dc;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x1c) = 0x201090dc;
    FUN_0c130d20(6,0x2cb6fe98,iRam2010910c,iRam20109108);
  }
  cVar2 = *(char *)(unaff_r4 + 0x34);
  if (iRam2010910c < 0) {
    iRam2010910c = 0;
  }
  iVar9 = iRam2010910c;
  if (cVar2 == '\x01') {
    *(undefined4 *)(unaff_r7 + 0x10) = 0x201090cc;
    *(undefined4 *)(unaff_r7 + 0x14) = 0x201090d4;
    iVar9 = FUN_0c35866c();
    if (iVar9 == 0) goto LAB_0c359c1e;
LAB_0c359efa:
    uVar8 = *(undefined4 *)(unaff_r7 + 0x18);
LAB_0c359efc:
    *(undefined4 *)(unaff_r7 + 0x20) = 0x201090d0;
    FUN_0c130d20(6,0x2cb6ff24,*(undefined4 *)(unaff_r4 + 0x2c),uVar8);
LAB_0c359c22:
    if (*(int *)(unaff_r7 + 0x18) == 0) goto LAB_0c359ea6;
LAB_0c359c2a:
    iVar9 = iRam2010910c;
    uVar10 = (iRam200cc4d0 * (((iRam2010910c * 0x23) / iRam200cc4e0) / iRam200cc4c0)) / 6000;
    uRam20109110 = uVar10;
    *(undefined4 *)(unaff_r7 + 0x18) = 0x20109110;
    uVar7 = **(uint **)(unaff_r7 + 0x20);
    if (uVar10 == uVar7) {
      if (6 < *(int *)(unaff_r4 + 0x2c)) {
        if (0xe < uVar10) goto LAB_0c359f9a;
LAB_0c35a28c:
        uVar10 = uVar10 * 0xf + uVar7 + 8 >> 4;
        **(uint **)(unaff_r7 + 0x18) = uVar10;
        goto LAB_0c359c78;
      }
    }
    else {
      if (((uVar10 - uVar7 < 0x19) || (uVar10 < 0x32)) && (6 < *(int *)(unaff_r4 + 0x2c))) {
        if (uVar10 < 0xf) {
          if (uVar10 - uVar7 < 10) {
            if (uVar10 <= uVar7) goto LAB_0c35a28c;
            uVar10 = uVar10 + uVar7 * 0xf + 8 >> 4;
            **(uint **)(unaff_r7 + 0x18) = uVar10;
          }
          else {
            uVar10 = uVar10 * 3 + uVar7 + 2 >> 2;
            **(uint **)(unaff_r7 + 0x18) = uVar10;
          }
        }
        else {
LAB_0c359f9a:
          uVar10 = uVar10 + uVar7 * 3 + 2 >> 2;
          **(uint **)(unaff_r7 + 0x18) = uVar10;
        }
      }
LAB_0c359c78:
      if (((uVar7 < uVar10) && (uRam200cc4ae < uRam201090c8)) &&
         (*(int *)(unaff_r7 + 0x24) < iRam20109108)) {
        iVar9 = **(int **)(unaff_r7 + 0x14);
        **(uint **)(unaff_r7 + 0x18) = uVar7;
        uVar10 = uVar7;
        iRam2010910c = iVar9;
      }
    }
    if (*(char *)(unaff_r4 + 0x34) == '\x01') {
      if ((uVar10 - uVar7) + 0x31 < 99) {
        if (((uVar10 < 0x32) && ((uVar10 - uVar7) + 0x13 < 0x27)) && (uVar10 < uVar7)) {
          uVar10 = uVar10 + uVar7 * 3 + 2 >> 2;
          **(uint **)(unaff_r7 + 0x18) = uVar10;
          goto LAB_0c359fd6;
        }
        uVar10 = uVar10 + uVar7 >> 1;
        **(uint **)(unaff_r7 + 0x18) = uVar10;
        iVar9 = *(int *)(unaff_r7 + 0x24);
        uVar3 = *unaff_r10;
      }
      else {
LAB_0c359fd6:
        iVar9 = *(int *)(unaff_r7 + 0x24);
        uVar3 = *unaff_r10;
      }
      uVar6 = (uint)uVar3;
      if ((iVar9 < 0xea61) || (uVar6 != 0x40)) {
LAB_0c359fec:
        uVar6 = *unaff_r8 * uVar6;
        iVar9 = iRam2010910c;
        iVar11 = iRam200cc4b0;
      }
      else {
        if (uVar7 <= uVar10) goto LAB_0c35a1ae;
        uVar6 = *unaff_r8;
        **(uint **)(unaff_r7 + 0x18) = uVar7;
        uVar6 = uVar6 << 6;
        uVar10 = uVar7;
        iVar9 = iRam2010910c;
        iVar11 = iRam200cc4b0;
      }
    }
    else {
LAB_0c359c94:
      iVar11 = iRam200cc4b0;
      uVar6 = (uint)*unaff_r10 * *unaff_r8;
      *(uint *)(unaff_r7 + 4) = (uint)*unaff_r10;
      if (199 < uVar10) goto FUN_0c359cdc;
      if ((5000 < iVar11) && (((0x24e < uRam200cc4ae || (0xfa < bRam200cc4ac)) && (uVar6 < 58000))))
      {
        if (8 < *(uint *)(unaff_r7 + 4)) {
          uRam201090d8 = 1;
          if (0x31 < uVar10) goto FUN_0c359cdc;
LAB_0c35a260:
          uRam201090d8 = 1;
          **(undefined4 **)(unaff_r7 + 0x18) = 0x32;
          uVar10 = 0x32;
          goto FUN_0c359cdc;
        }
        if ((*(uint *)(unaff_r7 + 4) == 8) && (iVar9 < 5000)) {
          uRam201090d8 = 1;
          if (0x31 < uVar10) goto FUN_0c359cdc;
          if (0x32 < (int)uVar7) goto LAB_0c35a260;
          **(uint **)(unaff_r7 + 0x18) = uVar7;
          uVar10 = uVar7;
        }
      }
    }
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x10) = 0x201090cc;
    iVar5 = iRam200cc4b0;
    iVar4 = **(int **)(unaff_r7 + 0x1c);
    uVar7 = iVar9 - iRam201090cc;
    iVar11 = iRam200cc4b0 - iVar4;
    if ((int)uVar7 < 0) {
      uVar7 = -uVar7;
    }
    if (iVar11 < 0) {
      iVar11 = -iVar11;
    }
    if (((int)uVar7 < iVar11) && (300 < iVar11)) {
      if (cVar2 != '\0') goto LAB_0c359f86;
      uVar3 = *unaff_r10;
      *(undefined4 *)(unaff_r7 + 0x14) = 0x201090d4;
      if (((0x3f < uVar3) || (iRam201090d4 < 0x1f5)) || (*(int *)(unaff_r4 + 0x30) < 4))
      goto LAB_0c359be4;
      uVar7 = FUN_0c35866c();
      if (uVar7 != 0) {
        uVar7 = FUN_0c130d20(6,0x2cb6fedc,iRam2010910c,**(undefined4 **)(unaff_r7 + 0x10));
      }
      iRam2010910c = **(int **)(unaff_r7 + 0x14);
LAB_0c359c14:
      iVar9 = FUN_0c35866c(uVar7);
      if (iVar9 != 0) goto LAB_0c359efa;
LAB_0c359c1e:
      *(undefined4 *)(unaff_r7 + 0x20) = 0x201090d0;
      goto LAB_0c359c22;
    }
    if (cVar2 == '\0') {
      *(undefined4 *)(unaff_r7 + 0x14) = 0x201090d4;
LAB_0c359be4:
      uVar7 = (uint)uRam200cc4ae;
      if ((uVar7 < 0x1f5) && (uRam201090c8 < 0x1f5)) {
        if ((uVar7 < uRam201090c8) && (uVar7 = iVar5 + 0x5dc, (int)uVar7 < iVar4)) {
          iVar5 = iVar4 * 0x14 + iVar5 * 0x50;
          uVar7 = iVar5 * 0x51eb851f;
          iVar5 = iVar5 / 100;
        }
      }
      else {
        iVar5 = iVar4 * 0x1c + iVar5 * 0x48;
        uVar7 = iVar5 * 0x51eb851f;
        iVar5 = iVar5 / 100;
      }
    }
    else {
LAB_0c359f86:
      *(undefined4 *)(unaff_r7 + 0x14) = 0x201090d4;
    }
    if (iVar5 < iVar9) {
      iRam2010910c = iVar9 - iVar5;
      goto LAB_0c359c14;
    }
    if (*unaff_r10 < 9) {
      iRam2010910c = 0;
      goto LAB_0c359c14;
    }
    iRam2010910c = **(int **)(unaff_r7 + 0x14);
    iVar9 = FUN_0c35866c(uVar7);
    if (iVar9 != 0) {
      uVar8 = 0;
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      goto LAB_0c359efc;
    }
    *(undefined4 *)(unaff_r7 + 0x20) = 0x201090d0;
LAB_0c359ea6:
    uVar7 = **(uint **)(unaff_r7 + 0x20);
    cVar2 = *(char *)(unaff_r4 + 0x34);
    if (*(int *)(unaff_r4 + 0x2c) < 8) goto LAB_0c359c2a;
    *(undefined4 *)(unaff_r7 + 0x18) = 0x20109110;
    uVar10 = uVar7;
    iVar9 = iRam2010910c;
    uRam20109110 = uVar7;
    if (cVar2 != '\x01') goto LAB_0c359c94;
    uVar6 = (uint)*unaff_r10;
    if ((*(int *)(unaff_r7 + 0x24) < 0xea61) || (uVar6 != 0x40)) goto LAB_0c359fec;
LAB_0c35a1ae:
    iVar9 = iRam2010910c;
    iVar11 = iRam200cc4b0;
    uVar6 = *unaff_r8;
    if (900 < uRam201090c8) {
      uVar10 = (uRam201090c8 - 0x2d8) * 0x81;
      **(uint **)(unaff_r7 + 0x18) = uVar10;
      uVar6 = uVar6 << 6;
      goto FUN_0c359cdc;
    }
    uVar6 = uVar6 << 6;
  }
  if (uVar10 < 0x19) {
    if (((*(int *)(unaff_r4 + 0x30) - 4U < 5) && (uVar10 < uVar7 + 10)) && (uVar7 < uVar10 + 5)) {
      uVar10 = uVar10 + 4 + uVar7 * 7 >> 3;
      **(uint **)(unaff_r7 + 0x18) = uVar10;
    }
    if (uVar10 < 7) {
      uVar7 = uVar10;
      if (uVar10 < 3) {
        uVar7 = 0;
      }
      bVar1 = 2 < uVar10;
      uVar10 = uVar7;
      if (bVar1) {
        uVar10 = uVar7 - 3;
      }
      **(uint **)(unaff_r7 + 0x18) = uVar10;
    }
  }
FUN_0c359cdc:
  **(uint **)(unaff_r7 + 0x10) = uVar6;
  **(int **)(unaff_r7 + 0x1c) = iVar11;
  **(int **)(unaff_r7 + 0x14) = iVar9;
  **(uint **)(unaff_r7 + 0x20) = uVar10;
  if (cRam2010904c == '\0') {
    uRam201090c8 = uRam200cc4ae;
  }
  *(undefined1 *)(unaff_r4 + 0x50) = 1;
  uVar8 = *(undefined4 *)(unaff_r4 + 0x1c);
  *(uint *)(unaff_r4 + 0x1c) = uVar10;
  *(undefined4 *)(unaff_r4 + 0x20) = uVar8;
  iRam20109104 = iRam20109108;
  iRam20109108 = *(undefined4 *)(unaff_r7 + 0x24);
  iVar11 = FUN_0c35866c();
  iVar9 = iRam200cc4d0;
  if (iVar11 != 0) {
    uVar8 = **(undefined4 **)(unaff_r7 + 0x18);
    FUN_0c67ddfc(uRam200cc49c);
    FUN_0c67ddfc(uRam200cc498);
    FUN_0c67ddfc(uRam200cc494);
    FUN_0c130d20(6,0x2cb6ff64,uVar8,iVar9);
  }
  if (*(int *)(unaff_r7 + 0xc) != 0) {
    if (*(char *)(unaff_r4 + 0x34) == '\x01') {
      if (iRam2010910c < 60000) {
        uRam20109171 = 3;
      }
      else if (iRam2010910c < 480000) {
        uRam20109171 = 2;
      }
      else if (iRam2010910c < 0x3a9800) {
        uRam20109171 = 1;
      }
      else {
        uRam20109171 = 0;
      }
      pressure_emoji(uRam20109171,3);
    }
    else {
      FUN_0c359018(*(undefined4 *)(unaff_r7 + 0x24),*(undefined4 *)(unaff_r7 + 8));
    }
  }
  *(char *)(unaff_r4 + 0x34) = (*(char *)(unaff_r4 + 0x34) == '\x01') << 1;
  return;
}


