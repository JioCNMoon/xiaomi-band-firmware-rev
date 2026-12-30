// FUN_0c359a10 @ 0xc359a10  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c359a10(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  iRam2010907c = iRam2010907c + 1;
  piVar2 = (int *)FUN_0c3593ac();
  if (iRam201090e8 < 1) {
    iRam200cc4c0 = 100;
  }
  else {
    piVar2 = (int *)0x64;
    iVar3 = uRam200cc4d6 * uRam201090f0 * 100;
    uVar6 = (uint)uRam200cc4d4;
    iRam200cc4cc = (iVar3 / iRam201090e8) / (int)uVar6;
    iVar7 = *_FUN_0c359acc;
    if (0 < iVar7) {
      iRam200cc4c8 = (iVar7 * 100) / iRam201090e8;
      iRam200cc4c4 = ((int)(iVar7 * uVar6 + iVar3) / iVar7) / (int)uVar6;
      piVar2 = &iRam200cc4c4;
    }
  }
  uVar8 = CONCAT44(iRam201090e8,piVar2);
  if ((uRam200cc4d6 == 0x40) || (uRam200cc4d6 == 0x200)) {
    if (param_1 < 0xea61) {
      if (199 < (int)uRam201090f0) goto LAB_0c35a1ce;
LAB_0c359b0a:
      if (-1 < (int)uRam201090f0) goto LAB_0c359d6a;
LAB_0c359b10:
      uRam20109118 = 0;
      uVar8 = CONCAT44(iRam201090e8,piVar2);
    }
    else {
      iRam200cc4c0 = 0x87;
      uRam20109118 = 0x10000;
      uVar8 = FUN_0c35866c();
      if ((int)uVar8 != 0) {
        uVar8 = FUN_0c130d20(6,0x2cb6fe34);
      }
    }
LAB_0c359b16:
    iVar3 = FUN_0c35866c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  }
  else {
    if ((int)uRam201090f0 < 300) {
      if (uRam200cc4d6 == 1) {
        if ((int)uRam201090f0 <= iRam200cc4dc) goto LAB_0c359b10;
        uRam20109118 = uRam201090f0 - iRam200cc4dc;
        iRam200cc4c0 = 100;
        uVar8 = CONCAT44(iRam201090e8,piVar2);
        goto LAB_0c359b16;
      }
      if ((int)uRam201090f0 < 200) goto LAB_0c359b0a;
LAB_0c35a1ce:
      if (99 < iRam201090e8) goto LAB_0c359d6a;
LAB_0c359df8:
      if (40000 < iRam200cc4cc) goto LAB_0c359e0c;
LAB_0c359e04:
      if (uRam200cc4d4 != 1) {
LAB_0c359d7c:
        uRam20109118 = uRam201090f0;
        if (iRam200cc4cc < 0x2af9) {
          if (iRam200cc4cc < 0x2711) {
            if (iRam200cc4cc < 0x1389) {
              if (iRam200cc4cc < 0xfa1) {
                iRam200cc4c0 = 0x87;
              }
              else {
                uVar8 = CONCAT44((iRam200cc4cc + -5000) * -0x5c28f5c2,piVar2);
                iRam200cc4c0 = 0x7d - ((iRam200cc4cc + -5000) * 10) / 1000;
              }
            }
            else {
              iRam200cc4c0 = 0x7d;
              uVar8 = CONCAT44(iRam201090e8,piVar2);
            }
          }
          else {
            uVar8 = CONCAT44((iRam200cc4cc + -11000) * -0x66666665,piVar2);
            iRam200cc4c0 = 100 - ((iRam200cc4cc + -11000) * 0x19) / 1000;
          }
          goto LAB_0c359b16;
        }
      }
    }
    else if (iRam201090e8 < 100) {
      if (uRam200cc4d6 != 1) goto LAB_0c359df8;
    }
    else {
LAB_0c359d6a:
      if (iRam200cc4cc < 0x9c41) {
        if (iRam201090e8 < 0x3e9) goto LAB_0c359e04;
        goto LAB_0c359d7c;
      }
    }
LAB_0c359e0c:
    uRam20109118 = uRam201090f0;
    iRam200cc4c0 = 100;
    iVar3 = FUN_0c35866c();
  }
  if (iVar3 != 0) {
    FUN_0c130d20(6,0x2cb6fe50,iRam200cc4c0,iRam200cc4cc,iRam200cc4c8,iRam200cc4c4);
  }
  iVar3 = uRam20109118 - uRam20109114;
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  if ((iVar3 < 0x801) && (3 < iRam2010907c)) {
    if ((iVar3 < 0x181) || (0xfe < (iRam20109108 - iRam20109104) + 0x7fU)) {
      if (uRam200cc4ae < uRam201090c8) {
        bVar1 = true;
      }
      else {
        uRam20109118 = uRam20109118 + 8 + uRam20109114 * 0xf >> 4;
        bVar1 = true;
      }
    }
    else {
      if (iRam20109104 <= iRam20109108) goto joined_r0x0c359eda;
joined_r0x0c359e4a:
      if (iRam20109108 <= param_1) goto LAB_0c359b72;
LAB_0c359e4e:
      bVar1 = 4 < iRam20109080;
    }
  }
  else {
    if (iRam20109108 < iRam20109104) goto joined_r0x0c359e4a;
joined_r0x0c359eda:
    if ((iRam20109104 < iRam20109108) && (iRam20109108 < param_1)) goto LAB_0c359e4e;
LAB_0c359b72:
    bVar1 = false;
  }
  iRam2010910c = uRam20109118 * uRam200cc4d6;
  uRam20109114 = uRam20109118;
  iVar3 = FUN_0c35866c();
  if (iVar3 != 0) {
    FUN_0c130d20(6,0x2cb6fe98,iRam2010910c,iRam20109108,iRam20109104,iRam201090dc);
  }
  if (iRam2010910c < 0) {
    iRam2010910c = 0;
  }
  if (cRam20109084 == '\x01') {
    iVar3 = FUN_0c35866c();
joined_r0x0c359ef6:
    if (iVar3 != 0) {
LAB_0c359efc:
      FUN_0c130d20(6,0x2cb6ff24,iRam2010907c,bVar1,uRam201090d0,iRam2010910c);
    }
    if (bVar1 == false) goto LAB_0c359ea6;
LAB_0c359c2a:
    uRam20109110 = (iRam200cc4d0 * (((iRam2010910c * 0x23) / iRam200cc4e0) / iRam200cc4c0)) / 6000;
    if (uRam20109110 == uRam201090d0) {
      if (6 < iRam2010907c) {
        if (0xe < uRam20109110) goto LAB_0c359f9a;
LAB_0c35a28c:
        uRam20109110 = uRam20109110 * 0xf + uRam201090d0 + 8 >> 4;
        goto LAB_0c359c78;
      }
    }
    else {
      if (((uRam20109110 - uRam201090d0 < 0x19) || (uRam20109110 < 0x32)) && (6 < iRam2010907c)) {
        if (uRam20109110 < 0xf) {
          if (uRam20109110 - uRam201090d0 < 10) {
            if (uRam20109110 <= uRam201090d0) goto LAB_0c35a28c;
            uRam20109110 = uRam20109110 + uRam201090d0 * 0xf + 8 >> 4;
          }
          else {
            uRam20109110 = uRam20109110 * 3 + uRam201090d0 + 2 >> 2;
          }
        }
        else {
LAB_0c359f9a:
          uRam20109110 = uRam20109110 + uRam201090d0 * 3 + 2 >> 2;
        }
      }
LAB_0c359c78:
      if (((uRam201090d0 < uRam20109110) && (uRam200cc4ae < uRam201090c8)) &&
         (param_1 < iRam20109108)) {
        iRam2010910c = iRam201090d4;
        uRam20109110 = uRam201090d0;
      }
    }
    if (cRam20109084 == '\x01') {
      if ((uRam20109110 - uRam201090d0) + 0x31 < 99) {
        if (((uRam20109110 < 0x32) && ((uRam20109110 - uRam201090d0) + 0x13 < 0x27)) &&
           (uRam20109110 < uRam201090d0)) {
          uRam20109110 = uRam20109110 + uRam201090d0 * 3 + 2 >> 2;
        }
        else {
          uRam20109110 = uRam20109110 + uRam201090d0 >> 1;
        }
      }
      uRam201090cc = (uint)uRam200cc4d6;
      if ((param_1 < 0xea61) || (uRam201090cc = (uint)uRam200cc4d6, uRam201090cc != 0x40)) {
LAB_0c359fec:
        uRam201090cc = uRam20109118 * uRam201090cc;
      }
      else {
        if (uRam201090d0 <= uRam20109110) goto LAB_0c35a1ae;
        uRam20109110 = uRam201090d0;
        uRam201090cc = uRam20109118 << 6;
      }
    }
    else {
LAB_0c359c94:
      uVar6 = (uint)uRam200cc4d6;
      uRam201090cc = uVar6 * uRam20109118;
      if (199 < uRam20109110) goto FUN_0c359cdc;
      if ((5000 < iRam200cc4b0) &&
         (((0x24e < uRam200cc4ae || (0xfa < bRam200cc4ac)) && (uRam201090cc < 58000)))) {
        if (8 < uVar6) {
          uRam201090d8 = 1;
          if (0x31 < uRam20109110) goto FUN_0c359cdc;
LAB_0c35a260:
          uRam201090d8 = 1;
          uRam20109110 = 0x32;
          goto FUN_0c359cdc;
        }
        if ((uVar6 == 8) && (iRam2010910c < 5000)) {
          uRam201090d8 = 1;
          if (0x31 < uRam20109110) goto FUN_0c359cdc;
          uRam20109110 = uRam201090d0;
          if (0x32 < (int)uRam201090d0) goto LAB_0c35a260;
        }
      }
    }
  }
  else {
    uVar6 = iRam2010910c - uRam201090cc;
    iVar3 = iRam200cc4b0 - iRam201090dc;
    if ((int)uVar6 < 0) {
      uVar6 = -uVar6;
    }
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    iVar7 = iRam200cc4b0;
    if (((int)uVar6 < iVar3) && (300 < iVar3)) {
      if (cRam20109084 != '\0') goto LAB_0c359c0a;
      if (((0x3f < uRam200cc4d6) || (iRam201090d4 < 0x1f5)) || (iRam20109080 < 4))
      goto LAB_0c359be4;
      uVar6 = FUN_0c35866c();
      if (uVar6 != 0) {
        uVar6 = FUN_0c130d20(6,0x2cb6fedc,iRam2010910c,uRam201090cc,iRam200cc4b0,iRam201090dc);
      }
      iRam2010910c = iRam201090d4;
LAB_0c359c14:
      iVar3 = FUN_0c35866c(uVar6);
      goto joined_r0x0c359ef6;
    }
    if (cRam20109084 == '\0') {
LAB_0c359be4:
      uVar6 = (uint)uRam200cc4ae;
      if ((uVar6 < 0x1f5) && (uRam201090c8 < 0x1f5)) {
        if ((uVar6 < uRam201090c8) && (uVar6 = iRam200cc4b0 + 0x5dc, (int)uVar6 < iRam201090dc)) {
          iVar3 = iRam201090dc * 0x14 + iRam200cc4b0 * 0x50;
          uVar6 = iVar3 * 0x51eb851f;
          iVar7 = iVar3 / 100;
        }
      }
      else {
        iVar3 = iRam201090dc * 0x1c + iRam200cc4b0 * 0x48;
        uVar6 = iVar3 * 0x51eb851f;
        iVar7 = iVar3 / 100;
      }
    }
LAB_0c359c0a:
    if (iVar7 < iRam2010910c) {
      iRam2010910c = iRam2010910c - iVar7;
      goto LAB_0c359c14;
    }
    if (uRam200cc4d6 < 9) {
      iRam2010910c = 0;
      goto LAB_0c359c14;
    }
    iRam2010910c = iRam201090d4;
    iVar3 = FUN_0c35866c(uVar6);
    if (iVar3 != 0) {
      bVar1 = false;
      goto LAB_0c359efc;
    }
LAB_0c359ea6:
    uRam20109110 = uRam201090d0;
    if (iRam2010907c < 8) goto LAB_0c359c2a;
    if (cRam20109084 != '\x01') goto LAB_0c359c94;
    uRam201090cc = (uint)uRam200cc4d6;
    if ((param_1 < 0xea61) || (uRam201090cc != 0x40)) goto LAB_0c359fec;
LAB_0c35a1ae:
    if (900 < uRam201090c8) {
      uRam20109110 = (uRam201090c8 - 0x2d8) * 0x81;
      uRam201090cc = uRam20109118 << 6;
      goto FUN_0c359cdc;
    }
    uRam201090cc = uRam20109118 << 6;
  }
  if (uRam20109110 < 0x19) {
    if (((iRam20109080 - 4U < 5) && (uRam20109110 < uRam201090d0 + 10)) &&
       (uRam201090d0 < uRam20109110 + 5)) {
      uRam20109110 = uRam20109110 + 4 + uRam201090d0 * 7 >> 3;
    }
    if (uRam20109110 < 7) {
      if (uRam20109110 < 3) {
        uRam20109110 = 0;
      }
      else {
        uRam20109110 = uRam20109110 - 3;
      }
    }
  }
