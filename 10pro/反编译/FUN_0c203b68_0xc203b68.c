// FUN_0c203b68 @ 0xc203b68  (thumb)

undefined4 FUN_0c203b68(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint unaff_r4;
  uint uVar5;
  byte *unaff_r5;
  int iVar6;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined4 uVar7;
  char in_ZR;
  undefined8 uVar8;
  
code_r0x0c203b68:
  if (in_ZR == '\0') {
LAB_0c203b6c:
    *(undefined4 *)(unaff_r8 + 0x10) = 0xffffff84;
    uVar8 = FUN_0c1b636c(unaff_r7 + 0x10);
    *(undefined8 *)(unaff_r8 + 0x20) = uVar8;
    uVar8 = FUN_0c1b636c(unaff_r7 + 0x28);
    *(byte **)(unaff_r8 + 0x38) = unaff_r5;
    *(undefined8 *)(unaff_r8 + 0x28) = uVar8;
    return unaff_r9;
  }
  iVar4 = *(int *)(unaff_r7 + 0x30);
  if (*(int *)(unaff_r7 + 0x34) <= iVar4) goto LAB_0c203d48;
LAB_0c203e12:
  if (*(int *)(unaff_r7 + 0x38) == 0) goto LAB_0c203d48;
LAB_0c203d32:
  iVar2 = *(int *)(unaff_r7 + 0x2c);
  do {
    *(int *)(unaff_r7 + 0x30) = iVar4 + 1;
    *(short *)(iVar2 + (iVar4 + 8) * 2) = (short)unaff_r4;
LAB_0c203d18:
    while( true ) {
      unaff_r5 = *(byte **)(unaff_r7 + 0xc);
      *(byte **)(unaff_r7 + 0xc) = unaff_r5 + 1;
      unaff_r4 = (uint)*unaff_r5;
      if (0x7f < unaff_r4) break;
LAB_0c203cf0:
      if (-1 < (int)((*(uint *)(unaff_r6 + ((int)unaff_r4 >> 5) * 4) >> (unaff_r4 & 0x1f)) << 0x1f))
      goto LAB_0c203b6c;
      iVar1 = *(int *)(unaff_r7 + 0x30);
      if (*(int *)(unaff_r7 + 0x34) <= iVar1) goto LAB_0c203d48;
      if (*(int *)(unaff_r7 + 0x38) != 0) {
LAB_0c203d30:
        unaff_r4 = unaff_r4 & 0xffff;
        iVar4 = iVar1;
        goto LAB_0c203d32;
      }
LAB_0c203d0e:
      *(char *)(*(int *)(unaff_r7 + 0x2c) + iVar1 + 0x10) = (char)unaff_r4;
      *(int *)(unaff_r7 + 0x30) = iVar1 + 1;
    }
    unaff_r4 = FUN_0c21a42c(unaff_r5,6,unaff_r7 + 0xc);
    if (0x10ffff < unaff_r4) {
      iVar2 = *(int *)(unaff_r7 + 0x28);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x2c);
      *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x14);
      FUN_0c202220();
      uVar3 = *(undefined4 *)(unaff_r7 + 4);
      iVar4 = *(int *)(unaff_r7 + 0x10);
      goto LAB_0c203c94;
    }
    if (unaff_r4 < 0x80) goto LAB_0c203cf0;
    iVar4 = FUN_0c2193a8();
    if (iVar4 == 0) {
      if (unaff_r4 == 0x200c) {
        iVar4 = *(int *)(unaff_r7 + 0x30);
        if (*(int *)(unaff_r7 + 0x34) <= iVar4) break;
        goto LAB_0c203e12;
      }
      in_ZR = unaff_r4 == 0x200d;
      goto code_r0x0c203b68;
    }
    iVar1 = *(int *)(unaff_r7 + 0x30);
    iVar6 = *(int *)(unaff_r7 + 0x34);
    if (unaff_r4 < 0x10000) {
      if (iVar6 <= iVar1) break;
      if (*(int *)(unaff_r7 + 0x38) != 0) goto LAB_0c203d30;
      if (0xff < unaff_r4) break;
      goto LAB_0c203d0e;
    }
    uVar5 = unaff_r4 - 0x10000;
    if ((iVar6 <= iVar1) || (*(int *)(unaff_r7 + 0x38) == 0)) {
      iVar4 = ActStrView(unaff_r7 + 0x28);
      if (iVar4 == 0) {
        iVar1 = *(int *)(unaff_r7 + 0x30);
        unaff_r4 = (unaff_r4 & 0x3ff) + 0xdc00;
        if ((iVar1 < *(int *)(unaff_r7 + 0x34)) && (*(int *)(unaff_r7 + 0x38) != 0))
        goto LAB_0c203d30;
        break;
      }
      goto LAB_0c203d54;
    }
    iVar4 = iVar1 + 1;
    iVar2 = *(int *)(unaff_r7 + 0x2c);
    unaff_r4 = (unaff_r4 & 0x3ff) + 0xdc00;
    *(short *)(iVar2 + (iVar1 + 8) * 2) = (short)(uVar5 >> 10) + -0x2800;
    *(int *)(unaff_r7 + 0x30) = iVar4;
    if (iVar6 <= iVar4) break;
    unaff_r4 = unaff_r4 & 0xffff;
  } while( true );
LAB_0c203d48:
  iVar4 = ActStrView(unaff_r7 + 0x28,unaff_r4);
  if (iVar4 != 0) {
LAB_0c203d54:
    iVar2 = *(int *)(unaff_r7 + 0x28);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x2c);
    iVar4 = *(int *)(unaff_r7 + 0x10);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
LAB_0c203c94:
    (**(code **)(*(int *)(iVar4 + 0x10) + 4))(*(int *)(iVar4 + 0x10) + 0x10,uVar3);
    (**(code **)(*(int *)(iVar2 + 0x10) + 4))(*(int *)(iVar2 + 0x10) + 0x10,uVar7);
    return 0xffffffff;
  }
  goto LAB_0c203d18;
}


