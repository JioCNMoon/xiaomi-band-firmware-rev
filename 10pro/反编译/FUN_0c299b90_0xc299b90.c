// FUN_0c299b90 @ 0xc299b90  (thumb)

/* WARNING: Instruction at (ram,0x0c359c52) overlaps instruction at (ram,0x0c359c50)
    */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c299b90(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
                 uint *param_7,uint param_8)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 unaff_r5;
  int *piVar11;
  undefined4 unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  uint *unaff_r9;
  ushort *unaff_r10;
  uint *unaff_r11;
  int in_r12;
  int *in_lr;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  iVar4 = param_5;
  uVar8 = param_4 >> 9;
  if (*(int *)(param_1 + 0xa8) << 0x1e < 0) {
    bVar7 = (byte)(uVar8 & 0x1ff);
    if (-1 < (int)(uVar8 << 0x17)) goto LAB_0c299bb2;
    piVar11 = *(int **)(param_1 + 0xf8);
    uVar9 = 0x1ff - (uVar8 & 0x1ff);
    uVar8 = uVar9 & 0xff;
    bVar7 = (byte)uVar9;
  }
  else {
    uVar8 = uVar8 ^ param_4 >> 0x1f;
    if (0xfe < (int)uVar8) {
      uVar8 = 0xff;
    }
    bVar7 = (byte)uVar8;
LAB_0c299bb2:
    piVar11 = *(int **)(param_1 + 0xf8);
    uVar8 = (uint)bVar7;
  }
  if (-1 < (int)piVar11) {
    *(int *)(param_1 + 0xf8) = (int)piVar11 + 1;
    *(short *)(param_1 + 0xbc + (int)piVar11 * 6) = (short)param_2;
    iVar4 = param_1 + 0xbc + (int)piVar11 * 6;
    *(short *)(iVar4 + 2) = (short)param_5;
    *(byte *)(iVar4 + 4) = bVar7;
    if (*(int *)(param_1 + 0xf8) == 10) {
      (**(code **)(param_1 + 0xb4))();
      *(undefined4 *)(param_1 + 0xf8) = 0;
      return;
    }
    return;
  }
  iVar10 = *(int *)(param_1 + 0xac);
  param_2 = param_2 - *(int *)(param_1 + 0xb0) * param_3;
  switch(param_5) {
  case 0:
    *(short *)(param_2 + 0xe) = (short)uVar8;
    in_lr = &iRam201090d4;
    uVar9 = (uint)*(ushort *)(param_5 + 0x52);
    if ((uVar9 < 0x1f5) && (uRam201090c8 < 0x1f5)) {
      if ((uVar9 < uRam201090c8) && (uVar9 = param_2 + 0x5dc, (int)uVar9 < 0xc299c00)) {
        param_2 = param_2 * 0x50 + -0xcbfd000;
        uVar9 = param_2 * 0x51eb851f;
        param_2 = param_2 / 100;
      }
    }
    else {
      param_2 = param_2 * 0x48 + 0x548d1000;
      uVar9 = param_2 * 0x51eb851f;
      param_2 = param_2 / 100;
    }
    if (param_2 < (int)uVar8) {
      *piVar11 = uVar8 - param_2;
code_r0x0c359c14:
      iVar12 = FUN_0c35866c(uVar9);
      if (iVar12 != 0) {
code_r0x0c359efc:
        FUN_0c130d20(6,0x2cb6ff24,*(undefined4 *)(iVar10 + 0x2c),param_5,uRam201090d0,*piVar11);
      }
      if (param_5 == 0) goto code_r0x0c359ea6;
code_r0x0c359c2a:
      param_7 = &uRam201090d0;
      in_r12 = *piVar11;
      uVar8 = in_r12 * 0x23;
      param_2 = iRam200cc4e0;
      goto FUN_0c359c3a;
    }
    if (*unaff_r10 < 9) {
      *piVar11 = 0;
      goto code_r0x0c359c14;
    }
    *piVar11 = iRam201090d4;
    iVar12 = FUN_0c35866c(uVar9);
    if (iVar12 != 0) {
      param_5 = 0;
      goto code_r0x0c359efc;
    }
code_r0x0c359ea6:
    param_7 = &uRam201090d0;
    uRam20109110 = uRam201090d0;
    if (*(int *)(iVar10 + 0x2c) < 8) goto code_r0x0c359c2a;
    uVar9 = uRam201090d0;
    uVar8 = uRam201090d0;
    if (*(char *)(iVar10 + 0x34) == '\x01') {
      uVar5 = (uint)*unaff_r10;
      if ((60000 < (int)param_8) && (uVar5 == 0x40)) goto code_r0x0c35a1ae;
      goto code_r0x0c359fec;
    }
    in_r12 = *piVar11;
    goto code_r0x0c359c94;
  case 1:
    uVar8 = iVar10 + param_2 >> 8;
    break;
  case 2:
    break;
  case 3:
    goto FUN_0c359c4a;
  case 4:
    goto FUN_0c359c46;
  case 5:
    goto FUN_0c359c42;
  case 7:
FUN_0c359c3a:
    uVar8 = (int)uVar8 / param_2;
  case 6:
    param_2 = iRam200cc4c0;
    goto FUN_0c359c42;
  default:
    func_0x0c4c8980(iVar10 + param_2,uVar8,param_5,uVar8,param_4);
    return;
  }
