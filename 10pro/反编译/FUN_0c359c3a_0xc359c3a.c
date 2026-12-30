// FUN_0c359c3a @ 0xc359c3a  (thumb)

void FUN_0c359c3a(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  ushort *unaff_r10;
  int *unaff_r11;
  int in_r12;
  int iVar8;
  
  uVar6 = (iRam200cc4d0 * ((param_4 / param_3) / iRam200cc4c0)) / 6000;
  uRam20109110 = uVar6;
  *(undefined4 *)(unaff_r7 + 0x18) = 0x20109110;
  uVar4 = **(uint **)(unaff_r7 + 0x20);
  if (uVar6 == uVar4) {
    if (6 < *(int *)(unaff_r4 + 0x2c)) {
      if (0xe < uVar6) goto LAB_0c359f9a;
LAB_0c35a28c:
      uVar6 = uVar6 * 0xf + uVar4 + 8 >> 4;
      **(uint **)(unaff_r7 + 0x18) = uVar6;
      goto LAB_0c359c78;
    }
  }
  else {
    if (((uVar6 - uVar4 < 0x19) || (uVar6 < 0x32)) && (6 < *(int *)(unaff_r4 + 0x2c))) {
      if (uVar6 < 0xf) {
        if (uVar6 - uVar4 < 10) {
          if (uVar6 <= uVar4) goto LAB_0c35a28c;
          uVar6 = uVar6 + uVar4 * 0xf + 8 >> 4;
          **(uint **)(unaff_r7 + 0x18) = uVar6;
        }
        else {
          uVar6 = uVar6 * 3 + uVar4 + 2 >> 2;
          **(uint **)(unaff_r7 + 0x18) = uVar6;
        }
      }
      else {
LAB_0c359f9a:
        uVar6 = uVar6 + uVar4 * 3 + 2 >> 2;
        **(uint **)(unaff_r7 + 0x18) = uVar6;
      }
    }
LAB_0c359c78:
    if (((uVar4 < uVar6) && (*(ushort *)(unaff_r6 + 0x52) < uRam201090c8)) &&
       (*(int *)(unaff_r7 + 0x24) < *unaff_r9)) {
      in_r12 = **(int **)(unaff_r7 + 0x14);
      **(uint **)(unaff_r7 + 0x18) = uVar4;
      *unaff_r5 = in_r12;
      uVar6 = uVar4;
    }
  }
  if (*(char *)(unaff_r4 + 0x34) == '\x01') {
    if ((uVar6 - uVar4) + 0x31 < 99) {
      if (((uVar6 < 0x32) && ((uVar6 - uVar4) + 0x13 < 0x27)) && (uVar6 < uVar4)) {
        uVar6 = uVar6 + uVar4 * 3 + 2 >> 2;
        **(uint **)(unaff_r7 + 0x18) = uVar6;
        goto LAB_0c359fd6;
      }
      uVar6 = uVar6 + uVar4 >> 1;
      **(uint **)(unaff_r7 + 0x18) = uVar6;
      iVar7 = *(int *)(unaff_r7 + 0x24);
      uVar2 = *unaff_r10;
    }
    else {
LAB_0c359fd6:
      iVar7 = *(int *)(unaff_r7 + 0x24);
      uVar2 = *unaff_r10;
    }
    if ((iVar7 < 0xea61) || (uVar2 != 0x40)) {
      iVar8 = *(int *)(unaff_r6 + 0x54);
      uVar3 = *unaff_r8 * (uint)uVar2;
      in_r12 = *unaff_r5;
    }
    else if (uVar6 < uVar4) {
      iVar7 = *unaff_r8;
      **(uint **)(unaff_r7 + 0x18) = uVar4;
      iVar8 = *(int *)(unaff_r6 + 0x54);
      in_r12 = *unaff_r5;
      uVar3 = iVar7 << 6;
      uVar6 = uVar4;
    }
    else {
      iVar7 = *unaff_r8;
      if (900 < uRam201090c8) {
        uVar6 = (uRam201090c8 - 0x2d8) * 0x81;
        iVar8 = *(int *)(unaff_r6 + 0x54);
        in_r12 = *unaff_r5;
        **(uint **)(unaff_r7 + 0x18) = uVar6;
        uVar3 = iVar7 << 6;
        goto FUN_0c359cdc;
      }
      iVar8 = *(int *)(unaff_r6 + 0x54);
      in_r12 = *unaff_r5;
      uVar3 = iVar7 << 6;
    }
  }
  else {
    uVar3 = (uint)*unaff_r10 * *unaff_r8;
    iVar8 = *(int *)(unaff_r6 + 0x54);
    *(uint *)(unaff_r7 + 4) = (uint)*unaff_r10;
    if (199 < uVar6) goto FUN_0c359cdc;
    if ((5000 < iVar8) &&
       (((0x24e < *(ushort *)(unaff_r6 + 0x52) || (0xfa < *(byte *)(unaff_r6 + 0x50))) &&
        (uVar3 < 58000)))) {
      if (8 < *(uint *)(unaff_r7 + 4)) {
        uRam201090d8 = 1;
        if (0x31 < uVar6) goto FUN_0c359cdc;
LAB_0c35a260:
        uRam201090d8 = 1;
        **(undefined4 **)(unaff_r7 + 0x18) = 0x32;
        uVar6 = 0x32;
        goto FUN_0c359cdc;
      }
      if ((*(uint *)(unaff_r7 + 4) == 8) && (in_r12 < 5000)) {
        uRam201090d8 = 1;
        if (0x31 < uVar6) goto FUN_0c359cdc;
        if (0x32 < (int)uVar4) goto LAB_0c35a260;
        **(uint **)(unaff_r7 + 0x18) = uVar4;
        uVar6 = uVar4;
      }
    }
  }
  if (uVar6 < 0x19) {
    if (((*(int *)(unaff_r4 + 0x30) - 4U < 5) && (uVar6 < uVar4 + 10)) && (uVar4 < uVar6 + 5)) {
      uVar6 = uVar6 + 4 + uVar4 * 7 >> 3;
      **(uint **)(unaff_r7 + 0x18) = uVar6;
    }
    if (uVar6 < 7) {
      uVar4 = uVar6;
      if (uVar6 < 3) {
        uVar4 = 0;
      }
      bVar1 = 2 < uVar6;
      uVar6 = uVar4;
      if (bVar1) {
        uVar6 = uVar4 - 3;
      }
      **(uint **)(unaff_r7 + 0x18) = uVar6;
    }
  }
FUN_0c359cdc:
  **(uint **)(unaff_r7 + 0x10) = uVar3;
  **(int **)(unaff_r7 + 0x1c) = iVar8;
  **(int **)(unaff_r7 + 0x14) = in_r12;
  **(uint **)(unaff_r7 + 0x20) = uVar6;
  if (cRam2010904c == '\0') {
    uRam201090c8 = *(ushort *)(unaff_r6 + 0x52);
  }
  *(undefined1 *)(unaff_r4 + 0x50) = 1;
  uVar5 = *(undefined4 *)(unaff_r4 + 0x1c);
  *(uint *)(unaff_r4 + 0x1c) = uVar6;
  *(undefined4 *)(unaff_r4 + 0x20) = uVar5;
  *unaff_r11 = *unaff_r9;
  *unaff_r9 = *(int *)(unaff_r7 + 0x24);
  iVar8 = FUN_0c35866c();
  iVar7 = iRam200cc4d0;
  if (iVar8 != 0) {
    uVar5 = **(undefined4 **)(unaff_r7 + 0x18);
    FUN_0c67ddfc(*(undefined4 *)(unaff_r6 + 0x40));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r6 + 0x3c));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r6 + 0x38));
    FUN_0c130d20(6,0x2cb6ff64,uVar5,iVar7);
  }
  if (*(int *)(unaff_r7 + 0xc) != 0) {
    if (*(char *)(unaff_r4 + 0x34) == '\x01') {
      iVar7 = *unaff_r5;
      if (iVar7 < 60000) {
        uRam20109171 = 3;
      }
      else if (iVar7 < 480000) {
        uRam20109171 = 2;
      }
      else if (iVar7 < 0x3a9800) {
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


