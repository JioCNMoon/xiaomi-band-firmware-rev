//  @ 0xc3caddc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3caddc(undefined4 param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char cVar8;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r9;
  int unaff_r11;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  
  uVar4 = 0xd;
  if (param_2 < 200) goto LAB_0c3cadfc;
  iVar5 = 0xb;
LAB_0c3cade4:
  if (*(byte *)(unaff_r4 + 0x7c) != unaff_r9) {
    func_0x0c417f4c(iVar5);
  }
  uVar4 = 6;
LAB_0c3cadfc:
  func_0x0c06b0e8(uVar4,0x2c74f13f,0x2c68549b,0x2c750a41);
  if ((*(byte *)(unaff_r4 + 0x7c) != unaff_r9) || (unaff_r11 != *(int *)(unaff_r4 + 0x80))) {
    func_0x0c06b0e8(6,0x2c74f198,0x2c68549b,0x2c750a41);
    if (cRam200d29c8 != '\0') {
      func_0x0c3e21e8(*(undefined1 *)(unaff_r4 + 0x7c),*(undefined1 *)(unaff_r4 + 0x80));
    }
    bg_img_opa(8,0x200bd30c,0);
  }
  iVar5 = unaff_r5;
  if ((*(int *)(unaff_r7 + 0xc) != 0) &&
     ((*(int *)(unaff_r4 + 0x80) < unaff_r11 || (*(byte *)(unaff_r4 + 0x7c) != unaff_r9)))) {
    func_0x0c06b0e8(6,0x2c74f1c6,0x2c68549b,0x2c750945);
    func_0x0c06b0e8(6,0x2c74f1f4,0x2c68549b,0x2c750945);
    func_0x0c06b0e8(6,0x2c74f215,0x2c68549b,0x2c750945);
  }
  do {
    unaff_r6 = unaff_r6 + 1;
    unaff_r5 = iVar5 + 0x20;
    if (*(int *)(unaff_r7 + 8) <= unaff_r6) {
      return;
    }
    uVar4 = FUN_0c3c87cc();
    unaff_r9 = (uint)*(byte *)(unaff_r4 + 0x7c);
    unaff_r11 = *(int *)(unaff_r4 + 0x80);
    *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
    func_0x0c06b0e8(6,0x2c74f041,0x2c68549b,0x2c750a41);
    if (((*(char *)(unaff_r4 + 0x7c) == '\0') && (*(int *)(iVar5 + 0x28) == 0)) &&
       (1 < *(int *)(iVar5 + 0x30))) {
      iVar2 = func_0x0c44f5e8();
      if (iVar2 == 0) {
        func_0x0c4601d8();
      }
      if (*(char *)(unaff_r4 + 0x191) == '\0') {
        FUN_0c3c777c(*(undefined1 *)(iVar5 + 0x30));
      }
      cVar8 = '\0';
      pcVar7 = (char *)0x200acd94;
      do {
        if (*(char *)(iVar5 + 0x30) == *pcVar7) {
          iVar2 = FUN_0c3ca970();
          if (iVar2 != 0) {
            FUN_0c3c77fc(*(undefined1 *)(iVar5 + 0x30));
            FUN_0c3c878c(86400000,0);
            FUN_0c3c777c(*(undefined1 *)(iVar5 + 0x30));
          }
          break;
        }
        cVar8 = cVar8 + '\x01';
        pcVar7 = pcVar7 + 1;
      } while (cVar8 != '\n');
    }
    cVar8 = *(char *)(unaff_r4 + 0x7c);
    iVar2 = *(int *)(unaff_r4 + 0x80);
    if ((cVar8 == '\0') && (*(int *)(iVar5 + 0x28) == 1)) {
      func_0x0c06b0e8(6,0x2c74f067,0x2c68549b,0x2c7509e0);
      if (1 < (int)*(uint *)(iVar5 + 0x30)) {
        iVar3 = FUN_0c3ca970(*(uint *)(iVar5 + 0x30) & 0xff);
        if (iVar3 != 0) {
          FUN_0c3c77fc(*(undefined1 *)(iVar5 + 0x30));
          FUN_0c3c878c(86400000,0);
        }
        *(undefined1 *)(unaff_r4 + 0x191) = 0;
      }
      *(undefined1 *)(unaff_r4 + 0x119) = 1;
      *(int *)(unaff_r4 + 0x100) = *(int *)(unaff_r4 + 0x100) + 1;
      uVar9 = func_0x0c06b470(0);
      *(undefined8 *)(unaff_r4 + 0x108) = uVar9;
      uVar9 = func_0x0c3e1a9c();
      *(undefined8 *)(unaff_r4 + 0x110) = uVar9;
      if (iVar2 == 0) {
        if (*(uint *)(iVar5 + 0x30) < 0x65) {
          *(char *)(unaff_r4 + 0x118) = (char)*(uint *)(iVar5 + 0x30);
        }
      }
      else {
        *(char *)(unaff_r4 + 0x118) = (char)iVar2;
      }
    }
    if ((*(char *)(unaff_r4 + 0x119) == '\0') || (cVar8 == '\0')) {
LAB_0c3cad18:
      if (*(uint *)(iVar5 + 0x28) < 2) goto LAB_0c3cac3a;
    }
    else {
      if (*(int *)(iVar5 + 0x28) == 0) {
LAB_0c3cac82:
        func_0x0c06b0e8(6,0x2c74f080,0x2c68549b,0x2c7509e0);
        if (1 < *(int *)(iVar5 + 0x30)) {
          func_0x0c4601d8();
          FUN_0c3c777c(*(undefined1 *)(iVar5 + 0x30));
        }
        lVar10 = func_0x0c3e1a9c();
        lVar11 = 0;
        *(int *)(unaff_r7 + 4) = (int)lVar10 - *(int *)(unaff_r4 + 0x110);
        *(undefined1 *)(unaff_r4 + 0x119) = 0;
        if (1 < *(uint *)(unaff_r4 + 0x100)) {
          lVar11 = lVar10 - *(longlong *)(unaff_r4 + 0xf8);
        }
        uVar6 = (uint)((ulonglong)lVar11 >> 0x20);
        bVar1 = *(byte *)(unaff_r4 + 0x118);
        *(uint *)(unaff_r7 + 0x20) = *(uint *)(unaff_r4 + 0x100);
        *(uint *)(unaff_r7 + 0x14) = (uint)bVar1;
        iVar2 = *(int *)(iVar5 + 0x30);
        if (iVar2 == 100) {
          uVar4 = 2;
        }
        else {
          uVar4 = 1;
        }
        *(undefined4 *)(unaff_r7 + 0x18) = uVar4;
        *(int *)(unaff_r7 + 0x1c) = iVar2;
        if ((int)uVar6 < (int)(uint)((uint)lVar11 < 0xe11)) {
          lVar11 = (ulonglong)uVar6 << 0x20;
        }
        else {
          lVar11 = func_0x0c486984((uint)lVar11,uVar6,0xe10,0);
        }
        *(int *)(unaff_r7 + 0x24) = (int)lVar11;
        func_0x0c3e23c4(3,(int)((ulonglong)lVar11 >> 0x20),*(undefined4 *)(unaff_r4 + 0x108),
                        *(undefined4 *)(unaff_r4 + 0x10c));
        *(longlong *)(unaff_r4 + 0xf8) = lVar10;
        goto LAB_0c3cad18;
      }
      if (*(int *)(iVar5 + 0x28) != 1) goto LAB_0c3cad18;
      if (*(int *)(iVar5 + 0x30) == 100) goto LAB_0c3cac82;
LAB_0c3cac3a:
      if (*(char *)(unaff_r4 + 0x78) == '\0') {
        *(undefined1 *)(unaff_r4 + 0x78) = 1;
        func_0x0c06b0e8(6,0x2c74f09d,0x2c68549b,0x2c750990);
      }
      *(bool *)(unaff_r4 + 0x7c) = *(int *)(iVar5 + 0x28) == 1;
    }
    if (*(uint *)(iVar5 + 0x30) < 0x65) {
      if (*(char *)(unaff_r4 + 0x79) == '\0') {
        *(undefined1 *)(unaff_r4 + 0x79) = 1;
        func_0x0c06b0e8(6,0x2c74f0c7,0x2c68549b,0x2c750990);
      }
      *(undefined4 *)(unaff_r4 + 0x80) = *(undefined4 *)(iVar5 + 0x30);
    }
    iVar5 = FUN_0c3c87cc();
    if ((iVar5 == 0) || (*(int *)(unaff_r7 + 0xc) != 0)) goto LAB_0c3cade4;
    func_0x0c417f4c();
    func_0x0c06b0e8(6,0x2c74f0e8,0x2c68549b,0x2c750a41);
    if (*_FUN_0c3caddc != '\0') {
      func_0x0c3e21e8(*(undefined1 *)(unaff_r4 + 0x7c),*(undefined1 *)(unaff_r4 + 0x80));
    }
    bg_img_opa(8,uRam0c3cade0,0);
    iVar5 = unaff_r5;
  } while( true );
}