FUN_0c359c4e:
  uVar8 = (int)uVar8 / 6000;
  uVar9 = *param_7;
  uRam20109110 = uVar8;
  if (uVar8 == uVar9) {
    if (6 < *(int *)(iVar10 + 0x2c)) {
      if (0xe < uVar8) goto code_r0x0c359f9a;
code_r0x0c35a28c:
      uRam20109110 = uVar8 * 0xf + uVar9 + 8 >> 4;
      goto code_r0x0c359c78;
    }
  }
  else {
    if (((uVar8 - uVar9 < 0x19) || (uVar8 < 0x32)) && (6 < *(int *)(iVar10 + 0x2c))) {
      if (uVar8 < 0xf) {
        if (uVar8 - uVar9 < 10) {
          if (uVar8 <= uVar9) goto code_r0x0c35a28c;
          uRam20109110 = uVar8 + uVar9 * 0xf + 8 >> 4;
        }
        else {
          uRam20109110 = uVar8 * 3 + uVar9 + 2 >> 2;
        }
      }
      else {
code_r0x0c359f9a:
        uRam20109110 = uVar8 + uVar9 * 3 + 2 >> 2;
      }
    }
code_r0x0c359c78:
    uVar8 = uRam20109110;
    if (((uVar9 < uRam20109110) && (*(ushort *)(iVar4 + 0x52) < uRam201090c8)) &&
       ((int)param_8 < (int)*unaff_r9)) {
      in_r12 = *in_lr;
      uRam20109110 = uVar9;
      *piVar11 = in_r12;
      uVar8 = uVar9;
    }
  }
  if (*(char *)(iVar10 + 0x34) == '\x01') {
    if ((uVar8 - uVar9) + 0x31 < 99) {
      if (((uVar8 < 0x32) && ((uVar8 - uVar9) + 0x13 < 0x27)) && (uVar8 < uVar9)) {
        uVar8 = uVar8 + uVar9 * 3 + 2 >> 2;
        uRam20109110 = uVar8;
        goto code_r0x0c359fd6;
      }
      uVar8 = uVar8 + uVar9 >> 1;
      uVar1 = *unaff_r10;
      uRam20109110 = uVar8;
    }
    else {
code_r0x0c359fd6:
      uVar1 = *unaff_r10;
    }
    uVar5 = (uint)uVar1;
    if (((int)param_8 < 0xea61) || (uVar5 != 0x40)) {
code_r0x0c359fec:
      iVar12 = *(int *)(iVar4 + 0x54);
      uVar5 = *unaff_r8 * uVar5;
      in_r12 = *piVar11;
    }
    else if (uVar8 < uVar9) {
      iVar12 = *(int *)(iVar4 + 0x54);
      in_r12 = *piVar11;
      uVar5 = *unaff_r8 << 6;
      uVar8 = uVar9;
      uRam20109110 = uVar9;
    }
    else {
code_r0x0c35a1ae:
      if (900 < uRam201090c8) {
        uVar8 = (uRam201090c8 - 0x2d8) * 0x81;
        iVar12 = *(int *)(iVar4 + 0x54);
        in_r12 = *piVar11;
        uVar5 = *unaff_r8 << 6;
        uRam20109110 = uVar8;
        goto FUN_0c359cdc;
      }
      iVar12 = *(int *)(iVar4 + 0x54);
      in_r12 = *piVar11;
      uVar5 = *unaff_r8 << 6;
    }
  }
  else {
code_r0x0c359c94:
    uVar2 = (uint)*unaff_r10;
    uVar5 = uVar2 * *unaff_r8;
    iVar12 = *(int *)(iVar4 + 0x54);
    if (199 < uVar8) goto FUN_0c359cdc;
    if ((5000 < iVar12) &&
       (((0x24e < *(ushort *)(iVar4 + 0x52) || (0xfa < *(byte *)(iVar4 + 0x50))) && (uVar5 < 58000))
       )) {
      if (8 < uVar2) {
        uRam201090d8 = 1;
        if (0x31 < uVar8) goto FUN_0c359cdc;
code_r0x0c35a260:
        uRam201090d8 = 1;
        uRam20109110 = 0x32;
        uVar8 = 0x32;
        goto FUN_0c359cdc;
      }
      if ((uVar2 == 8) && (in_r12 < 5000)) {
        uRam201090d8 = 1;
        if (0x31 < uVar8) goto FUN_0c359cdc;
        uVar8 = uVar9;
        uRam20109110 = uVar9;
        if (0x32 < (int)uVar9) goto code_r0x0c35a260;
      }
    }
  }
  if (uVar8 < 0x19) {
    if (((*(int *)(iVar10 + 0x30) - 4U < 5) && (uVar8 < uVar9 + 10)) && (uVar9 < uVar8 + 5)) {
      uVar8 = uVar8 + 4 + uVar9 * 7 >> 3;
      uRam20109110 = uVar8;
    }
    if (uVar8 < 7) {
      if (uVar8 < 3) {
        uVar8 = 0;
        uRam20109110 = uVar8;
      }
      else {
        uVar8 = uVar8 - 3;
        uRam20109110 = uVar8;
      }
    }
  }
