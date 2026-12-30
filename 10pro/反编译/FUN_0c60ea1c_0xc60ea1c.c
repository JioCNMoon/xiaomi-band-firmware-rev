// FUN_0c60ea1c @ 0xc60ea1c  (thumb)

undefined4 FUN_0c60ea1c(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  int unaff_r4;
  undefined4 *unaff_r5;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  undefined4 uStack_24;
  
  iVar10 = *(int *)(unaff_r4 + 8);
  iVar1 = FUN_0c61c914();
  uVar6 = (uint)*(byte *)(unaff_r5 + 0xd);
  if (iVar1 <= iVar10) {
    uVar7 = uVar6 - 1;
    uVar6 = uVar7 & 0xff;
    *(char *)(unaff_r5 + 0xd) = (char)uVar7;
  }
  pcVar8 = (char *)*unaff_r5;
  pcVar5 = (char *)(uVar6 + 1);
  if (pcVar5 <= (char *)(uint)(byte)pcVar8[8]) {
LAB_0c60e9c2:
    *(char *)(unaff_r5 + 0xd) = (char)pcVar5;
    FUN_0c60e174();
    return *(undefined4 *)(unaff_r4 + 8);
  }
  if (pcVar5 < (char *)0xff) {
    pcVar8[8] = (char)pcVar5;
    pcVar5 = (char *)(*(byte *)(unaff_r5 + 0xd) + 1);
    goto LAB_0c60e9c2;
  }
  uVar12 = FUN_0c61865c(unaff_r5[2],0x2cc04c48);
  uVar6 = (uint)((ulonglong)uVar12 >> 0x20);
  iVar1 = (int)uVar12;
  uStack_24 = 0xaf7cf4bf;
  if (*pcVar8 == '\x06') {
    uVar7 = 0;
    uStack_30 = *(uint *)(pcVar8 + 8);
    iStack_2c = *(int *)(pcVar8 + 0xc);
LAB_0c60ed10:
    if (*(int *)(pcVar8 + 0x10) != *(int *)(pcVar8 + 0x14)) goto LAB_0c60ec28;
    uVar2 = uStack_30 + 0x7f;
    uVar9 = iStack_2c + (uint)(0xffffff80 < uStack_30);
    if (uVar9 != 0 || uVar9 < (0xff < uVar2)) goto LAB_0c60ec28;
    iStack_34 = FUN_0c60e950(iVar1,pcVar5,*(int *)(pcVar8 + 0x10),uVar9 - (0xff >= uVar2));
    uVar6 = uVar6 + 4 & 0xff;
  }
  else {
    if ((*pcVar8 == '\x05') &&
       (iVar10 = FUN_0c62002c((int)*(undefined8 *)(pcVar8 + 8),&uStack_30,0), iVar10 != 0)) {
      uVar7 = 0x1000000;
      goto LAB_0c60ed10;
    }
    uVar7 = 0;
LAB_0c60ec28:
    if (*pcVar5 == '\x06') {
      uStack_30 = *(uint *)(pcVar5 + 8);
      iStack_2c = *(int *)(pcVar5 + 0xc);
LAB_0c60ed4c:
      if (*(int *)(pcVar5 + 0x10) == *(int *)(pcVar5 + 0x14)) {
        uVar2 = uStack_30 + 0x7f;
        uVar9 = iStack_2c + (uint)(0xffffff80 < uStack_30);
        if (uVar9 == 0 && (0xff < uVar2) <= uVar9) {
          iStack_34 = FUN_0c60e950(iVar1,pcVar8,*(int *)(pcVar5 + 0x10),uVar9 - (0xff >= uVar2));
          if (uVar6 == 0x3a) {
            uVar6 = 0x40;
          }
          else {
            uVar6 = 0x41;
          }
          goto LAB_0c60ec4a;
        }
      }
    }
    else if ((*pcVar5 == '\x05') &&
            (iVar10 = FUN_0c62002c((int)*(undefined8 *)(pcVar5 + 8),&uStack_30,0), iVar10 != 0)) {
      uVar7 = 0x1000000;
      goto LAB_0c60ed4c;
    }
    iStack_34 = FUN_0c60e950(iVar1,pcVar5);
    uVar2 = FUN_0c60e950(iVar1,pcVar8);
  }
LAB_0c60ec4a:
  if (*pcVar5 == '\b') {
    iVar10 = *(int *)(pcVar5 + 8);
    if (*pcVar8 == '\b') goto LAB_0c60ed00;
    iVar11 = -1;
LAB_0c60ecd8:
    if (iVar10 <= iVar11) goto LAB_0c60ec5e;
    iVar3 = FUN_0c61c914(iVar1);
    if (iVar3 <= iVar10) {
      *(char *)(iVar1 + 0x34) = *(char *)(iVar1 + 0x34) + -1;
    }
    iVar10 = FUN_0c61c914(iVar1);
    if (iVar11 < iVar10) goto LAB_0c60ec86;
  }
  else {
    if (*pcVar8 == '\b') {
      iVar10 = -1;
LAB_0c60ed00:
      iVar11 = *(int *)(pcVar8 + 8);
      goto LAB_0c60ecd8;
    }
    iVar11 = -1;
    iVar10 = -1;
LAB_0c60ec5e:
    iVar3 = FUN_0c61c914(iVar1);
    if (iVar3 <= iVar11) {
      *(char *)(iVar1 + 0x34) = *(char *)(iVar1 + 0x34) + -1;
    }
    iVar11 = FUN_0c61c914(iVar1);
    if (iVar10 < iVar11) goto LAB_0c60ec86;
  }
  *(char *)(iVar1 + 0x34) = *(char *)(iVar1 + 0x34) + -1;
LAB_0c60ec86:
  FUN_0c60d9bc(iVar1,uVar7 | uVar6 | uVar2 << 0x10 | iStack_34 << 7 | 0x8000);
  uVar4 = FUN_0c60d9bc(iVar1,0x7fffff38);
  *(undefined4 *)(pcVar5 + 8) = uVar4;
  *pcVar5 = '\x10';
  return uVar4;
}


