// FUN_0c359c4a @ 0xc359c4a  (thumb)

void FUN_0c359c4a(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  undefined4 uVar8;
  ushort *unaff_r10;
  int *unaff_r11;
  int in_r12;
  int iVar9;
  
  uVar7 = (param_3 * param_4) / 6000;
  uRam20109110 = uVar7;
  *(undefined4 *)(unaff_r7 + 0x18) = 0x20109110;
  uVar5 = **(uint **)(unaff_r7 + 0x20);
  if (uVar7 == uVar5) {
    if (6 < *(int *)(unaff_r4 + 0x2c)) {
      if (0xe < uVar7) goto LAB_0c359f9a;
LAB_0c35a28c:
      uVar7 = uVar7 * 0xf + uVar5 + 8 >> 4;
      **(uint **)(unaff_r7 + 0x18) = uVar7;
      goto LAB_0c359c78;
    }
  }
  else {
    if (((uVar7 - uVar5 < 0x19) || (uVar7 < 0x32)) && (6 < *(int *)(unaff_r4 + 0x2c))) {
      if (uVar7 < 0xf) {
        if (uVar7 - uVar5 < 10) {
          if (uVar7 <= uVar5) goto LAB_0c35a28c;
          uVar7 = uVar7 + uVar5 * 0xf + 8 >> 4;
          **(uint **)(unaff_r7 + 0x18) = uVar7;
        }
        else {
          uVar7 = uVar7 * 3 + uVar5 + 2 >> 2;
          **(uint **)(unaff_r7 + 0x18) = uVar7;
        }
      }
      else {
LAB_0c359f9a:
        uVar7 = uVar7 + uVar5 * 3 + 2 >> 2;
        **(uint **)(unaff_r7 + 0x18) = uVar7;
      }
    }
LAB_0c359c78:
    if (((uVar5 < uVar7) && (*(ushort *)(unaff_r6 + 0x52) < uRam201090c8)) &&
       (*(int *)(unaff_r7 + 0x24) < *unaff_r9)) {
      in_r12 = **(int **)(unaff_r7 + 0x14);
      **(uint **)(unaff_r7 + 0x18) = uVar5;
      *unaff_r5 = in_r12;
      uVar7 = uVar5;
    }
  }
  if (*(char *)(unaff_r4 + 0x34) == '\x01') {
    if ((uVar7 - uVar5) + 0x31 < 99) {
      if (((uVar7 < 0x32) && ((uVar7 - uVar5) + 0x13 < 0x27)) && (uVar7 < uVar5)) {
        uVar7 = uVar7 + uVar5 * 3 + 2 >> 2;
        **(uint **)(unaff_r7 + 0x18) = uVar7;
        goto LAB_0c359fd6;
      }
      uVar7 = uVar7 + uVar5 >> 1;
      **(uint **)(unaff_r7 + 0x18) = uVar7;
      iVar3 = *(int *)(unaff_r7 + 0x24);
      uVar2 = *unaff_r10;
    }
    else {
LAB_0c359fd6:
      iVar3 = *(int *)(unaff_r7 + 0x24);
      uVar2 = *unaff_r10;
    }
    if ((iVar3 < 0xea61) || (uVar2 != 0x40)) {
      iVar9 = *(int *)(unaff_r6 + 0x54);
      uVar4 = *unaff_r8 * (uint)uVar2;
      in_r12 = *unaff_r5;
    }
    else if (uVar7 < uVar5) {
      iVar3 = *unaff_r8;
      **(uint **)(unaff_r7 + 0x18) = uVar5;
      iVar9 = *(int *)(unaff_r6 + 0x54);
      in_r12 = *unaff_r5;
      uVar4 = iVar3 << 6;
      uVar7 = uVar5;
    }
    else {
      iVar3 = *unaff_r8;
      if (900 < uRam201090c8) {
        uVar7 = (uRam201090c8 - 0x2d8) * 0x81;
        iVar9 = *(int *)(unaff_r6 + 0x54);
        in_r12 = *unaff_r5;
        **(uint **)(unaff_r7 + 0x18) = uVar7;
        uVar4 = iVar3 << 6;
        goto FUN_0c359cdc;
      }
      iVar9 = *(int *)(unaff_r6 + 0x54);
      in_r12 = *unaff_r5;
      uVar4 = iVar3 << 6;
    }
  }
  else {
    uVar4 = (uint)*unaff_r10 * *unaff_r8;
    iVar9 = *(int *)(unaff_r6 + 0x54);
    *(uint *)(unaff_r7 + 4) = (uint)*unaff_r10;
    if (199 < uVar7) goto FUN_0c359cdc;
    if ((5000 < iVar9) &&
       (((0x24e < *(ushort *)(unaff_r6 + 0x52) || (0xfa < *(byte *)(unaff_r6 + 0x50))) &&
        (uVar4 < 58000)))) {
      if (8 < *(uint *)(unaff_r7 + 4)) {
        uRam201090d8 = 1;
        if (0x31 < uVar7) goto FUN_0c359cdc;
LAB_0c35a260:
        uRam201090d8 = 1;
        **(undefined4 **)(unaff_r7 + 0x18) = 0x32;
        uVar7 = 0x32;
        goto FUN_0c359cdc;
      }
      if ((*(uint *)(unaff_r7 + 4) == 8) && (in_r12 < 5000)) {
        uRam201090d8 = 1;
        if (0x31 < uVar7) goto FUN_0c359cdc;
        if (0x32 < (int)uVar5) goto LAB_0c35a260;
        **(uint **)(unaff_r7 + 0x18) = uVar5;
        uVar7 = uVar5;
      }
    }
  }
  if (uVar7 < 0x19) {
    if (((*(int *)(unaff_r4 + 0x30) - 4U < 5) && (uVar7 < uVar5 + 10)) && (uVar5 < uVar7 + 5)) {
      uVar7 = uVar7 + 4 + uVar5 * 7 >> 3;
      **(uint **)(unaff_r7 + 0x18) = uVar7;
    }
    if (uVar7 < 7) {
      uVar5 = uVar7;
      if (uVar7 < 3) {
        uVar5 = 0;
      }
      bVar1 = 2 < uVar7;
      uVar7 = uVar5;
      if (bVar1) {
        uVar7 = uVar5 - 3;
      }
      **(uint **)(unaff_r7 + 0x18) = uVar7;
    }
  }
FUN_0c359cdc:
  **(uint **)(unaff_r7 + 0x10) = uVar4;
  **(int **)(unaff_r7 + 0x1c) = iVar9;
  **(int **)(unaff_r7 + 0x14) = in_r12;
  **(uint **)(unaff_r7 + 0x20) = uVar7;
  if (cRam2010904c == '\0') {
    uRam201090c8 = *(ushort *)(unaff_r6 + 0x52);
  }
  *(undefined1 *)(unaff_r4 + 0x50) = 1;
  uVar6 = *(undefined4 *)(unaff_r4 + 0x1c);
  *(uint *)(unaff_r4 + 0x1c) = uVar7;
  *(undefined4 *)(unaff_r4 + 0x20) = uVar6;
  *unaff_r11 = *unaff_r9;
  *unaff_r9 = *(int *)(unaff_r7 + 0x24);
  iVar3 = FUN_0c35866c();
  uVar6 = uRam200cc4d0;
  if (iVar3 != 0) {
    uVar8 = **(undefined4 **)(unaff_r7 + 0x18);
    FUN_0c67ddfc(*(undefined4 *)(unaff_r6 + 0x40));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r6 + 0x3c));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r6 + 0x38));
    FUN_0c130d20(6,0x2cb6ff64,uVar8,uVar6);
  }
  if (*(int *)(unaff_r7 + 0xc) != 0) {
    if (*(char *)(unaff_r4 + 0x34) == '\x01') {
      iVar3 = *unaff_r5;
      if (iVar3 < 60000) {
        uRam20109171 = 3;
      }
      else if (iVar3 < 480000) {
        uRam20109171 = 2;
      }
      else if (iVar3 < 0x3a9800) {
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


