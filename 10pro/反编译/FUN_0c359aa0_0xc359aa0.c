// FUN_0c359aa0 @ 0xc359aa0  (thumb)

void FUN_0c359aa0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int unaff_r4;
  int unaff_r7;
  uint *unaff_r8;
  ushort *unaff_r10;
  int iVar11;
  
  if (param_3 == 1) {
    if (iRam200cc4dc < param_4) {
      *unaff_r8 = param_4 - iRam200cc4dc;
      iRam200cc4c0 = 100;
    }
    else {
LAB_0c359b10:
      *unaff_r8 = 0;
    }
LAB_0c359b16:
    iVar4 = FUN_0c35866c(param_1,param_2);
  }
  else {
    if (param_4 < 200) {
      if (param_4 < 0) goto LAB_0c359b10;
LAB_0c359d6a:
      if (iRam200cc4cc < 0x9c41) {
        if (param_2 < 0x3e9) goto LAB_0c359e04;
LAB_0c359d7c:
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
    else {
      if (99 < param_2) goto LAB_0c359d6a;
      if (iRam200cc4cc < 0x9c41) {
LAB_0c359e04:
        if (sRam200cc4d4 != 1) goto LAB_0c359d7c;
      }
    }
    iRam200cc4c0 = 100;
    iVar4 = FUN_0c35866c();
  }
  if (iVar4 != 0) {
    FUN_0c130d20(6,0x2cb6fe50,iRam200cc4c0,iRam200cc4cc);
  }
  uVar8 = *unaff_r8;
  iVar4 = uVar8 - uRam20109114;
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  if ((iVar4 < 0x801) && (3 < *(int *)(unaff_r4 + 0x2c))) {
    if ((iVar4 < 0x181) || (0xfe < (iRam20109108 - iRam20109104) + 0x7fU)) {
      if (uRam200cc4ae < uRam201090c8) {
        *(undefined4 *)(unaff_r7 + 0x18) = 1;
      }
      else {
        uVar8 = uVar8 + 8 + uRam20109114 * 0xf >> 4;
        *unaff_r8 = uVar8;
        *(undefined4 *)(unaff_r7 + 0x18) = 1;
      }
    }
    else {
      if (iRam20109104 <= iRam20109108) {
        if (iRam20109104 < iRam20109108) {
          iVar4 = *(int *)(unaff_r7 + 0x24);
          goto joined_r0x0c359ee2;
        }
        goto LAB_0c359b72;
      }
      iVar4 = *(int *)(unaff_r7 + 0x24);
joined_r0x0c359e4a:
      if (iRam20109108 <= iVar4) goto LAB_0c359b72;
LAB_0c359e4e:
      *(uint *)(unaff_r7 + 0x18) = (uint)(4 < *(int *)(unaff_r4 + 0x30));
    }
  }
  else {
    if (iRam20109108 < iRam20109104) {
      iVar4 = *(int *)(unaff_r7 + 0x24);
      goto joined_r0x0c359e4a;
    }
    if (iRam20109104 < iRam20109108) {
      iVar4 = *(int *)(unaff_r7 + 0x24);
joined_r0x0c359ee2:
      if (iRam20109108 < iVar4) goto LAB_0c359e4e;
    }
LAB_0c359b72:
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
  }
  iRam2010910c = uVar8 * *unaff_r10;
  uRam20109114 = uVar8;
  iVar4 = FUN_0c35866c();
  if (iVar4 == 0) {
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
  iVar4 = iRam2010910c;
  if (cVar2 == '\x01') {
    *(undefined4 *)(unaff_r7 + 0x10) = 0x201090cc;
    *(undefined4 *)(unaff_r7 + 0x14) = 0x201090d4;
    iVar4 = FUN_0c35866c();
    if (iVar4 == 0) goto LAB_0c359c1e;
LAB_0c359efa:
    uVar9 = *(undefined4 *)(unaff_r7 + 0x18);
LAB_0c359efc:
    *(undefined4 *)(unaff_r7 + 0x20) = 0x201090d0;
    FUN_0c130d20(6,0x2cb6ff24,*(undefined4 *)(unaff_r4 + 0x2c),uVar9);
LAB_0c359c22:
    if (*(int *)(unaff_r7 + 0x18) == 0) goto LAB_0c359ea6;
LAB_0c359c2a:
    iVar4 = iRam2010910c;
    uVar10 = (iRam200cc4d0 * (((iRam2010910c * 0x23) / iRam200cc4e0) / iRam200cc4c0)) / 6000;
    uRam20109110 = uVar10;
    *(undefined4 *)(unaff_r7 + 0x18) = 0x20109110;
    uVar8 = **(uint **)(unaff_r7 + 0x20);
    if (uVar10 == uVar8) {
      if (6 < *(int *)(unaff_r4 + 0x2c)) {
        if (0xe < uVar10) goto LAB_0c359f9a;
LAB_0c35a28c:
        uVar10 = uVar10 * 0xf + uVar8 + 8 >> 4;
        **(uint **)(unaff_r7 + 0x18) = uVar10;
        goto LAB_0c359c78;
      }
    }
    else {
      if (((uVar10 - uVar8 < 0x19) || (uVar10 < 0x32)) && (6 < *(int *)(unaff_r4 + 0x2c))) {
        if (uVar10 < 0xf) {
          if (uVar10 - uVar8 < 10) {
            if (uVar10 <= uVar8) goto LAB_0c35a28c;
            uVar10 = uVar10 + uVar8 * 0xf + 8 >> 4;
            **(uint **)(unaff_r7 + 0x18) = uVar10;
          }
          else {
            uVar10 = uVar10 * 3 + uVar8 + 2 >> 2;
            **(uint **)(unaff_r7 + 0x18) = uVar10;
          }
        }
        else {
LAB_0c359f9a:
          uVar10 = uVar10 + uVar8 * 3 + 2 >> 2;
          **(uint **)(unaff_r7 + 0x18) = uVar10;
        }
      }
LAB_0c359c78:
      if (((uVar8 < uVar10) && (uRam200cc4ae < uRam201090c8)) &&
         (*(int *)(unaff_r7 + 0x24) < iRam20109108)) {
        iVar4 = **(int **)(unaff_r7 + 0x14);
        **(uint **)(unaff_r7 + 0x18) = uVar8;
        uVar10 = uVar8;
        iRam2010910c = iVar4;
      }
    }
    if (*(char *)(unaff_r4 + 0x34) == '\x01') {
      if ((uVar10 - uVar8) + 0x31 < 99) {
        if (((uVar10 < 0x32) && ((uVar10 - uVar8) + 0x13 < 0x27)) && (uVar10 < uVar8)) {
          uVar10 = uVar10 + uVar8 * 3 + 2 >> 2;
          **(uint **)(unaff_r7 + 0x18) = uVar10;
          goto LAB_0c359fd6;
        }
        uVar10 = uVar10 + uVar8 >> 1;
        **(uint **)(unaff_r7 + 0x18) = uVar10;
        iVar4 = *(int *)(unaff_r7 + 0x24);
        uVar3 = *unaff_r10;
      }
      else {
LAB_0c359fd6:
        iVar4 = *(int *)(unaff_r7 + 0x24);
        uVar3 = *unaff_r10;
      }
      uVar7 = (uint)uVar3;
      if ((iVar4 < 0xea61) || (uVar7 != 0x40)) {
LAB_0c359fec:
        uVar7 = *unaff_r8 * uVar7;
        iVar4 = iRam2010910c;
        iVar11 = iRam200cc4b0;
      }
      else {
        if (uVar8 <= uVar10) goto LAB_0c35a1ae;
        uVar7 = *unaff_r8;
        **(uint **)(unaff_r7 + 0x18) = uVar8;
        uVar7 = uVar7 << 6;
        uVar10 = uVar8;
        iVar4 = iRam2010910c;
        iVar11 = iRam200cc4b0;
      }
    }
    else {
LAB_0c359c94:
      iVar11 = iRam200cc4b0;
      uVar7 = (uint)*unaff_r10 * *unaff_r8;
      *(uint *)(unaff_r7 + 4) = (uint)*unaff_r10;
      if (199 < uVar10) goto FUN_0c359cdc;
      if ((5000 < iVar11) && (((0x24e < uRam200cc4ae || (0xfa < bRam200cc4ac)) && (uVar7 < 58000))))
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
        if ((*(uint *)(unaff_r7 + 4) == 8) && (iVar4 < 5000)) {
          uRam201090d8 = 1;
          if (0x31 < uVar10) goto FUN_0c359cdc;
          if (0x32 < (int)uVar8) goto LAB_0c35a260;
          **(uint **)(unaff_r7 + 0x18) = uVar8;
          uVar10 = uVar8;
        }
      }
    }
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x10) = 0x201090cc;
    iVar6 = iRam200cc4b0;
    iVar5 = **(int **)(unaff_r7 + 0x1c);
    uVar8 = iVar4 - iRam201090cc;
    iVar11 = iRam200cc4b0 - iVar5;
    if ((int)uVar8 < 0) {
      uVar8 = -uVar8;
    }
    if (iVar11 < 0) {
      iVar11 = -iVar11;
    }
    if (((int)uVar8 < iVar11) && (300 < iVar11)) {
      if (cVar2 != '\0') goto LAB_0c359f86;
      uVar3 = *unaff_r10;
      *(undefined4 *)(unaff_r7 + 0x14) = 0x201090d4;
      if (((0x3f < uVar3) || (iRam201090d4 < 0x1f5)) || (*(int *)(unaff_r4 + 0x30) < 4))
      goto LAB_0c359be4;
      uVar8 = FUN_0c35866c();
      if (uVar8 != 0) {
        uVar8 = FUN_0c130d20(6,0x2cb6fedc,iRam2010910c,**(undefined4 **)(unaff_r7 + 0x10));
      }
      iRam2010910c = **(int **)(unaff_r7 + 0x14);
LAB_0c359c14:
      iVar4 = FUN_0c35866c(uVar8);
      if (iVar4 != 0) goto LAB_0c359efa;
LAB_0c359c1e:
      *(undefined4 *)(unaff_r7 + 0x20) = 0x201090d0;
      goto LAB_0c359c22;
    }
    if (cVar2 == '\0') {
      *(undefined4 *)(unaff_r7 + 0x14) = 0x201090d4;
LAB_0c359be4:
      uVar8 = (uint)uRam200cc4ae;
      if ((uVar8 < 0x1f5) && (uRam201090c8 < 0x1f5)) {
        if ((uVar8 < uRam201090c8) && (uVar8 = iVar6 + 0x5dc, (int)uVar8 < iVar5)) {
          iVar6 = iVar5 * 0x14 + iVar6 * 0x50;
          uVar8 = iVar6 * 0x51eb851f;
          iVar6 = iVar6 / 100;
        }
      }
      else {
        iVar6 = iVar5 * 0x1c + iVar6 * 0x48;
        uVar8 = iVar6 * 0x51eb851f;
        iVar6 = iVar6 / 100;
      }
    }
    else {
LAB_0c359f86:
      *(undefined4 *)(unaff_r7 + 0x14) = 0x201090d4;
    }
    if (iVar6 < iVar4) {
      iRam2010910c = iVar4 - iVar6;
      goto LAB_0c359c14;
    }
    if (*unaff_r10 < 9) {
      iRam2010910c = 0;
      goto LAB_0c359c14;
    }
    iRam2010910c = **(int **)(unaff_r7 + 0x14);
    iVar4 = FUN_0c35866c(uVar8);
    if (iVar4 != 0) {
      uVar9 = 0;
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      goto LAB_0c359efc;
    }
    *(undefined4 *)(unaff_r7 + 0x20) = 0x201090d0;
LAB_0c359ea6:
    uVar8 = **(uint **)(unaff_r7 + 0x20);
    cVar2 = *(char *)(unaff_r4 + 0x34);
    if (*(int *)(unaff_r4 + 0x2c) < 8) goto LAB_0c359c2a;
    *(undefined4 *)(unaff_r7 + 0x18) = 0x20109110;
    uVar10 = uVar8;
    iVar4 = iRam2010910c;
    uRam20109110 = uVar8;
    if (cVar2 != '\x01') goto LAB_0c359c94;
    uVar7 = (uint)*unaff_r10;
    if ((*(int *)(unaff_r7 + 0x24) < 0xea61) || (uVar7 != 0x40)) goto LAB_0c359fec;
LAB_0c35a1ae:
    iVar4 = iRam2010910c;
    iVar11 = iRam200cc4b0;
    uVar7 = *unaff_r8;
    if (900 < uRam201090c8) {
      uVar10 = (uRam201090c8 - 0x2d8) * 0x81;
      **(uint **)(unaff_r7 + 0x18) = uVar10;
      uVar7 = uVar7 << 6;
      goto FUN_0c359cdc;
    }
    uVar7 = uVar7 << 6;
  }
  if (uVar10 < 0x19) {
    if (((*(int *)(unaff_r4 + 0x30) - 4U < 5) && (uVar10 < uVar8 + 10)) && (uVar8 < uVar10 + 5)) {
      uVar10 = uVar10 + 4 + uVar8 * 7 >> 3;
      **(uint **)(unaff_r7 + 0x18) = uVar10;
    }
    if (uVar10 < 7) {
      uVar8 = uVar10;
      if (uVar10 < 3) {
        uVar8 = 0;
      }
      bVar1 = 2 < uVar10;
      uVar10 = uVar8;
      if (bVar1) {
        uVar10 = uVar8 - 3;
      }
      **(uint **)(unaff_r7 + 0x18) = uVar10;
    }
  }
FUN_0c359cdc:
  **(uint **)(unaff_r7 + 0x10) = uVar7;
  **(int **)(unaff_r7 + 0x1c) = iVar11;
  **(int **)(unaff_r7 + 0x14) = iVar4;
  **(uint **)(unaff_r7 + 0x20) = uVar10;
  if (cRam2010904c == '\0') {
    uRam201090c8 = uRam200cc4ae;
  }
  *(undefined1 *)(unaff_r4 + 0x50) = 1;
  uVar9 = *(undefined4 *)(unaff_r4 + 0x1c);
  *(uint *)(unaff_r4 + 0x1c) = uVar10;
  *(undefined4 *)(unaff_r4 + 0x20) = uVar9;
  iRam20109104 = iRam20109108;
  iRam20109108 = *(undefined4 *)(unaff_r7 + 0x24);
  iVar11 = FUN_0c35866c();
  iVar4 = iRam200cc4d0;
  if (iVar11 != 0) {
    uVar9 = **(undefined4 **)(unaff_r7 + 0x18);
    FUN_0c67ddfc(uRam200cc49c);
    FUN_0c67ddfc(uRam200cc498);
    FUN_0c67ddfc(uRam200cc494);
    FUN_0c130d20(6,0x2cb6ff64,uVar9,iVar4);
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