FUN_0c359cdc:
  *unaff_r7 = uVar5;
  *param_6 = iVar12;
  *in_lr = in_r12;
  *param_7 = uVar8;
  if (cRam2010904c == '\0') {
    uRam201090c8 = *(ushort *)(iVar4 + 0x52);
  }
  *(undefined1 *)(iVar10 + 0x50) = 1;
  uVar6 = *(undefined4 *)(iVar10 + 0x1c);
  *(uint *)(iVar10 + 0x1c) = uVar8;
  *(undefined4 *)(iVar10 + 0x20) = uVar6;
  *unaff_r11 = *unaff_r9;
  *unaff_r9 = param_8;
  iVar3 = FUN_0c35866c();
  uVar8 = uRam20109110;
  iVar12 = iRam200cc4d0;
  uVar14 = CONCAT44(unaff_r6,unaff_r5);
  if (iVar3 != 0) {
    param_8 = (uint)*(ushort *)(iVar4 + 0x52);
    FUN_0c67ddfc(*(undefined4 *)(iVar4 + 0x40));
    uVar13 = FUN_0c67ddfc(*(undefined4 *)(iVar4 + 0x3c));
    uVar14 = FUN_0c67ddfc(*(undefined4 *)(iVar4 + 0x38));
    FUN_0c130d20(6,0x2cb6ff64,uVar8,iVar12,*unaff_r10,*piVar11,uVar14,uVar13);
  }
  if ((int)((ulonglong)uVar14 >> 0x20) != 0) {
    if (*(char *)(iVar10 + 0x34) == '\x01') {
      iVar4 = *piVar11;
      if (iVar4 < 60000) {
        uRam20109171 = 3;
      }
      else if (iVar4 < 480000) {
        uRam20109171 = 2;
      }
      else if (iVar4 < 0x3a9800) {
        uRam20109171 = 1;
      }
      else {
        uRam20109171 = 0;
      }
      pressure_emoji(uRam20109171,3);
    }
    else {
      FUN_0c359018(param_8,(int)uVar14);
    }
  }
  *(char *)(iVar10 + 0x34) = (*(char *)(iVar10 + 0x34) == '\x01') << 1;
  return;
FUN_0c359c42:
  uVar8 = (int)uVar8 / param_2;
FUN_0c359c46:
  param_2 = iRam200cc4d0;
FUN_0c359c4a:
  uVar8 = param_2 * uVar8;
  goto FUN_0c359c4e;
}


