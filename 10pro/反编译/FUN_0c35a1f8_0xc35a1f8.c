// FUN_0c35a1f8 @ 0xc35a1f8  (thumb)

void FUN_0c35a1f8(undefined4 param_1,uint *param_2,uint param_3,uint param_4)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  undefined4 uVar7;
  int *unaff_r9;
  ushort *unaff_r10;
  int *unaff_r11;
  int in_r12;
  int iVar8;
  
  param_4 = param_4 >> 2;
  *param_2 = param_4;
  if (((param_3 < param_4) && (*(ushort *)(unaff_r6 + 0x52) < uRam201090c8)) &&
     (*(int *)(unaff_r7 + 0x24) < *unaff_r9)) {
    in_r12 = **(int **)(unaff_r7 + 0x14);
    **(uint **)(unaff_r7 + 0x18) = param_3;
    *unaff_r5 = in_r12;
    param_4 = param_3;
  }
  if (*(char *)(unaff_r4 + 0x34) == '\x01') {
    if ((param_4 - param_3) + 0x31 < 99) {
      if (((param_4 < 0x32) && ((param_4 - param_3) + 0x13 < 0x27)) && (param_4 < param_3)) {
        param_4 = param_4 + param_3 * 3 + 2 >> 2;
        **(uint **)(unaff_r7 + 0x18) = param_4;
        goto LAB_0c359fd6;
      }
      param_4 = param_4 + param_3 >> 1;
      **(uint **)(unaff_r7 + 0x18) = param_4;
      iVar3 = *(int *)(unaff_r7 + 0x24);
      uVar2 = *unaff_r10;
    }
    else {
LAB_0c359fd6:
      iVar3 = *(int *)(unaff_r7 + 0x24);
      uVar2 = *unaff_r10;
    }
    if ((iVar3 < 0xea61) || (uVar2 != 0x40)) {
      iVar8 = *(int *)(unaff_r6 + 0x54);
      uVar4 = *unaff_r8 * (uint)uVar2;
      in_r12 = *unaff_r5;
    }
    else if (param_4 < param_3) {
      iVar3 = *unaff_r8;
      **(uint **)(unaff_r7 + 0x18) = param_3;
      iVar8 = *(int *)(unaff_r6 + 0x54);
      in_r12 = *unaff_r5;
      uVar4 = iVar3 << 6;
      param_4 = param_3;
    }
    else {
      iVar3 = *unaff_r8;
      if (900 < uRam201090c8) {
        param_4 = (uRam201090c8 - 0x2d8) * 0x81;
        iVar8 = *(int *)(unaff_r6 + 0x54);
        in_r12 = *unaff_r5;
        **(uint **)(unaff_r7 + 0x18) = param_4;
        uVar4 = iVar3 << 6;
        goto FUN_0c359cdc;
      }
      iVar8 = *(int *)(unaff_r6 + 0x54);
      in_r12 = *unaff_r5;
      uVar4 = iVar3 << 6;
    }
  }
  else {
    uVar4 = (uint)*unaff_r10 * *unaff_r8;
    iVar8 = *(int *)(unaff_r6 + 0x54);
    *(uint *)(unaff_r7 + 4) = (uint)*unaff_r10;
    if (199 < param_4) goto FUN_0c359cdc;
    if ((5000 < iVar8) &&
       (((0x24e < *(ushort *)(unaff_r6 + 0x52) || (0xfa < *(byte *)(unaff_r6 + 0x50))) &&
        (uVar4 < 58000)))) {
      if (8 < *(uint *)(unaff_r7 + 4)) {
        uRam201090d8 = 1;
        if (0x31 < param_4) goto FUN_0c359cdc;
LAB_0c35a260:
        uRam201090d8 = 1;
        **(undefined4 **)(unaff_r7 + 0x18) = 0x32;
        param_4 = 0x32;
        goto FUN_0c359cdc;
      }
      if ((*(uint *)(unaff_r7 + 4) == 8) && (in_r12 < 5000)) {
        uRam201090d8 = 1;
        if (0x31 < param_4) goto FUN_0c359cdc;
        if (0x32 < (int)param_3) goto LAB_0c35a260;
        **(uint **)(unaff_r7 + 0x18) = param_3;
        param_4 = param_3;
      }
    }
  }
  if (param_4 < 0x19) {
    if (((*(int *)(unaff_r4 + 0x30) - 4U < 5) && (param_4 < param_3 + 10)) &&
       (param_3 < param_4 + 5)) {
      param_4 = param_4 + 4 + param_3 * 7 >> 3;
      **(uint **)(unaff_r7 + 0x18) = param_4;
    }
    if (param_4 < 7) {
      uVar6 = param_4;
      if (param_4 < 3) {
        uVar6 = 0;
      }
      bVar1 = 2 < param_4;
      param_4 = uVar6;
      if (bVar1) {
        param_4 = uVar6 - 3;
      }
      **(uint **)(unaff_r7 + 0x18) = param_4;
    }
  }
FUN_0c359cdc:
  **(uint **)(unaff_r7 + 0x10) = uVar4;
  **(int **)(unaff_r7 + 0x1c) = iVar8;
  **(int **)(unaff_r7 + 0x14) = in_r12;
  **(uint **)(unaff_r7 + 0x20) = param_4;
  if (cRam2010904c == '\0') {
    uRam201090c8 = *(ushort *)(unaff_r6 + 0x52);
  }
  *(undefined1 *)(unaff_r4 + 0x50) = 1;
  uVar5 = *(undefined4 *)(unaff_r4 + 0x1c);
  *(uint *)(unaff_r4 + 0x1c) = param_4;
  *(undefined4 *)(unaff_r4 + 0x20) = uVar5;
  *unaff_r11 = *unaff_r9;
  *unaff_r9 = *(int *)(unaff_r7 + 0x24);
  iVar3 = FUN_0c35866c();
  uVar5 = uRam200cc4d0;
  if (iVar3 != 0) {
    uVar7 = **(undefined4 **)(unaff_r7 + 0x18);
    FUN_0c67ddfc(*(undefined4 *)(unaff_r6 + 0x40));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r6 + 0x3c));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r6 + 0x38));
    FUN_0c130d20(6,0x2cb6ff64,uVar7,uVar5);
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