FUN_0c359cdc:
  if (cRam2010904c == '\0') {
    uRam201090c8 = uRam200cc4ae;
  }
  uRam201090a0 = 1;
  uRam20109070 = uRam2010906c;
  iRam20109104 = iRam20109108;
  uRam2010906c = uRam20109110;
  uRam201090d0 = uRam20109110;
  iRam201090d4 = iRam2010910c;
  iRam201090dc = iRam200cc4b0;
  iRam20109108 = param_1;
  iVar7 = FUN_0c35866c();
  uVar6 = uRam20109110;
  iVar3 = iRam200cc4d0;
  if (iVar7 != 0) {
    uVar4 = (uint)uRam200cc4ae;
    uVar5 = (uint)bRam200cc4ac;
    iVar7 = iRam200cc4b0;
    uVar8 = FUN_0c67ddfc(uRam200cc49c);
    uVar9 = FUN_0c67ddfc(uRam200cc498);
    uVar10 = FUN_0c67ddfc(uRam200cc494);
    FUN_0c130d20(6,0x2cb6ff64,uVar6,iVar3,uRam200cc4d6,iRam2010910c,uVar10,uVar9,uVar8,uVar5,uVar4,
                 iVar7);
  }
  if (param_4 != 0) {
    if (cRam20109084 == '\x01') {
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
      FUN_0c359018(param_1,param_3);
    }
  }
  cRam20109084 = (cRam20109084 == '\x01') << 1;
  return;
}


