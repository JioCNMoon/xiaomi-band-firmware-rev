// FUN_0c2e384c @ 0xc2e384c  (thumb)

uint FUN_0c2e384c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r4;
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar6;
  int iStack00000000;
  int iStack00000004;
  
  if (!in_CY || in_ZR) {
    iStack00000000 = 0x2cb52018 - param_3;
  }
  else {
    iStack00000000 = 0x2cb51fdc;
  }
  iStack00000004 = param_3;
  FUN_0c2e8c44();
  FUN_0c2dce04();
  uVar5 = uRam2ccfe4c8;
  uVar2 = uRam2ccfe4c4;
  puVar1 = (undefined4 *)(unaff_r7 + 0x30);
  *puVar1 = uRam2ccfe4c0;
  *(undefined4 *)(unaff_r7 + 0x34) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
  uVar5 = uRam2ccfe4d4;
  uVar2 = uRam2ccfe4d0;
  *(undefined4 *)(unaff_r7 + 0x3c) = uRam2ccfe4cc;
  *(undefined4 *)(unaff_r7 + 0x40) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar5;
  uVar5 = uRam2ccfe4c8;
  uVar2 = uRam2ccfe4c4;
  if (unaff_r11 < 3) {
    if (unaff_r10 != 0) {
      uVar2 = *(undefined4 *)(unaff_r7 + unaff_r11 * 4 + 0x3c);
      if (unaff_r9 < 3) {
LAB_0c2e3cf6:
        uVar5 = *(undefined4 *)(unaff_r7 + unaff_r9 * 4 + 0x3c);
        uVar6 = FUN_0c67ddfc();
        *(undefined8 *)(unaff_r7 + 0x28) = uVar6;
        uVar6 = FUN_0c67ddfc();
        *(undefined8 *)(unaff_r7 + 0x20) = uVar6;
        FUN_0c67ddfc(*(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 0xc));
        uVar6 = FUN_0c67ddfc(*(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 0x10));
        *(undefined8 *)(unaff_r7 + 0x10) = uVar6;
        FUN_0c2e8c24(*(undefined4 *)(unaff_r7 + 0x8c));
        iStack00000000 = uVar2;
        iStack00000004 = uVar5;
        FUN_0c2e8c44();
        uVar2 = *(undefined4 *)(unaff_r4 + 0x1d8);
        goto LAB_0c2e39c4;
      }
      uVar6 = FUN_0c67ddfc();
      *(undefined8 *)(unaff_r7 + 0x28) = uVar6;
      uVar6 = FUN_0c67ddfc();
      iVar3 = *(int *)(unaff_r7 + 0x18);
      *(undefined8 *)(unaff_r7 + 0x20) = uVar6;
      FUN_0c67ddfc(*(undefined4 *)(iVar3 + 0xc));
      uVar6 = FUN_0c67ddfc(*(undefined4 *)(iVar3 + 0x10));
      *(undefined8 *)(unaff_r7 + 0x10) = uVar6;
      FUN_0c2e8c24(*(undefined4 *)(unaff_r7 + 0x8c));
      iStack00000004 = 0x2cb31d9c;
      iStack00000000 = uVar2;
      FUN_0c2e8c44();
LAB_0c2e39c0:
      uVar2 = *(undefined4 *)(unaff_r4 + 0x1d8);
LAB_0c2e39c4:
      FUN_0c2ddce8(uVar2);
      FUN_0c2ddce8(*(undefined4 *)(unaff_r4 + 0x1dc));
      *(byte *)(unaff_r4 + 4) = *(byte *)(unaff_r4 + 4) | 1;
      FUN_0c2ddba8();
      *(undefined4 *)(unaff_r4 + 300) = *(undefined4 *)(unaff_r7 + 0xa0);
      if (unaff_r8 != 0) {
        return 1;
      }
      return (uint)(*(int *)(unaff_r7 + 0x18) == 0);
    }
    uVar4 = *(undefined4 *)(unaff_r7 + unaff_r11 * 4 + 0x30);
    if (2 < unaff_r9) {
      uVar6 = FUN_0c67ddfc();
      *(undefined8 *)(unaff_r7 + 0x28) = uVar6;
      uVar6 = FUN_0c67ddfc();
      iVar3 = *(int *)(unaff_r7 + 0x18);
      *(undefined8 *)(unaff_r7 + 0x20) = uVar6;
      uVar6 = FUN_0c67ddfc(*(undefined4 *)(iVar3 + 0xc));
      uVar2 = *(undefined4 *)(iVar3 + 0x10);
      *(undefined8 *)(unaff_r7 + 0x18) = uVar6;
      uVar6 = FUN_0c67ddfc(uVar2);
      *(undefined8 *)(unaff_r7 + 0x10) = uVar6;
      FUN_0c2e8c24(*(undefined4 *)(unaff_r7 + 0x8c));
      iStack00000004 = 0x2cb31d9c;
      iStack00000000 = uVar4;
      FUN_0c2e8c44();
      goto LAB_0c2e3704;
    }
    *puVar1 = uRam2ccfe4c0;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
  }
  else {
    *puVar1 = uRam2ccfe4c0;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar5;
    uVar5 = uRam2ccfe4d4;
    uVar2 = uRam2ccfe4d0;
    *(undefined4 *)(unaff_r7 + 0x3c) = uRam2ccfe4cc;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar5;
    if (2 < unaff_r9) {
      uVar6 = FUN_0c67ddfc();
      *(undefined8 *)(unaff_r7 + 0x28) = uVar6;
      FUN_0c67ddfc();
      uVar6 = FUN_0c67ddfc(*(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 0xc));
      *(undefined8 *)(unaff_r7 + 0x20) = uVar6;
      uVar6 = FUN_0c67ddfc(*(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 0x10));
      *(undefined8 *)(unaff_r7 + 0x10) = uVar6;
      FUN_0c2e8c24(*(undefined4 *)(unaff_r7 + 0x8c));
      iStack00000000 = 0x2cb31d9c;
      iStack00000004 = 0x2cb31d9c;
      FUN_0c2e8c44();
      if (unaff_r10 == 0) goto LAB_0c2e3704;
      goto LAB_0c2e39c0;
    }
    if (unaff_r10 != 0) {
      uVar2 = 0x2cb31d9c;
      goto LAB_0c2e3cf6;
    }
    uVar4 = 0x2cb31d9c;
  }
  uVar2 = *(undefined4 *)(unaff_r7 + unaff_r9 * 4 + 0x30);
  uVar6 = FUN_0c67ddfc();
  *(undefined8 *)(unaff_r7 + 0x20) = uVar6;
  uVar6 = FUN_0c67ddfc();
  *(undefined8 *)(unaff_r7 + 0x28) = uVar6;
  FUN_0c67ddfc(*(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 0xc));
  uVar6 = FUN_0c67ddfc(*(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 0x10));
  *(undefined8 *)(unaff_r7 + 0x18) = uVar6;
  FUN_0c2e8c24(*(undefined4 *)(unaff_r7 + 0x8c));
  iStack00000000 = uVar4;
  iStack00000004 = uVar2;
  FUN_0c2e8c44();
LAB_0c2e3704:
  *(undefined4 *)(unaff_r4 + 300) = *(undefined4 *)(unaff_r7 + 0xa0);
  return unaff_r8;
}


