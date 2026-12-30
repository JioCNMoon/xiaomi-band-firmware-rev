// FUN_0c203c04 @ 0xc203c04  (thumb)

undefined4 FUN_0c203c04(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 uVar5;
  uint uVar6;
  int unaff_r4;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  byte *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  int unaff_r11;
  undefined8 uVar10;
  
code_r0x0c203c04:
  do {
    iVar4 = *(int *)(unaff_r7 + 0x1c);
    if (0xffff < param_2) {
      if ((unaff_r4 < iVar4) && (*(int *)(unaff_r7 + 0x20) != 0)) {
        *(short *)(*(int *)(unaff_r7 + 0x14) + (unaff_r4 + 8) * 2) =
             (short)(param_2 - 0x10000 >> 10) + -0x2800;
        *(int *)(unaff_r7 + 0x18) = unaff_r4 + 1;
        unaff_r4 = unaff_r4 + 1;
      }
      else {
        iVar4 = ActStrView(unaff_r7 + 0x10);
        if (iVar4 != 0) {
LAB_0c203b18:
          iVar4 = *(int *)(unaff_r7 + 0x10);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
          goto LAB_0c203c94;
        }
        iVar4 = *(int *)(unaff_r7 + 0x1c);
        unaff_r4 = *(int *)(unaff_r7 + 0x18);
      }
      param_2 = (param_2 & 0x3ff) + 0xdc00;
    }
LAB_0c203afe:
    if (iVar4 <= unaff_r4) {
LAB_0c203b0c:
      iVar4 = ActStrView(unaff_r7 + 0x10);
      if (iVar4 != 0) goto LAB_0c203b18;
LAB_0c203ac8:
      if (unaff_r6 < *(byte **)(unaff_r8 + 0x3c)) goto LAB_0c203ad0;
LAB_0c203baa:
      iVar4 = *(int *)(unaff_r7 + 0x14);
LAB_0c203bac:
      *(int *)(unaff_r7 + 4) = iVar4;
      FUN_0c202220();
      iVar4 = *(int *)(unaff_r7 + 0x10);
      uVar3 = *(undefined4 *)(unaff_r7 + 4);
      goto LAB_0c203c94;
    }
    if (*(int *)(unaff_r7 + 0x20) == 0) {
      if (0xff < param_2) goto LAB_0c203b0c;
      *(char *)(*(int *)(unaff_r7 + 0x14) + unaff_r4 + 0x10) = (char)param_2;
      *(int *)(unaff_r7 + 0x18) = unaff_r4 + 1;
      goto LAB_0c203ac8;
    }
    *(short *)(*(int *)(unaff_r7 + 0x14) + (unaff_r4 + 8) * 2) = (short)param_2;
    pbVar8 = *(byte **)(unaff_r8 + 0x3c);
    *(int *)(unaff_r7 + 0x18) = unaff_r4 + 1;
    if (pbVar8 <= unaff_r6) goto LAB_0c203baa;
LAB_0c203ad0:
    pbVar8 = unaff_r6 + 1;
    param_2 = (uint)*unaff_r6;
    if ((param_2 == 10) || (param_2 == 0xd)) {
LAB_0c203c84:
      iVar4 = *(int *)(unaff_r7 + 0x14);
      break;
    }
    if (param_2 == 0x2f) {
      if (unaff_r9 == 0) goto LAB_0c203b26;
LAB_0c203af8:
      unaff_r4 = *(int *)(unaff_r7 + 0x18);
      unaff_r6 = pbVar8;
LAB_0c203afc:
      iVar4 = *(int *)(unaff_r7 + 0x1c);
      goto LAB_0c203afe;
    }
    if (param_2 == 0x5b) {
      unaff_r4 = *(int *)(unaff_r7 + 0x18);
      iVar4 = *(int *)(unaff_r7 + 0x1c);
      unaff_r9 = 1;
      unaff_r6 = pbVar8;
      goto LAB_0c203afe;
    }
    if (param_2 == 0x5d) {
      unaff_r4 = *(int *)(unaff_r7 + 0x18);
      iVar4 = *(int *)(unaff_r7 + 0x1c);
      unaff_r9 = 0;
      unaff_r6 = pbVar8;
      goto LAB_0c203afe;
    }
    if (param_2 != 0x5c) {
      if (param_2 < 0x80) goto LAB_0c203af8;
      param_2 = FUN_0c21a42c(unaff_r6,6,unaff_r7 + 0xc);
      if (0x10ffff < param_2) {
        iVar4 = *(int *)(unaff_r7 + 0x14);
        goto LAB_0c203e5c;
      }
      unaff_r6 = *(byte **)(unaff_r7 + 0xc);
      if (param_2 - 0x2028 < 2) goto LAB_0c203c84;
      unaff_r4 = *(int *)(unaff_r7 + 0x18);
      goto code_r0x0c203c04;
    }
    iVar1 = *(int *)(unaff_r7 + 0x18);
    if (*(int *)(unaff_r7 + 0x1c) <= iVar1) {
      iVar4 = FUN_0c1d20bc(unaff_r7 + 0x10,iVar1 + 1,0x5c);
      if (iVar4 != 0) goto LAB_0c203b18;
      iVar1 = *(int *)(unaff_r7 + 0x18);
    }
    iVar4 = *(int *)(unaff_r7 + 0x14);
    unaff_r4 = iVar1 + 1;
    if (*(int *)(unaff_r7 + 0x20) == 0) {
      *(undefined1 *)(iVar1 + iVar4 + 0x10) = 0x5c;
    }
    else {
      *(undefined2 *)(iVar4 + (iVar1 + 8) * 2) = 0x5c;
    }
    param_2 = (uint)unaff_r6[1];
    *(int *)(unaff_r7 + 0x18) = unaff_r4;
    unaff_r6 = unaff_r6 + 2;
    if ((param_2 == 10) || (param_2 == 0xd)) break;
    if (param_2 == 0) {
      if (*(byte **)(unaff_r8 + 0x3c) <= unaff_r6) goto LAB_0c203bac;
      goto LAB_0c203afc;
    }
    if (param_2 < 0x80) goto LAB_0c203afc;
    *(int *)(unaff_r7 + 4) = iVar4;
    param_2 = FUN_0c21a42c(pbVar8,6,unaff_r7 + 0xc);
    iVar4 = *(int *)(unaff_r7 + 4);
    if (0x10ffff < param_2) goto LAB_0c203e5c;
    unaff_r6 = *(byte **)(unaff_r7 + 0xc);
  } while (1 < param_2 - 0x2028);
  *(int *)(unaff_r7 + 4) = iVar4;
  FUN_0c202220();
  uVar3 = *(undefined4 *)(unaff_r7 + 4);
LAB_0c203c92:
  iVar4 = *(int *)(unaff_r7 + 0x10);
  goto LAB_0c203c94;
LAB_0c203b26:
  *(byte **)(unaff_r7 + 0xc) = pbVar8 + 1;
  uVar6 = (uint)*pbVar8;
  if (uVar6 < 0x80) {
LAB_0c203cf0:
    if (-1 < (int)((*(uint *)(((int)uVar6 >> 5) * 4 + 0x2cce9f38) >> (uVar6 & 0x1f)) << 0x1f)) {
LAB_0c203b6c:
      *(undefined4 *)(unaff_r8 + 0x10) = 0xffffff84;
      uVar10 = FUN_0c1b636c(unaff_r7 + 0x10);
      *(undefined8 *)(unaff_r8 + 0x20) = uVar10;
      uVar10 = FUN_0c1b636c(unaff_r7 + 0x28);
      *(byte **)(unaff_r8 + 0x38) = pbVar8;
      *(undefined8 *)(unaff_r8 + 0x28) = uVar10;
      return 0;
    }
    iVar4 = *(int *)(unaff_r7 + 0x30);
    if (*(int *)(unaff_r7 + 0x34) <= iVar4) {
LAB_0c203d48:
      iVar4 = ActStrView(unaff_r7 + 0x28,uVar6);
      if (iVar4 == 0) goto LAB_0c203d18;
      goto LAB_0c203d54;
    }
    if (*(int *)(unaff_r7 + 0x38) != 0) {
LAB_0c203d30:
      uVar6 = uVar6 & 0xffff;
      iVar1 = iVar4;
LAB_0c203d32:
      uVar5 = (undefined2)uVar6;
      iVar2 = *(int *)(unaff_r7 + 0x2c);
      goto LAB_0c203d34;
    }
LAB_0c203d0e:
    *(char *)(*(int *)(unaff_r7 + 0x2c) + iVar4 + 0x10) = (char)uVar6;
    *(int *)(unaff_r7 + 0x30) = iVar4 + 1;
LAB_0c203d18:
    pbVar8 = *(byte **)(unaff_r7 + 0xc);
    goto LAB_0c203b26;
  }
  uVar6 = FUN_0c21a42c(pbVar8,6,unaff_r7 + 0xc);
  if (0x10ffff < uVar6) {
    iVar4 = *(int *)(unaff_r7 + 0x14);
    unaff_r11 = *(int *)(unaff_r7 + 0x28);
    unaff_r10 = *(undefined4 *)(unaff_r7 + 0x2c);
LAB_0c203e5c:
    *(int *)(unaff_r7 + 4) = iVar4;
    FUN_0c202220();
    uVar3 = *(undefined4 *)(unaff_r7 + 4);
    goto LAB_0c203c92;
  }
  if (uVar6 < 0x80) goto LAB_0c203cf0;
  iVar4 = FUN_0c2193a8();
  if (iVar4 == 0) {
    if (uVar6 == 0x200c) {
      iVar1 = *(int *)(unaff_r7 + 0x30);
      if (iVar1 < *(int *)(unaff_r7 + 0x34)) {
LAB_0c203e12:
        if (*(int *)(unaff_r7 + 0x38) != 0) goto LAB_0c203d32;
      }
    }
    else {
      if (uVar6 != 0x200d) goto LAB_0c203b6c;
      iVar1 = *(int *)(unaff_r7 + 0x30);
      if (iVar1 < *(int *)(unaff_r7 + 0x34)) goto LAB_0c203e12;
    }
    goto LAB_0c203d48;
  }
  iVar4 = *(int *)(unaff_r7 + 0x30);
  iVar9 = *(int *)(unaff_r7 + 0x34);
  if (uVar6 < 0x10000) {
    if (iVar9 <= iVar4) goto LAB_0c203d48;
    if (*(int *)(unaff_r7 + 0x38) != 0) goto LAB_0c203d30;
    if (0xff < uVar6) goto LAB_0c203d48;
    goto LAB_0c203d0e;
  }
  uVar7 = uVar6 - 0x10000;
  if ((iVar4 < iVar9) && (*(int *)(unaff_r7 + 0x38) != 0)) {
    iVar1 = iVar4 + 1;
    iVar2 = *(int *)(unaff_r7 + 0x2c);
    uVar6 = (uVar6 & 0x3ff) + 0xdc00;
    *(short *)(iVar2 + (iVar4 + 8) * 2) = (short)(uVar7 >> 10) + -0x2800;
    *(int *)(unaff_r7 + 0x30) = iVar1;
    if (iVar9 <= iVar1) goto LAB_0c203d48;
    uVar5 = (undefined2)uVar6;
LAB_0c203d34:
    *(int *)(unaff_r7 + 0x30) = iVar1 + 1;
    *(undefined2 *)(iVar2 + (iVar1 + 8) * 2) = uVar5;
    goto LAB_0c203d18;
  }
  iVar4 = ActStrView(unaff_r7 + 0x28);
  if (iVar4 == 0) {
    iVar4 = *(int *)(unaff_r7 + 0x30);
    uVar6 = (uVar6 & 0x3ff) + 0xdc00;
    if ((*(int *)(unaff_r7 + 0x34) <= iVar4) || (*(int *)(unaff_r7 + 0x38) == 0)) goto LAB_0c203d48;
    goto LAB_0c203d30;
  }
LAB_0c203d54:
  unaff_r11 = *(int *)(unaff_r7 + 0x28);
  unaff_r10 = *(undefined4 *)(unaff_r7 + 0x2c);
  iVar4 = *(int *)(unaff_r7 + 0x10);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
LAB_0c203c94:
  (**(code **)(*(int *)(iVar4 + 0x10) + 4))(*(int *)(iVar4 + 0x10) + 0x10,uVar3);
  (**(code **)(*(int *)(unaff_r11 + 0x10) + 4))(*(int *)(unaff_r11 + 0x10) + 0x10,unaff_r10);
  return 0xffffffff;
}


