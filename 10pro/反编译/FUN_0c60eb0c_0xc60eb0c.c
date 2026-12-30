// FUN_0c60eb0c @ 0xc60eb0c  (thumb)

undefined4 FUN_0c60eb0c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  char *unaff_r4;
  undefined4 *unaff_r5;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  undefined4 uStack_24;
  
  uVar2 = FUN_0c60d9bc(param_1,param_2 << 0x18 | param_4 << 0x10 | 0xb);
  *(undefined4 *)(unaff_r4 + 8) = uVar2;
  *unaff_r4 = '\x11';
  FUN_0c60e4b4();
  if (*unaff_r4 == '\b') {
    iVar11 = *(int *)(unaff_r4 + 8);
    iVar1 = FUN_0c61c914();
    uVar5 = (uint)*(byte *)(unaff_r5 + 0xd);
    if (iVar1 <= iVar11) {
      uVar9 = uVar5 - 1;
      uVar5 = uVar9 & 0xff;
      *(char *)(unaff_r5 + 0xd) = (char)uVar9;
    }
  }
  else {
    uVar5 = (uint)*(byte *)(unaff_r5 + 0xd);
  }
  pcVar7 = (char *)*unaff_r5;
  pcVar6 = (char *)(uVar5 + 1);
  if (pcVar6 <= (char *)(uint)(byte)pcVar7[8]) {
LAB_0c60e9c2:
    *(char *)(unaff_r5 + 0xd) = (char)pcVar6;
    FUN_0c60e174();
    return *(undefined4 *)(unaff_r4 + 8);
  }
  if (pcVar6 < (char *)0xff) {
    pcVar7[8] = (char)pcVar6;
    pcVar6 = (char *)(*(byte *)(unaff_r5 + 0xd) + 1);
    goto LAB_0c60e9c2;
  }
  uVar12 = FUN_0c61865c(unaff_r5[2],0x2cc04c48);
  uVar5 = (uint)((ulonglong)uVar12 >> 0x20);
  iVar1 = (int)uVar12;
  uStack_24 = 0xaf7cf4bf;
  if (*pcVar7 == '\x06') {
    uVar9 = 0;
    uStack_30 = *(uint *)(pcVar7 + 8);
    iStack_2c = *(int *)(pcVar7 + 0xc);
LAB_0c60ed10:
    if (*(int *)(pcVar7 + 0x10) != *(int *)(pcVar7 + 0x14)) goto LAB_0c60ec28;
    uVar3 = uStack_30 + 0x7f;
    uVar8 = iStack_2c + (uint)(0xffffff80 < uStack_30);
    if (uVar8 != 0 || uVar8 < (0xff < uVar3)) goto LAB_0c60ec28;
    iStack_34 = FUN_0c60e950(iVar1,pcVar6,*(int *)(pcVar7 + 0x10),uVar8 - (0xff >= uVar3));
    uVar5 = uVar5 + 4 & 0xff;
  }
  else {
    if ((*pcVar7 == '\x05') &&
       (iVar11 = FUN_0c62002c((int)*(undefined8 *)(pcVar7 + 8),&uStack_30,0), iVar11 != 0)) {
      uVar9 = 0x1000000;
      goto LAB_0c60ed10;
    }
    uVar9 = 0;
LAB_0c60ec28:
    if (*pcVar6 == '\x06') {
      uStack_30 = *(uint *)(pcVar6 + 8);
      iStack_2c = *(int *)(pcVar6 + 0xc);
LAB_0c60ed4c:
      if (*(int *)(pcVar6 + 0x10) == *(int *)(pcVar6 + 0x14)) {
        uVar3 = uStack_30 + 0x7f;
        uVar8 = iStack_2c + (uint)(0xffffff80 < uStack_30);
        if (uVar8 == 0 && (0xff < uVar3) <= uVar8) {
          iStack_34 = FUN_0c60e950(iVar1,pcVar7,*(int *)(pcVar6 + 0x10),uVar8 - (0xff >= uVar3));
          if (uVar5 == 0x3a) {
            uVar5 = 0x40;
          }
          else {
            uVar5 = 0x41;
          }
          goto LAB_0c60ec4a;
        }
      }
    }
    else if ((*pcVar6 == '\x05') &&
            (iVar11 = FUN_0c62002c((int)*(undefined8 *)(pcVar6 + 8),&uStack_30,0), iVar11 != 0)) {
      uVar9 = 0x1000000;
      goto LAB_0c60ed4c;
    }
    iStack_34 = FUN_0c60e950(iVar1,pcVar6);
    uVar3 = FUN_0c60e950(iVar1,pcVar7);
  }
LAB_0c60ec4a:
  if (*pcVar6 == '\b') {
    iVar11 = *(int *)(pcVar6 + 8);
    if (*pcVar7 == '\b') goto LAB_0c60ed00;
    iVar10 = -1;
LAB_0c60ecd8:
    if (iVar11 <= iVar10) goto LAB_0c60ec5e;
    iVar4 = FUN_0c61c914(iVar1);
    if (iVar4 <= iVar11) {
      *(char *)(iVar1 + 0x34) = *(char *)(iVar1 + 0x34) + -1;
    }
    iVar11 = FUN_0c61c914(iVar1);
    if (iVar10 < iVar11) goto LAB_0c60ec86;
  }
  else {
    if (*pcVar7 == '\b') {
      iVar11 = -1;
LAB_0c60ed00:
      iVar10 = *(int *)(pcVar7 + 8);
      goto LAB_0c60ecd8;
    }
    iVar10 = -1;
    iVar11 = -1;
LAB_0c60ec5e:
    iVar4 = FUN_0c61c914(iVar1);
    if (iVar4 <= iVar10) {
      *(char *)(iVar1 + 0x34) = *(char *)(iVar1 + 0x34) + -1;
    }
    iVar10 = FUN_0c61c914(iVar1);
    if (iVar11 < iVar10) goto LAB_0c60ec86;
  }
  *(char *)(iVar1 + 0x34) = *(char *)(iVar1 + 0x34) + -1;
LAB_0c60ec86:
  FUN_0c60d9bc(iVar1,uVar9 | uVar5 | uVar3 << 0x10 | iStack_34 << 7 | 0x8000);
  uVar2 = FUN_0c60d9bc(iVar1,0x7fffff38);
  *(undefined4 *)(pcVar6 + 8) = uVar2;
  *pcVar6 = '\x10';
  return uVar2;
}


