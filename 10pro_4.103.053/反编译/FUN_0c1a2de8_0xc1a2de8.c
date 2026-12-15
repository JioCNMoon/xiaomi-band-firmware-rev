// FUN_0c1a2de8 @ 0xc1a2de8  (thumb)

undefined4 FUN_0c1a2de8(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *in_r3;
  undefined4 uVar6;
  char *pcVar7;
  uint uVar8;
  char *unaff_r4;
  int *unaff_r5;
  uint uVar9;
  undefined4 *unaff_r7;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  undefined4 uStack_24;
  
  *unaff_r4 = '\x06';
  uVar6 = in_r3[1];
  *(undefined4 *)(unaff_r4 + 8) = *in_r3;
  *(undefined4 *)(unaff_r4 + 0xc) = uVar6;
  FUN_0c1a26dc();
  if (*unaff_r4 == '\b') {
    iVar11 = *(int *)(unaff_r4 + 8);
    iVar1 = FUN_0c1b0afc();
    uVar4 = (uint)*(byte *)(unaff_r5 + 0xd);
    if (iVar1 <= iVar11) {
      uVar9 = uVar4 - 1;
      uVar4 = uVar9 & 0xff;
      *(char *)(unaff_r5 + 0xd) = (char)uVar9;
    }
  }
  else {
    uVar4 = (uint)*(byte *)(unaff_r5 + 0xd);
  }
  uVar4 = uVar4 + 1;
  if (uVar4 <= *(byte *)(*unaff_r5 + 8)) {
LAB_0c1a2bee:
    *(char *)(unaff_r5 + 0xd) = (char)uVar4;
    FUN_0c1a23a8();
    return *(undefined4 *)(unaff_r4 + 8);
  }
  if (uVar4 < 0xff) {
    *(char *)(*unaff_r5 + 8) = (char)uVar4;
    uVar4 = *(byte *)(unaff_r5 + 0xd) + 1;
    goto LAB_0c1a2bee;
  }
  uVar12 = FUN_0c1ac7e8(unaff_r5[2],0x2cbbcf9c);
  uVar4 = (uint)((ulonglong)uVar12 >> 0x20);
  iVar1 = (int)uVar12;
  pcVar5 = (char *)*unaff_r7;
  pcVar7 = (char *)unaff_r7[1];
  uStack_24 = unaff_r7[2];
  if (*pcVar7 == '\x06') {
    uVar9 = 0;
    uStack_30 = *(uint *)(pcVar7 + 8);
    iStack_2c = *(int *)(pcVar7 + 0xc);
LAB_0c1a2f3c:
    if (*(int *)(pcVar7 + 0x10) != *(int *)(pcVar7 + 0x14)) goto LAB_0c1a2e54;
    uVar2 = uStack_30 + 0x7f;
    uVar8 = iStack_2c + (uint)(0xffffff80 < uStack_30);
    if (uVar8 != 0 || uVar8 < (0xff < uVar2)) goto LAB_0c1a2e54;
    iStack_34 = FUN_0c1a2b7c(iVar1,pcVar5,*(int *)(pcVar7 + 0x10),uVar8 - (0xff >= uVar2));
    uVar4 = uVar4 + 4 & 0xff;
  }
  else {
    if ((*pcVar7 == '\x05') &&
       (iVar11 = FUN_0c1b4240((int)*(undefined8 *)(pcVar7 + 8),&uStack_30,0), iVar11 != 0)) {
      uVar9 = 0x1000000;
      goto LAB_0c1a2f3c;
    }
    uVar9 = 0;
LAB_0c1a2e54:
    if (*pcVar5 == '\x06') {
      uStack_30 = *(uint *)(pcVar5 + 8);
      iStack_2c = *(int *)(pcVar5 + 0xc);
LAB_0c1a2f78:
      if (*(int *)(pcVar5 + 0x10) == *(int *)(pcVar5 + 0x14)) {
        uVar2 = uStack_30 + 0x7f;
        uVar8 = iStack_2c + (uint)(0xffffff80 < uStack_30);
        if (uVar8 == 0 && (0xff < uVar2) <= uVar8) {
          iStack_34 = FUN_0c1a2b7c(iVar1,pcVar7,*(int *)(pcVar5 + 0x10),uVar8 - (0xff >= uVar2));
          if (uVar4 == 0x3a) {
            uVar4 = 0x40;
          }
          else {
            uVar4 = 0x41;
          }
          goto LAB_0c1a2e76;
        }
      }
    }
    else if ((*pcVar5 == '\x05') &&
            (iVar11 = FUN_0c1b4240((int)*(undefined8 *)(pcVar5 + 8),&uStack_30,0), iVar11 != 0)) {
      uVar9 = 0x1000000;
      goto LAB_0c1a2f78;
    }
    iStack_34 = FUN_0c1a2b7c(iVar1,pcVar5);
    uVar2 = FUN_0c1a2b7c(iVar1,pcVar7);
  }
LAB_0c1a2e76:
  if (*pcVar5 == '\b') {
    iVar11 = *(int *)(pcVar5 + 8);
    if (*pcVar7 == '\b') goto LAB_0c1a2f2c;
    iVar10 = -1;
LAB_0c1a2f04:
    if (iVar11 <= iVar10) goto LAB_0c1a2e8a;
    iVar3 = FUN_0c1b0afc(iVar1);
    if (iVar3 <= iVar11) {
      *(char *)(iVar1 + 0x34) = *(char *)(iVar1 + 0x34) + -1;
    }
    iVar11 = FUN_0c1b0afc(iVar1);
    if (iVar10 < iVar11) goto LAB_0c1a2eb2;
  }
  else {
    if (*pcVar7 == '\b') {
      iVar11 = -1;
LAB_0c1a2f2c:
      iVar10 = *(int *)(pcVar7 + 8);
      goto LAB_0c1a2f04;
    }
    iVar10 = -1;
    iVar11 = -1;
LAB_0c1a2e8a:
    iVar3 = FUN_0c1b0afc(iVar1);
    if (iVar3 <= iVar10) {
      *(char *)(iVar1 + 0x34) = *(char *)(iVar1 + 0x34) + -1;
    }
    iVar10 = FUN_0c1b0afc(iVar1);
    if (iVar11 < iVar10) goto LAB_0c1a2eb2;
  }
  *(char *)(iVar1 + 0x34) = *(char *)(iVar1 + 0x34) + -1;
LAB_0c1a2eb2:
  FUN_0c1a1be4(iVar1,uVar9 | uVar4 | uVar2 << 0x10 | iStack_34 << 7 | 0x8000);
  uVar6 = FUN_0c1a1be4(iVar1,0x7fffff38);
  *(undefined4 *)(pcVar5 + 8) = uVar6;
  *pcVar5 = '\x10';
  return uVar6;
}


