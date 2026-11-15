//  @ 0xc32e550  (thumb)

undefined4 FUN_0c32e550(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  uint uVar5;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar6;
  undefined4 unaff_r10;
  int unaff_r11;
  
  if (unaff_r4 == param_3) {
    if (unaff_r11 == 0) {
      iVar3 = 3;
    }
    else {
      iVar3 = 0x11;
    }
    bVar1 = *(byte *)(unaff_r9 + 6 + iVar3);
    if (unaff_r5 == 0x52) {
      bVar1 = bVar1 & 4;
LAB_0c32e56a:
      if (bVar1 != 0) goto LAB_0c32e614;
    }
    else {
      if (unaff_r5 != 0xd2) {
        if (unaff_r5 != 0x12) goto LAB_0c32e614;
        bVar1 = bVar1 & 8;
        goto LAB_0c32e56a;
      }
      if ((int)((uint)bVar1 << 0x19) < 0) {
        if (*(char *)(unaff_r8 + 10) != '\x01') {
          uVar2 = 4;
          goto LAB_0c32e4a8;
        }
        iVar3 = func_0x0c3350c8(*(int *)(unaff_r7 + 0xc) + 0x20,0);
        func_0x0c4349c0(unaff_r7 + 0x10,0,8);
        if (iVar3 != 0) {
          iVar4 = *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 4);
          uVar5 = (uint)*(byte *)(iVar4 + -10) << 0x10 | (uint)*(byte *)(iVar4 + -0xb) << 8 |
                  (uint)*(byte *)(iVar4 + -0xc) | (uint)*(byte *)(iVar4 + -9) << 0x18;
          if ((((*(uint *)(iVar3 + 0x1c) < uVar5) || (*(uint *)(iVar3 + 0x1c) == 0 && uVar5 == 0))
              && (iVar4 = *(int *)(*(int *)(iVar3 + 0xc) + 0x14), iVar4 != 0)) &&
             ((int)((uint)*(byte *)(iVar4 + 1) << 0x1a) < 0)) {
            iVar6 = *(int *)(unaff_r7 + 4) + -8;
            if (0 < iVar6) {
              func_0x0c3346cc(iVar4 + 0x2e,*(undefined4 *)(unaff_r7 + 0x40),iVar6,unaff_r7 + 0x10);
            }
            iVar4 = func_0x0c06674e(unaff_r7 + 0x10,*(int *)(unaff_r7 + 0x40) + iVar6,8);
            if (iVar4 == 0) {
              *(uint *)(iVar3 + 0x1c) = uVar5;
              goto LAB_0c32e614;
            }
          }
        }
        uVar2 = 7;
        goto LAB_0c32e4a8;
      }
    }
    uVar2 = 0xfc;
    goto LAB_0c32e4a8;
  }
LAB_0c32e614:
  if ((unaff_r6 & 0xf) == 0) {
    if (unaff_r5 < 0x12) {
      uVar2 = 2;
    }
    else {
      uVar2 = 3;
    }
    goto LAB_0c32e4a8;
  }
  if ((unaff_r6 & 0xe) != 0) {
    iVar3 = func_0x0c335350(*(int *)(unaff_r7 + 0xc) + 0x20,0x97,*(byte *)(unaff_r8 + 10) >> 7);
    if (iVar3 << 0x1e < 0) {
      if (iVar3 << 0x18 < 0) {
LAB_0c32e65a:
        uVar2 = 5;
        goto LAB_0c32e4a8;
      }
      if ((int)(unaff_r6 << 0x1e) < 0) {
        uVar2 = 0xf;
        goto LAB_0c32e4a8;
      }
    }
    else {
      if (iVar3 << 0x1d < 0) {
        uVar2 = 0xc;
        goto LAB_0c32e4a8;
      }
      if ((iVar3 << 0x1f < 0) && ((int)(unaff_r6 << 0x1c) < 0)) goto LAB_0c32e65a;
    }
  }
  uVar2 = 0;
LAB_0c32e4a8:
  if (*(undefined4 **)(unaff_r7 + 8) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_r7 + 8) = unaff_r10;
  }
  return uVar2;
}


