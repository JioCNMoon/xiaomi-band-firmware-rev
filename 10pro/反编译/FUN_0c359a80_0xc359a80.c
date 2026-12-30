// FUN_0c359a80 @ 0xc359a80  (thumb)

void FUN_0c359a80(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int unaff_r4;
  int unaff_r7;
  ushort *unaff_r10;
  int iVar12;
  undefined8 uVar13;
  
  *param_1 = param_4;
  if ((param_3 == 0x40) || (param_3 == 0x200)) {
    if (*(int *)(unaff_r7 + 0x24) < 0xea61) {
      if (199 < (int)uRam201090f0) goto LAB_0c35a1ce;
LAB_0c359b0a:
      if (-1 < (int)uRam201090f0) goto LAB_0c359d6a;
LAB_0c359b10:
      uRam20109118 = 0;
    }
    else {
      iRam200cc4c0 = 0x87;
      uRam20109118 = 0x10000;
      uVar13 = FUN_0c35866c();
      param_2 = (int)((ulonglong)uVar13 >> 0x20);
      param_1 = (undefined4 *)uVar13;
      if (param_1 != (undefined4 *)0x0) {
        uVar13 = FUN_0c130d20(6,0x2cb6fe34);
        param_2 = (int)((ulonglong)uVar13 >> 0x20);
        param_1 = (undefined4 *)uVar13;
      }
    }
LAB_0c359b16:
    iVar5 = FUN_0c35866c(param_1,param_2);
  }
  else {
    if ((int)uRam201090f0 < 300) {
      if (param_3 == 1) {
        if ((int)uRam201090f0 <= iRam200cc4dc) goto LAB_0c359b10;
        uRam20109118 = uRam201090f0 - iRam200cc4dc;
        iRam200cc4c0 = 100;
        goto LAB_0c359b16;
      }
      if ((int)uRam201090f0 < 200) goto LAB_0c359b0a;
LAB_0c35a1ce:
      if (99 < param_2) goto LAB_0c359d6a;
LAB_0c359df8:
      if (40000 < iRam200cc4cc) goto LAB_0c359e0c;
LAB_0c359e04:
      if (sRam200cc4d4 != 1) {
LAB_0c359d7c:
        uRam20109118 = uRam201090f0;
        if (iRam200cc4cc < 0x2af9) {
          if (iRam200cc4cc < 0x2711) {
            if (iRam200cc4cc < 0x1389) {
              if (iRam200cc4cc < 0xfa1) {
                iRam200cc4c0 = 0x87;
              }
              else {
                param_2 = (iRam200cc4cc + -5000) * -0x5c28f5c2;
                iRam200cc4c0 = 0x7d - ((iRam200cc4cc + -5000) * 10) / 1000;
              }
            }
            else {
              iRam200cc4c0 = 0x7d;
            }
          }
          else {
            param_2 = (iRam200cc4cc + -11000) * -0x66666665;
            iRam200cc4c0 = 100 - ((iRam200cc4cc + -11000) * 0x19) / 1000;
          }
          goto LAB_0c359b16;
        }
      }
    }
    else if (param_2 < 100) {
      if (param_3 != 1) goto LAB_0c359df8;
    }
    else {
LAB_0c359d6a:
      if (iRam200cc4cc < 0x9c41) {
        if (param_2 < 0x3e9) goto LAB_0c359e04;
        goto LAB_0c359d7c;
      }
    }
LAB_0c359e0c:
    uRam20109118 = uRam201090f0;
    iRam200cc4c0 = 100;
    iVar5 = FUN_0c35866c();
  }
  if (iVar5 != 0) {
    FUN_0c130d20(6,0x2cb6fe50,iRam200cc4c0,iRam200cc4cc);
  }
  uVar6 = uRam20109118;
  iVar5 = uRam20109118 - uRam20109114;
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  if ((iVar5 < 0x801) && (3 < *(int *)(unaff_r4 + 0x2c))) {
    if ((iVar5 < 0x181) || (0xfe < (iRam20109108 - iRam20109104) + 0x7fU)) {
      if (uRam200cc4ae < uRam201090c8) {
        *(undefined4 *)(unaff_r7 + 0x18) = 1;
      }
      else {
        uVar6 = uRam20109118 + 8 + uRam20109114 * 0xf >> 4;
        uRam20109118 = uVar6;
        *(undefined4 *)(unaff_r7 + 0x18) = 1;
      }
    }
    else {
      if (iRam20109104 <= iRam20109108) {
        if (iRam20109104 < iRam20109108) {
          iVar5 = *(int *)(unaff_r7 + 0x24);
          goto joined_r0x0c359ee2;
        }
        goto LAB_0c359b72;
      }
      iVar5 = *(int *)(unaff_r7 + 0x24);
joined_r0x0c359e4a:
      if (iRam20109108 <= iVar5) goto LAB_0c359b72;
LAB_0c359e4e:
      *(uint *)(unaff_r7 + 0x18) = (uint)(4 < *(int *)(unaff_r4 + 0x30));
    }
  }
  else {
    if (iRam20109108 < iRam20109104) {
      iVar5 = *(int *)(unaff_r7 + 0x24);
      goto joined_r0x0c359e4a;
    }
    if (iRam20109104 < iRam20109108) {
      iVar5 = *(int *)(unaff_r7 + 0x24);
joined_r0x0c359ee2:
      if (iRam20109108 < iVar5) goto LAB_0c359e4e;
    }
LAB_0c359b72:
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
  }
  iRam2010910c = uVar6 * *unaff_r10;
  uRam20109114 = uVar6;
  iVar5 = FUN_0c35866c();
  if (iVar5 == 0) {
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
  iVar5 = iRam2010910c;
  if (cVar2 == '\x01') {
    *(undefined4 *)(unaff_r7 + 0x10) = 0x201090cc;
    *(undefined4 *)(unaff_r7 + 0x14) = 0x201090d4;
    iVar5 = FUN_0c35866c();
    if (iVar5 == 0) goto LAB_0c359c1e;
LAB_0c359efa:
    uVar10 = *(undefined4 *)(unaff_r7 + 0x18);
LAB_0c359efc:
    *(undefined4 *)(unaff_r7 + 0x20) = 0x201090d0;
    FUN_0c130d20(6,0x2cb6ff24,*(undefined4 *)(unaff_r4 + 0x2c),uVar10);
LAB_0c359c22:
    if (*(int *)(unaff_r7 + 0x18) == 0) goto LAB_0c359ea6;
LAB_0c359c2a:
    iVar5 = iRam2010910c;
    uVar11 = (iRam200cc4d0 * (((iRam2010910c * 0x23) / iRam200cc4e0) / iRam200cc4c0)) / 6000;
    uRam20109110 = uVar11;
    *(undefined4 *)(unaff_r7 + 0x18) = 0x20109110;
    uVar6 = **(uint **)(unaff_r7 + 0x20);
    if (uVar11 == uVar6) {
      if (6 < *(int *)(unaff_r4 + 0x2c)) {
        if (0xe < uVar11) goto LAB_0c359f9a;
LAB_0c35a28c:
        uVar11 = uVar11 * 0xf + uVar6 + 8 >> 4;
        **(uint **)(unaff_r7 + 0x18) = uVar11;
        goto LAB_0c359c78;
      }
    }
    else {
      if (((uVar11 - uVar6 < 0x19) || (uVar11 < 0x32)) && (6 < *(int *)(unaff_r4 + 0x2c))) {
        if (uVar11 < 0xf) {
          if (uVar11 - uVar6 < 10) {
            if (uVar11 <= uVar6) goto LAB_0c35a28c;
            uVar11 = uVar11 + uVar6 * 0xf + 8 >> 4;
            **(uint **)(unaff_r7 + 0x18) = uVar11;
          }
          else {
            uVar11 = uVar11 * 3 + uVar6 + 2 >> 2;
            **(uint **)(unaff_r7 + 0x18) = uVar11;
          }
        }
        else {
LAB_0c359f9a:
          uVar11 = uVar11 + uVar6 * 3 + 2 >> 2;
          **(uint **)(unaff_r7 + 0x18) = uVar11;
        }
      }
LAB_0c359c78:
      if (((uVar6 < uVar11) && (uRam200cc4ae < uRam201090c8)) &&
         (*(int *)(unaff_r7 + 0x24) < iRam20109108)) {
        iVar5 = **(int **)(unaff_r7 + 0x14);
        **(uint **)(unaff_r7 + 0x18) = uVar6;
        uVar11 = uVar6;
        iRam2010910c = iVar5;
      }
    }
    if (*(char *)(unaff_r4 + 0x34) == '\x01') {
      if ((uVar11 - uVar6) + 0x31 < 99) {
        if (((uVar11 < 0x32) && ((uVar11 - uVar6) + 0x13 < 0x27)) && (uVar11 < uVar6)) {
          uVar11 = uVar11 + uVar6 * 3 + 2 >> 2;
          **(uint **)(unaff_r7 + 0x18) = uVar11;
          goto LAB_0c359fd6;
        }
        uVar11 = uVar11 + uVar6 >> 1;
        **(uint **)(unaff_r7 + 0x18) = uVar11;
        iVar5 = *(int *)(unaff_r7 + 0x24);
        uVar3 = *unaff_r10;
        uVar4 = uRam20109118;
      }
      else {
LAB_0c359fd6:
        iVar5 = *(int *)(unaff_r7 + 0x24);
        uVar3 = *unaff_r10;
        uVar4 = uRam20109118;
      }
      uVar9 = (uint)uVar3;
      uRam20109118 = uVar4;
      if ((iVar5 < 0xea61) || (uVar9 != 0x40)) {
LAB_0c359fec:
        uVar9 = uRam20109118 * uVar9;
        iVar5 = iRam2010910c;
        iVar12 = iRam200cc4b0;
      }
      else {
        if (uVar6 <= uVar11) goto LAB_0c35a1ae;
        **(uint **)(unaff_r7 + 0x18) = uVar6;
        uVar9 = uVar4 << 6;
        uVar11 = uVar6;
        iVar5 = iRam2010910c;
        iVar12 = iRam200cc4b0;
      }
    }
    else {
LAB_0c359c94:
      iVar12 = iRam200cc4b0;
      uVar9 = *unaff_r10 * uRam20109118;
      *(uint *)(unaff_r7 + 4) = (uint)*unaff_r10;
      if (199 < uVar11) goto FUN_0c359cdc;
      if ((5000 < iVar12) && (((0x24e < uRam200cc4ae || (0xfa < bRam200cc4ac)) && (uVar9 < 58000))))
      {
        if (8 < *(uint *)(unaff_r7 + 4)) {
          uRam201090d8 = 1;
          if (0x31 < uVar11) goto FUN_0c359cdc;
LAB_0c35a260:
          uRam201090d8 = 1;
          **(undefined4 **)(unaff_r7 + 0x18) = 0x32;
          uVar11 = 0x32;
          goto FUN_0c359cdc;
        }
        if ((*(uint *)(unaff_r7 + 4) == 8) && (iVar5 < 5000)) {
          uRam201090d8 = 1;
          if (0x31 < uVar11) goto FUN_0c359cdc;
          if (0x32 < (int)uVar6) goto LAB_0c35a260;
          **(uint **)(unaff_r7 + 0x18) = uVar6;
          uVar11 = uVar6;
        }
      }
    }
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x10) = 0x201090cc;
    iVar8 = iRam200cc4b0;
    iVar7 = **(int **)(unaff_r7 + 0x1c);
    uVar6 = iVar5 - iRam201090cc;
    iVar12 = iRam200cc4b0 - iVar7;
    if ((int)uVar6 < 0) {
      uVar6 = -uVar6;
    }
    if (iVar12 < 0) {
      iVar12 = -iVar12;
    }
    if (((int)uVar6 < iVar12) && (300 < iVar12)) {
      if (cVar2 != '\0') goto LAB_0c359f86;
      uVar3 = *unaff_r10;
      *(undefined4 *)(unaff_r7 + 0x14) = 0x201090d4;
      if (((0x3f < uVar3) || (iRam201090d4 < 0x1f5)) || (*(int *)(unaff_r4 + 0x30) < 4))
      goto LAB_0c359be4;
      uVar6 = FUN_0c35866c();
      if (uVar6 != 0) {
        uVar6 = FUN_0c130d20(6,0x2cb6fedc,iRam2010910c,**(undefined4 **)(unaff_r7 + 0x10));
      }
      iRam2010910c = **(int **)(unaff_r7 + 0x14);
LAB_0c359c14:
      iVar5 = FUN_0c35866c(uVar6);
      if (iVar5 != 0) goto LAB_0c359efa;
LAB_0c359c1e:
      *(undefined4 *)(unaff_r7 + 0x20) = 0x201090d0;
      goto LAB_0c359c22;
    }
    if (cVar2 == '\0') {
      *(undefined4 *)(unaff_r7 + 0x14) = 0x201090d4;
LAB_0c359be4:
      uVar6 = (uint)uRam200cc4ae;
      if ((uVar6 < 0x1f5) && (uRam201090c8 < 0x1f5)) {
        if ((uVar6 < uRam201090c8) && (uVar6 = iVar8 + 0x5dc, (int)uVar6 < iVar7)) {
          iVar8 = iVar7 * 0x14 + iVar8 * 0x50;
          uVar6 = iVar8 * 0x51eb851f;
          iVar8 = iVar8 / 100;
        }
      }
      else {
        iVar8 = iVar7 * 0x1c + iVar8 * 0x48;
        uVar6 = iVar8 * 0x51eb851f;
        iVar8 = iVar8 / 100;
      }
    }
    else {
LAB_0c359f86:
      *(undefined4 *)(unaff_r7 + 0x14) = 0x201090d4;
    }
    if (iVar8 < iVar5) {
      iRam2010910c = iVar5 - iVar8;
      goto LAB_0c359c14;
    }
    if (*unaff_r10 < 9) {
      iRam2010910c = 0;
      goto LAB_0c359c14;
    }
    iRam2010910c = **(int **)(unaff_r7 + 0x14);
    iVar5 = FUN_0c35866c(uVar6);
    if (iVar5 != 0) {
      uVar10 = 0;
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      goto LAB_0c359efc;
    }
    *(undefined4 *)(unaff_r7 + 0x20) = 0x201090d0;
LAB_0c359ea6:
    uVar6 = **(uint **)(unaff_r7 + 0x20);
    cVar2 = *(char *)(unaff_r4 + 0x34);
    if (*(int *)(unaff_r4 + 0x2c) < 8) goto LAB_0c359c2a;
    *(undefined4 *)(unaff_r7 + 0x18) = 0x20109110;
    uVar11 = uVar6;
    iVar5 = iRam2010910c;
    uRam20109110 = uVar6;
    if (cVar2 != '\x01') goto LAB_0c359c94;
    uVar9 = (uint)*unaff_r10;
    if ((*(int *)(unaff_r7 + 0x24) < 0xea61) || (uVar9 != 0x40)) goto LAB_0c359fec;
LAB_0c35a1ae:
    uVar9 = uRam20109118;
    iVar5 = iRam2010910c;
    iVar12 = iRam200cc4b0;
    if (900 < uRam201090c8) {
      uVar11 = (uRam201090c8 - 0x2d8) * 0x81;
      **(uint **)(unaff_r7 + 0x18) = uVar11;
      uVar9 = uVar9 << 6;
      goto FUN_0c359cdc;
    }
    uVar9 = uRam20109118 << 6;
  }
  if (uVar11 < 0x19) {
    if (((*(int *)(unaff_r4 + 0x30) - 4U < 5) && (uVar11 < uVar6 + 10)) && (uVar6 < uVar11 + 5)) {
      uVar11 = uVar11 + 4 + uVar6 * 7 >> 3;
      **(uint **)(unaff_r7 + 0x18) = uVar11;
    }
    if (uVar11 < 7) {
      uVar6 = uVar11;
      if (uVar11 < 3) {
        uVar6 = 0;
      }
      bVar1 = 2 < uVar11;
      uVar11 = uVar6;
      if (bVar1) {
        uVar11 = uVar6 - 3;
      }
      **(uint **)(unaff_r7 + 0x18) = uVar11;
    }
  }
FUN_0c359cdc:
  **(uint **)(unaff_r7 + 0x10) = uVar9;
  **(int **)(unaff_r7 + 0x1c) = iVar12;
  **(int **)(unaff_r7 + 0x14) = iVar5;
  **(uint **)(unaff_r7 + 0x20) = uVar11;
  if (cRam2010904c == '\0') {
    uRam201090c8 = uRam200cc4ae;
  }
  *(undefined1 *)(unaff_r4 + 0x50) = 1;
  uVar10 = *(undefined4 *)(unaff_r4 + 0x1c);
  *(uint *)(unaff_r4 + 0x1c) = uVar11;
  *(undefined4 *)(unaff_r4 + 0x20) = uVar10;
  iRam20109104 = iRam20109108;
  iRam20109108 = *(undefined4 *)(unaff_r7 + 0x24);
  iVar12 = FUN_0c35866c();
  iVar5 = iRam200cc4d0;
  if (iVar12 != 0) {
    uVar10 = **(undefined4 **)(unaff_r7 + 0x18);
    FUN_0c67ddfc(uRam200cc49c);
    FUN_0c67ddfc(uRam200cc498);
    FUN_0c67ddfc(uRam200cc494);
    FUN_0c130d20(6,0x2cb6ff64,uVar10,iVar5);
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


