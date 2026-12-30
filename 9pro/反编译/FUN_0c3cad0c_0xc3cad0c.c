// FUN_0c3cad0c @ 0xc3cad0c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3cad0c(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  char cVar8;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  uint unaff_r9;
  undefined4 unaff_r10;
  int unaff_r11;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  
  lVar10 = CONCAT44(unaff_r10,unaff_r8);
code_r0x0c3cad0c:
  loadBinaryValue(param_1,param_2,*(undefined4 *)(unaff_r4 + 0x108),
                  *(undefined4 *)(unaff_r4 + 0x10c));
  *(longlong *)(unaff_r4 + 0xf8) = lVar10;
LAB_0c3cad18:
  iVar7 = unaff_r5;
  if (*(uint *)(unaff_r5 + 8) < 2) goto LAB_0c3cac3a;
  do {
    if (*(uint *)(iVar7 + 0x10) < 0x65) {
      if (*(char *)(unaff_r4 + 0x79) == '\0') {
        *(undefined1 *)(unaff_r4 + 0x79) = 1;
        FUN_0c06b0e8(6,0x2c74f0c7,0x2c68549b,0x2c750990);
      }
      *(undefined4 *)(unaff_r4 + 0x80) = *(undefined4 *)(iVar7 + 0x10);
    }
    iVar4 = FUN_0c3c87cc();
    if ((iVar4 == 0) || (*(int *)(unaff_r7 + 0xc) != 0)) {
      if (*(byte *)(unaff_r4 + 0x7c) != unaff_r9) {
        FUN_0c417f4c();
      }
      FUN_0c06b0e8(6,0x2c74f13f,0x2c68549b,0x2c750a41);
      if ((*(byte *)(unaff_r4 + 0x7c) != unaff_r9) || (unaff_r11 != *(int *)(unaff_r4 + 0x80))) {
        FUN_0c06b0e8(6,0x2c74f198,0x2c68549b,0x2c750a41);
        if (cRam200d29c8 != '\0') {
          FUN_0c3e21e8(*(undefined1 *)(unaff_r4 + 0x7c),*(undefined1 *)(unaff_r4 + 0x80));
        }
        bg_img_opa(8,0x200bd30c,0);
      }
      if ((*(int *)(unaff_r7 + 0xc) != 0) &&
         ((*(int *)(unaff_r4 + 0x80) < unaff_r11 || (*(byte *)(unaff_r4 + 0x7c) != unaff_r9)))) {
        FUN_0c06b0e8(6,0x2c74f1c6,0x2c68549b,0x2c750945);
        FUN_0c06b0e8(6,0x2c74f1f4,0x2c68549b,0x2c750945);
        FUN_0c06b0e8(6,0x2c74f215,0x2c68549b,0x2c750945);
      }
    }
    else {
      FUN_0c417f4c();
      FUN_0c06b0e8(6,0x2c74f0e8,0x2c68549b,0x2c750a41);
      if (*_FUN_0c3caddc != '\0') {
        FUN_0c3e21e8(*(undefined1 *)(unaff_r4 + 0x7c),*(undefined1 *)(unaff_r4 + 0x80));
      }
      bg_img_opa(8,0x200bd30c,0);
    }
    unaff_r6 = unaff_r6 + 1;
    unaff_r5 = iVar7 + 0x20;
    if (*(int *)(unaff_r7 + 8) <= unaff_r6) {
      return;
    }
    uVar2 = FUN_0c3c87cc();
    unaff_r9 = (uint)*(byte *)(unaff_r4 + 0x7c);
    unaff_r11 = *(int *)(unaff_r4 + 0x80);
    *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
    FUN_0c06b0e8(6,0x2c74f041,0x2c68549b,0x2c750a41);
    if (((*(char *)(unaff_r4 + 0x7c) == '\0') && (*(int *)(iVar7 + 0x28) == 0)) &&
       (1 < *(int *)(iVar7 + 0x30))) {
      iVar4 = FUN_0c44f5e8();
      if (iVar4 == 0) {
        FUN_0c4601d8();
      }
      if (*(char *)(unaff_r4 + 0x191) == '\0') {
        FUN_0c3c777c(*(undefined1 *)(iVar7 + 0x30));
      }
      cVar8 = '\0';
      pcVar6 = (char *)0x200acd94;
      do {
        if (*(char *)(iVar7 + 0x30) == *pcVar6) {
          iVar4 = FUN_0c3ca970();
          if (iVar4 != 0) {
            FUN_0c3c77fc(*(undefined1 *)(iVar7 + 0x30));
            FUN_0c3c878c(86400000,0);
            FUN_0c3c777c(*(undefined1 *)(iVar7 + 0x30));
          }
          break;
        }
        cVar8 = cVar8 + '\x01';
        pcVar6 = pcVar6 + 1;
      } while (cVar8 != '\n');
    }
    cVar8 = *(char *)(unaff_r4 + 0x7c);
    iVar4 = *(int *)(unaff_r4 + 0x80);
    if ((cVar8 == '\0') && (*(int *)(iVar7 + 0x28) == 1)) {
      FUN_0c06b0e8(6,0x2c74f067,0x2c68549b,0x2c7509e0);
      if (1 < (int)*(uint *)(iVar7 + 0x30)) {
        iVar3 = FUN_0c3ca970(*(uint *)(iVar7 + 0x30) & 0xff);
        if (iVar3 != 0) {
          FUN_0c3c77fc(*(undefined1 *)(iVar7 + 0x30));
          FUN_0c3c878c(86400000,0);
        }
        *(undefined1 *)(unaff_r4 + 0x191) = 0;
      }
      *(undefined1 *)(unaff_r4 + 0x119) = 1;
      *(int *)(unaff_r4 + 0x100) = *(int *)(unaff_r4 + 0x100) + 1;
      uVar9 = num_connects(0);
      *(undefined8 *)(unaff_r4 + 0x108) = uVar9;
      uVar9 = FUN_0c3e1a9c();
      *(undefined8 *)(unaff_r4 + 0x110) = uVar9;
      if (iVar4 == 0) {
        if (*(uint *)(iVar7 + 0x30) < 0x65) {
          *(char *)(unaff_r4 + 0x118) = (char)*(uint *)(iVar7 + 0x30);
        }
      }
      else {
        *(char *)(unaff_r4 + 0x118) = (char)iVar4;
      }
    }
    if ((*(char *)(unaff_r4 + 0x119) == '\0') || (cVar8 == '\0')) goto LAB_0c3cad18;
    if (*(int *)(iVar7 + 0x28) == 0) {
LAB_0c3cac82:
      FUN_0c06b0e8(6,0x2c74f080,0x2c68549b,0x2c7509e0);
      if (1 < *(int *)(iVar7 + 0x30)) {
        FUN_0c4601d8();
        FUN_0c3c777c(*(undefined1 *)(iVar7 + 0x30));
      }
      lVar10 = FUN_0c3e1a9c();
      lVar11 = 0;
      *(int *)(unaff_r7 + 4) = (int)lVar10 - *(int *)(unaff_r4 + 0x110);
      *(undefined1 *)(unaff_r4 + 0x119) = 0;
      if (1 < *(uint *)(unaff_r4 + 0x100)) {
        lVar11 = lVar10 - *(longlong *)(unaff_r4 + 0xf8);
      }
      uVar5 = (uint)((ulonglong)lVar11 >> 0x20);
      bVar1 = *(byte *)(unaff_r4 + 0x118);
      *(uint *)(unaff_r7 + 0x20) = *(uint *)(unaff_r4 + 0x100);
      *(uint *)(unaff_r7 + 0x14) = (uint)bVar1;
      iVar7 = *(int *)(iVar7 + 0x30);
      if (iVar7 == 100) {
        uVar2 = 2;
      }
      else {
        uVar2 = 1;
      }
      *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
      *(int *)(unaff_r7 + 0x1c) = iVar7;
      if ((int)uVar5 < (int)(uint)((uint)lVar11 < 0xe11)) {
        lVar11 = (ulonglong)uVar5 << 0x20;
      }
      else {
        lVar11 = FUN_0c486984((uint)lVar11,uVar5,0xe10,0);
      }
      param_2 = (undefined4)((ulonglong)lVar11 >> 0x20);
      *(int *)(unaff_r7 + 0x24) = (int)lVar11;
      param_1 = 3;
      goto code_r0x0c3cad0c;
    }
    if (*(int *)(iVar7 + 0x28) != 1) goto LAB_0c3cad18;
    if (*(int *)(iVar7 + 0x30) == 100) goto LAB_0c3cac82;
LAB_0c3cac3a:
    if (*(char *)(unaff_r4 + 0x78) == '\0') {
      *(undefined1 *)(unaff_r4 + 0x78) = 1;
      FUN_0c06b0e8(6,0x2c74f09d,0x2c68549b,0x2c750990);
    }
    *(bool *)(unaff_r4 + 0x7c) = *(int *)(unaff_r5 + 8) == 1;
    iVar7 = unaff_r5;
  } while( true );
}


