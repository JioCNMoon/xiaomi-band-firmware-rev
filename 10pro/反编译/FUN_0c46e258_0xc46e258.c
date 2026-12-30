// FUN_0c46e258 @ 0xc46e258  (thumb)

void FUN_0c46e258(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  uint uVar13;
  int3 iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  byte *pbVar17;
  char *pcVar18;
  int iVar19;
  undefined8 uVar20;
  int iStack_a4;
  uint uStack_a0;
  uint uStack_98;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int3 iStack_70;
  undefined1 uStack_6d;
  undefined4 uStack_6c;
  int3 aiStack_68 [17];
  
  if (param_2 == 0) {
    uVar6 = 0x2cb98ef0;
LAB_0c46e584:
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd22068,uVar6);
    return;
  }
  if (*(int *)(param_2 + 0x54) == 0) {
    uVar6 = 0x2cb9e068;
    goto LAB_0c46e584;
  }
  func_0x0c4c93c0(param_1,4,0);
  func_0x0c4c8240(param_1,0);
  iVar19 = *(int *)(param_2 + 0x54);
  if (iVar19 == 0) {
    uVar6 = 0x2cbda394;
    goto LAB_0c46e584;
  }
  uVar6 = FUN_0c988bb4(param_1);
  FUN_0c462f10(uVar6,*(undefined4 *)(param_2 + 0x1c),0x50);
  func_0x0c4c9188(uVar6,2,0,0x18);
  iVar7 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c8628(iVar7,0x140,0x200007d1);
  func_0x0c4c8770(iVar7,0);
  func_0x0c4c89c0(iVar7,0);
  func_0x0c4c7c60(iVar7,0);
  func_0x0c4c80a0(iVar7,0);
  func_0x0c4c93c0(iVar7,0);
  func_0x0c4c80a0(iVar7,0);
  func_0x0c4c93c0(iVar7,0xc,0);
  uStack_a0 = uStack_a0 & 0xff000000;
  func_0x0c4c8cb8(iVar7,uStack_a0,0);
  func_0x0c4c8500(iVar7,0x20,0);
  func_0x0c4c91b0(iVar7,0x10);
  func_0x0c4c8ef0(iVar7,uVar6,0xe,0,0x18);
  if (*(char *)(iVar19 + 0xd) != '\x01') {
    if (*(char *)(iVar19 + 0xd) != '\x02') goto LAB_0c46e34c;
    pcVar18 = *(char **)(*(int *)(param_2 + 0x54) + 8);
    if (pcVar18 == (char *)0x0) {
      uVar6 = 0x2cb9f300;
      uVar8 = 0x2cd22038;
LAB_0c46f11a:
      FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,uVar8,uVar6);
      goto LAB_0c46e34c;
    }
    cVar1 = *pcVar18;
    if (cVar1 == '\x02') {
      FUN_0c46bdc4(iVar7,pcVar18);
      goto LAB_0c46e34c;
    }
    if (cVar1 == '\x03') {
      uStack_6c = CONCAT13(uStack_6c._3_1_,0xffffff);
      uVar6 = func_0x0c4c8f30(iVar7);
      func_0x0c4c8530(uVar6,0x138,0);
      if ((*(int *)(pcVar18 + 8) != 0) && (func_0x0c4c9490(uVar6), pcVar18[0xc] != '\0')) {
        uStack_6c = CONCAT13(uStack_6c._3_1_,
                             (uint3)(byte)pcVar18[0xf] * 0x100 + (uint3)(byte)pcVar18[0xe] * 0x10000
                             + (uint3)(byte)pcVar18[0x10]);
      }
      func_0x0c4c8a70(uVar6,uStack_6c,0);
      FUN_0c3ff898(uVar6,0x2010cf28,0xff,0);
      func_0x0c4c8830(uVar6,2,0);
      func_0x0c4c8628(uVar6,0x138,0x30);
      func_0x0c4c8bf8(uVar6,1);
      func_0x0c4c9188(uVar6,2,0);
      uVar8 = uVar6;
      if (*(int *)(pcVar18 + 0x48) != 0) {
        uStack_6c = CONCAT13(uStack_6c._3_1_,0x3d2e20);
        uVar9 = func_0x0c4c81e0(iVar7,0);
        if (pcVar18[0x54] != '\0') {
          uStack_6c = CONCAT13(uStack_6c._3_1_,
                               (uint3)(byte)pcVar18[0x57] * 0x100 +
                               (uint3)(byte)pcVar18[0x56] * 0x10000 + (uint3)(byte)pcVar18[0x58]);
        }
        func_0x0c4c8628(uVar9,0x200007d1,0x28);
        func_0x0c4c8770(uVar9,0);
        func_0x0c4c8cb8(uVar9,uStack_6c,0);
        func_0x0c4c89c0(uVar9,0);
        func_0x0c4c7c60(uVar9,0);
        func_0x0c4c80a0(uVar9,0);
        func_0x0c4c93c0(uVar9,0);
        func_0x0c4c89c0(uVar9,0xc,0);
        func_0x0c4c7c60(uVar9,0xc,0);
        func_0x0c4c8500(uVar9,0xc,0);
        uStack_6c = CONCAT13(uStack_6c._3_1_,0xff8514);
        uVar8 = func_0x0c4c8f30(iVar7);
        func_0x0c4c8530(uVar8,0x120,0);
        func_0x0c4c9490(uVar8,*(undefined4 *)(pcVar18 + 0x48));
        if (pcVar18[0x4c] != '\0') {
          uStack_6c = CONCAT13(uStack_6c._3_1_,
                               (uint3)(byte)pcVar18[0x4f] * 0x100 +
                               (uint3)(byte)pcVar18[0x4e] * 0x10000 + (uint3)(byte)pcVar18[0x50]);
        }
        func_0x0c4c8a70(uVar8,uStack_6c,0);
        FUN_0c3ff898(uVar8,0x2010cee0,0xff,0);
        uVar16 = *(undefined4 *)(pcVar18 + 0x48);
        uVar10 = func_0x0c4c9448(uVar8,0,0x5a);
        aiStack_68[0]._0_4_ = uVar10;
        uVar15 = func_0x0c4c9448(uVar8,0,0x5b);
        aiStack_68[0]._0_4_ = uVar15;
        uVar11 = func_0x0c4c85b0(uVar16);
        iVar19 = func_0x0c4c8c18(uVar16,uVar11,uVar10,uVar15);
        if (iVar19 < 0x121) {
          iStack_a4 = iVar19 + 0x18;
        }
        else {
          func_0x0c4c8bf8(uVar8,3);
          iVar19 = 0x120;
          iStack_a4 = 0x138;
        }
        func_0x0c4c8530(uVar8,iVar19,0);
        func_0x0c4c8628(uVar9,iStack_a4,0x28);
        func_0x0c4c8ef0(uVar9,uVar6,0xe,0,8);
        func_0x0c4c8ef0(uVar8,uVar9,9,0,0);
      }
      if (*(int *)(pcVar18 + 0x28) != 0) {
        uVar6 = func_0x0c4c8f30(iVar7);
        func_0x0c4c9490(uVar6,*(undefined4 *)(pcVar18 + 0x28));
        _iStack_70 = CONCAT13(uStack_6d,0xffffff);
        func_0x0c4c8a70(uVar6,_iStack_70,0);
        FUN_0c3ff898(uVar6,0x2010ce2c,0xff,0);
        func_0x0c4c8830(uVar6,2,0);
        uVar11 = *(undefined4 *)(pcVar18 + 0x28);
        uVar9 = func_0x0c4c9448(uVar6,0,0x5a);
        aiStack_68[0]._0_4_ = uVar9;
        uVar10 = func_0x0c4c9448(uVar6,0,0x5b);
        aiStack_68[0]._0_4_ = uVar10;
        uVar15 = func_0x0c4c85b0(uVar11);
        iVar19 = func_0x0c4c8c18(uVar11,uVar15,uVar9,uVar10);
        if (0x138 < iVar19) {
          func_0x0c4c8bf8(uVar6,0);
          func_0x0c4c8830(uVar6,1,0);
        }
        func_0x0c4c8530(uVar6,0x138,0);
        func_0x0c4c8ef0(uVar6,uVar8,0xe,0,0xc);
      }
      goto LAB_0c46e34c;
    }
    if (cVar1 != '\x01') {
      uVar6 = func_0x0c4c8f30(iVar7);
      _iStack_70 = CONCAT13(uStack_6d,0xffffff);
      func_0x0c4c8628(uVar6,0x138,0x200007d1);
      func_0x0c4c9490(uVar6,*(undefined4 *)(pcVar18 + 8));
      if (pcVar18[0xc] != '\0') {
        _iStack_70 = CONCAT13(uStack_6d,
                              (uint3)(byte)pcVar18[0xf] * 0x100 +
                              (uint3)(byte)pcVar18[0xe] * 0x10000 + (uint3)(byte)pcVar18[0x10]);
      }
      func_0x0c4c8a70(uVar6,_iStack_70,0);
      FUN_0c3ff898(uVar6,0x2010cf10,0xff,0);
      func_0x0c4c8830(uVar6,2,0);
      func_0x0c4c8bf8(uVar6,0);
      func_0x0c4c8090(uVar6);
      uVar5 = func_0x0c4c79b0(uVar6);
      if (0x2a < uVar5) {
        func_0x0c4c8830(uVar6,1,0);
      }
      func_0x0c4c9188(uVar6,2,0);
      _iStack_70 = CONCAT13(uStack_6d,0xffffff);
      uVar8 = func_0x0c4c8f30(iVar7);
      func_0x0c4c8bf8(uVar8,0);
      func_0x0c4c8628(uVar8,0x138,0x200007d1);
      func_0x0c4c8830(uVar8,2,0);
      FUN_0c3ff898(uVar8,0x2010ce74,0xff,0);
      func_0x0c4c9490(uVar8,*(undefined4 *)(pcVar18 + 0x60));
      func_0x0c4c8a70(uVar6,_iStack_70,0);
      func_0x0c4c8090(uVar8);
      iVar19 = func_0x0c4c79b0(uVar8);
      if (0x2a < iVar19) {
        func_0x0c4c8830(uVar8,1,0);
      }
      func_0x0c4c9188(uVar8,0xe,0,uVar5 + 4);
      uVar6 = func_0x0c4c8f30(iVar7);
      FUN_0c465344(*(undefined4 *)(param_2 + 0x2c),0,aiStack_68,0x40);
      func_0x0c4c9490(uVar6,aiStack_68);
      FUN_0c3ff898(uVar6,0x2010cef8,0xff,0);
      uStack_6c = CONCAT13(uStack_6c._3_1_,0x999999);
      func_0x0c4c8a70(uVar6,uStack_6c,0);
      func_0x0c4c8ef0(uVar6,uVar8,0xe,0,0x18);
      goto LAB_0c46e34c;
    }
    FUN_0c130d20(6,0x2cb9f31c,0x2cb9d7e0,0x2cd22014);
    if (iVar7 == 0) {
      uVar6 = 0x2ccb98a4;
      uVar8 = 0x2cd22014;
      goto LAB_0c46f11a;
    }
    aiStack_68[0] = 0xffffff;
    uVar6 = func_0x0c4c8f30(iVar7);
    func_0x0c4c8628(uVar6,0x138,0x35);
    FUN_0c3ff898(uVar6,0x2010cf34,0xff,0);
    func_0x0c4c8bf8(uVar6,1);
    func_0x0c4c9490(uVar6,*(undefined4 *)(pcVar18 + 8));
    if (pcVar18[0xc] != '\0') {
      aiStack_68[0] =
           (uint3)(byte)pcVar18[0xf] * 0x100 + (uint3)(byte)pcVar18[0xe] * 0x10000 +
           (uint3)(byte)pcVar18[0x10];
    }
    func_0x0c4c8a70(uVar6,(undefined4)aiStack_68[0],0);
    func_0x0c4c8830(uVar6,2,0);
    func_0x0c4c9188(uVar6,2,0);
    func_0x0c4c8090(uVar6);
    sVar3 = func_0x0c4c79b0(uVar6);
    aiStack_68[0] = 0xffffff;
    iVar19 = (int)sVar3;
    if (*(int *)(pcVar18 + 0x18) != 0) {
      uVar6 = func_0x0c4c8f30(iVar7);
      func_0x0c4c8628(uVar6,0x138,0x35);
      FUN_0c3ff898(uVar6,0x2010cf34,0xff,0);
      func_0x0c4c8bf8(uVar6,1);
      func_0x0c4c9490(uVar6,*(undefined4 *)(pcVar18 + 0x18));
      if (pcVar18[0x1c] != '\0') {
        aiStack_68[0] =
             (uint3)(byte)pcVar18[0x1f] * 0x100 + (uint3)(byte)pcVar18[0x1e] * 0x10000 +
             (uint3)(byte)pcVar18[0x20];
      }
      func_0x0c4c8a70(uVar6,(undefined4)aiStack_68[0],0);
      func_0x0c4c8830(uVar6,2,0);
      func_0x0c4c9188(uVar6,2,0,iVar19);
      func_0x0c4c8090(uVar6);
      sVar4 = func_0x0c4c79b0(uVar6);
      sVar3 = sVar3 + 0x18 + sVar4;
      iVar19 = (int)sVar3;
    }
    aiStack_68[0] = 0xffffff;
    if (*(int *)(pcVar18 + 0x28) != 0) {
      if (pcVar18[0xb4] != '\0') {
        aiStack_68[0]._0_2_ = 0x6400;
      }
      uVar6 = func_0x0c4c8f30(iVar7);
      func_0x0c4c8628(uVar6,0x138,0x2a);
      FUN_0c3ff898(uVar6,0x2010cf10,0xff,0);
      func_0x0c4c8bf8(uVar6,1);
      func_0x0c4c9490(uVar6,*(undefined4 *)(pcVar18 + 0x28));
      func_0x0c4c8a70(uVar6,(undefined4)aiStack_68[0],0);
      func_0x0c4c8830(uVar6,2,0);
      func_0x0c4c9188(uVar6,2,0,iVar19);
      func_0x0c4c8090(uVar6);
      sVar4 = func_0x0c4c79b0(uVar6);
      iVar19 = (int)(short)(sVar3 + 4 + sVar4);
    }
    aiStack_68[0]._0_2_ = 0xffff;
    if (*(int *)(pcVar18 + 0x38) != 0) {
      uVar6 = func_0x0c4c8f30(iVar7);
      func_0x0c4c8628(uVar6,0x138,0x2a);
      FUN_0c3ff898(uVar6,0x2010cf10,0xff,0);
      func_0x0c4c8bf8(uVar6,1);
      func_0x0c4c9490(uVar6,*(undefined4 *)(pcVar18 + 0x38));
      if (pcVar18[0x3c] != '\0') {
        aiStack_68[0] =
             (uint3)(byte)pcVar18[0x3f] * 0x100 + (uint3)(byte)pcVar18[0x3e] * 0x10000 +
             (uint3)(byte)pcVar18[0x40];
      }
      func_0x0c4c8a70(uVar6,(undefined4)aiStack_68[0],0);
      func_0x0c4c8830(uVar6,2,0);
      func_0x0c4c9188(uVar6,2,0,iVar19);
      func_0x0c4c8090(uVar6);
      func_0x0c4c79b0(uVar6);
    }
    aiStack_68[0] = 0xffffff;
    uVar8 = uVar6;
    if (*(int *)(pcVar18 + 0x60) != 0) {
      uVar8 = func_0x0c4c8f30(iVar7);
      func_0x0c4c8628(uVar8,0x138,0x200007d1);
      FUN_0c3ff898(uVar8,0x2010cf10,0xff,0);
      func_0x0c4c8bf8(uVar8,0);
      func_0x0c4c9490(uVar8,*(undefined4 *)(pcVar18 + 0x60));
      if (pcVar18[100] != '\0') {
        aiStack_68[0] =
             (uint3)(byte)pcVar18[0x67] * 0x100 + (uint3)(byte)pcVar18[0x66] * 0x10000 +
             (uint3)(byte)pcVar18[0x68];
      }
      func_0x0c4c8a70(uVar8,(undefined4)aiStack_68[0],0);
      func_0x0c4c8830(uVar8,2,0);
      func_0x0c4c8ef0(uVar8,uVar6,0xe,0,8);
      func_0x0c4c8090(uVar8);
      iVar19 = func_0x0c4c79b0(uVar8);
      if (0x2a < iVar19) {
        func_0x0c4c8830(uVar8,1,0);
      }
    }
    if (pcVar18[0xb4] == '\0') goto LAB_0c46e34c;
    uVar6 = func_0x0c4c8d58(iVar7,0);
    func_0x0c4c7fa0(uVar6,0x2cb9f34c);
    func_0x0c4c8ef0(uVar6,uVar8,0xe,0,0x36);
    uVar9 = func_0x0c4c80d0(uVar6);
    func_0x0c4c8628(uVar9,0x138,0x14);
    func_0x0c4c83d8(uVar9,0,100);
    func_0x0c4c90a8(uVar9,0);
    func_0x0c4c8500(uVar9,0x14,0);
    func_0x0c4c8500(uVar9,0x14,0x20000);
    func_0x0c4c8cb8(uVar9,0xff6600,0x20000);
    func_0x0c4c8a50(uVar9,0x3482ff,0x20000);
    func_0x0c4c83f8(uVar9,0);
    func_0x0c4c9188(uVar9,9,0);
    bVar2 = pcVar18[0xb6];
    uVar10 = func_0x0c4c8d58(iVar7,0);
    if (bVar2 < 0x33) {
      func_0x0c4c7fa0(uVar10,0x2cb9f3c4);
      func_0x0c4c8ef0(uVar10,uVar8,0xe,0,0x17);
      uVar6 = func_0x0c4c8d58(iVar7,0);
      func_0x0c4c7fa0(uVar6,0x2cb9f3ec);
      func_0x0c4c8ef0(uVar6,uVar8,0xd,0x118,0x1e);
      uVar6 = func_0x0c4c8d58(iVar7,0);
      func_0x0c4c7fa0(uVar6,0x2cb9ef18);
      func_0x0c4c8ef0(uVar6,uVar8,0xd,0,0x23);
      if (bVar2 != 0x32) {
        uVar20 = FUN_0c67ddd8(bVar2);
        uVar10 = 0x70a3d70a;
        uVar15 = 0x3ff70a3d;
        goto LAB_0c46f3d0;
      }
      uVar15 = 0;
      uVar10 = 0xe;
    }
    else {
      func_0x0c4c7fa0(uVar10,0x2cb9f374);
      func_0x0c4c8ef0(uVar10,uVar9,0xb,0,0);
      uVar10 = func_0x0c4c8d58(iVar7,0);
      func_0x0c4c7fa0(uVar10,0x2cb9f39c);
      func_0x0c4c8ef0(uVar10,uVar6,9,0,0);
      uVar6 = func_0x0c4c8d58(iVar7,0);
      if (bVar2 != 100) {
        func_0x0c4c7fa0(uVar6,0x2cb9f3ec);
        func_0x0c4c8ef0(uVar6,uVar8,0xd,0x118,0x1e);
        uVar6 = func_0x0c4c8d58(iVar7,0);
        func_0x0c4c7fa0(uVar6,0x2cb9ef18);
        func_0x0c4c8ef0(uVar6,uVar8,0xd,0,0x23);
        if (99 < bVar2) goto LAB_0c46e34c;
        uVar20 = FUN_0c67ddd8(bVar2);
        uVar10 = 0xd70a3d71;
        uVar15 = 0x400170a3;
LAB_0c46f3d0:
        _fusion_async_cb((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),uVar10,uVar15);
        uVar10 = FUN_0c67e40c();
        func_0x0c4c8ef0(uVar6,uVar8,0xd,uVar10,0x23);
        func_0x0c4c90a8(uVar9,bVar2,0);
        goto LAB_0c46e34c;
      }
      func_0x0c4c7fa0(uVar6,0x2cb9f41c);
      func_0x0c4c8ef0(uVar6,uVar8,0xd,0x118,0x1e);
      uVar6 = func_0x0c4c8d58(iVar7,0);
      func_0x0c4c7fa0(uVar6,0x2cb9ef18);
      func_0x0c4c8ef0(uVar6,uVar8,0xd,0,0x23);
      uVar15 = 0xda;
      uVar10 = 0xd;
    }
    func_0x0c4c8ef0(uVar6,uVar8,uVar10,uVar15,0x23);
    func_0x0c4c90a8(uVar9,bVar2,0);
    goto LAB_0c46e34c;
  }
  pbVar17 = *(byte **)(iVar19 + 4);
  if (pbVar17 == (byte *)0x0) {
    uVar6 = 0x2cb9d934;
    goto LAB_0c46e584;
  }
  uVar8 = *(undefined4 *)(param_2 + 0x2c);
  FUN_0c130d20(6,0x2cb9f268,0x2cb9d7e0,0x2cd22050);
  uVar6 = func_0x0c4c8f30(iVar7);
  FUN_0c465344(uVar8,0,aiStack_68,0x40);
  func_0x0c4c9490(uVar6,aiStack_68);
  FUN_0c3ff898(uVar6,0x2010cef8,0xff,0);
  func_0x0c4c8a70(uVar6,0x999999,0);
  FUN_0c46bd58(uVar6,aiStack_68);
  func_0x0c4c8530(uVar6,0x120,0);
  uVar8 = func_0x0c4c8f30(iVar7);
  iVar14 = -1;
  if ((int)((uint)*pbVar17 << 0x1f) < 0) {
    piVar12 = *(int **)(pbVar17 + 4);
    cVar1 = (char)piVar12[1];
    iStack_a4 = *piVar12;
  }
  else {
    piVar12 = *(int **)(pbVar17 + 8);
    cVar1 = (char)piVar12[1];
    iStack_a4 = *piVar12;
  }
  if (cVar1 != '\0') {
    iVar14 = (uint3)*(byte *)((int)piVar12 + 7) * 0x100 +
             (uint3)*(byte *)((int)piVar12 + 6) * 0x10000 + (uint3)*(byte *)(piVar12 + 2);
  }
  func_0x0c4c9490(uVar8,iStack_a4);
  func_0x0c4c8a70(uVar8,iVar14,0);
  FUN_0c3ff898(uVar8,0x2010cf10,0xff,0);
  FUN_0c46bd58(uVar8,iStack_a4);
  func_0x0c4c8530(uVar8,0x120,0);
  func_0x0c4c9188(uVar8,2,0);
  uVar9 = func_0x0c4c8f30(iVar7);
  _iStack_70 = CONCAT13(uStack_6d,0xffffff);
  if ((int)((uint)*pbVar17 << 0x1f) < 0) {
    piVar12 = *(int **)(pbVar17 + 8);
    iVar19 = *piVar12;
    if (*piVar12 != 0) {
LAB_0c46e4b4:
      iStack_a4 = iVar19;
      cVar1 = (char)piVar12[1];
      goto joined_r0x0c46e560;
    }
    piVar12 = *(int **)(pbVar17 + 0xc);
    iVar19 = *piVar12;
    if (*piVar12 != 0) goto LAB_0c46e4b4;
  }
  else {
    piVar12 = *(int **)(pbVar17 + 4);
    iStack_a4 = *piVar12;
    cVar1 = (char)piVar12[1];
joined_r0x0c46e560:
    if (cVar1 != '\0') {
      _iStack_70 = CONCAT13(uStack_6d,
                            (uint3)*(byte *)((int)piVar12 + 7) * 0x100 +
                            (uint3)*(byte *)((int)piVar12 + 6) * 0x10000 +
                            (uint3)*(byte *)(piVar12 + 2));
    }
  }
  func_0x0c4c9490(uVar9,iStack_a4);
  func_0x0c4c8a70(uVar9,_iStack_70,0);
  FUN_0c3ff898(uVar9,0x2010ce74,0xff,0);
  FUN_0c46bd58(uVar9,iStack_a4);
  func_0x0c4c8530(uVar9,0x120,0);
  func_0x0c4c8ef0(uVar9,uVar8,0xe,0,4);
  if (*pbVar17 - 3 < 2) {
    uVar8 = uVar9;
    if (*(char *)**(undefined4 **)(pbVar17 + 0xc) != '\0') {
      uVar8 = func_0x0c4c8f30(iVar7);
      func_0x0c4c9490(uVar8,**(undefined4 **)(pbVar17 + 0xc));
      FUN_0c3ff898(uVar8,0x2010cf10,0xff,0);
      iVar19 = *(int *)(pbVar17 + 0xc);
      iVar19 = (uint)*(byte *)(iVar19 + 7) * 0x100 + (uint)*(byte *)(iVar19 + 6) * 0x10000 +
               (uint)*(byte *)(iVar19 + 8);
      uStack_6c = CONCAT22(CONCAT11(uStack_6c._3_1_,(char)((uint)iVar19 >> 0x10)),(short)iVar19);
      func_0x0c4c8a70(uVar8,uStack_6c,0);
      FUN_0c46bd58(uVar8,**(undefined4 **)(pbVar17 + 0xc));
      func_0x0c4c8530(uVar8,0x120,0);
      func_0x0c4c8ef0(uVar8,uVar9,0xe,0,0x18);
    }
    if (pbVar17[0x10] != 0) {
      uVar9 = func_0x0c4c81e0(iVar7,0);
      func_0x0c4c89c0(uVar9,0);
      func_0x0c4c7c60(uVar9,0);
      func_0x0c4c80a0(uVar9,0);
      func_0x0c4c93c0(uVar9,0);
      func_0x0c4c8770(uVar9,0);
      func_0x0c4c8628(uVar9,0x138,0x18);
      func_0x0c4c91b0(uVar9,0x10);
      uStack_98 = uStack_98 & 0xff000000;
      func_0x0c4c8cb8(uVar9,uStack_98);
      func_0x0c4c8ef0(uVar9,uVar8,0xe,0,0x10);
      iVar14 = -1;
      if (pbVar17[0x13] == 0) {
        iVar19 = *(int *)(pbVar17 + 0xc);
        if (*(char *)(iVar19 + 4) != '\0') {
          bVar2 = *(byte *)(iVar19 + 8);
          iVar14 = (uint3)*(byte *)(iVar19 + 7) * 0x100 + (uint3)*(byte *)(iVar19 + 6) * 0x10000;
          goto LAB_0c46eb1e;
        }
      }
      else {
        iVar14 = (uint3)pbVar17[0x16] * 0x100 + (uint3)pbVar17[0x15] * 0x10000;
        bVar2 = pbVar17[0x17];
LAB_0c46eb1e:
        iVar14 = iVar14 + (uint3)bVar2;
      }
      uVar13 = (uint)pbVar17[0x12];
      if (pbVar17[0x11] == 2) {
        uVar10 = func_0x0c4c80d0(uVar9);
        func_0x0c4c8628(uVar10,0x86,0x14);
        func_0x0c4c83d8(uVar10,0,100);
        func_0x0c4c90a8(uVar10,0);
        func_0x0c4c8cb8(uVar10,0x222222,0);
        func_0x0c4c83f8(uVar10,0xff,0);
        func_0x0c4c8cb8(uVar10,iVar14,0x20000);
        func_0x0c4c8500(uVar10,10,0);
        func_0x0c4c8500(uVar10,10,0x20000);
        func_0x0c4c9188(uVar10,7,0);
        uVar15 = func_0x0c4c8d58(uVar9,0);
        func_0x0c4c7fa0(uVar15,0x2cb9f288);
        func_0x0c4c7d08(uVar15,0xff,0);
        uStack_80 = CONCAT13(uStack_80._3_1_,0x220000);
        uStack_80 = CONCAT22(uStack_80._2_2_,0x2222);
        func_0x0c4c85c8(uVar15,uStack_80,0);
        func_0x0c4c8ef0(uVar15,uVar10,0x14,6,0);
        uVar11 = func_0x0c4c80d0(uVar9);
        func_0x0c4c8628(uVar11,100,0x14);
        func_0x0c4c83d8(uVar11,0,100);
        func_0x0c4c90a8(uVar11,0,0);
        uStack_84 = CONCAT13(uStack_84._3_1_,0x220000);
        uStack_84 = CONCAT22(uStack_84._2_2_,0x2222);
        func_0x0c4c8cb8(uVar11,uStack_84,0);
        func_0x0c4c83f8(uVar11,0xff,0);
        func_0x0c4c8cb8(uVar11,iVar14,0x20000);
        func_0x0c4c8500(uVar11,10,0);
        func_0x0c4c8500(uVar11,10,0x20000);
        func_0x0c4c8ef0(uVar11,uVar15,0x14,6,0);
        uVar8 = func_0x0c4c8d58(uVar9,0);
        func_0x0c4c7fa0(uVar8,0x2cb9f2b0);
        func_0x0c4c7d08(uVar8,0xff,0);
        func_0x0c4c85c8(uVar8,0x222222,0);
        func_0x0c4c8ef0(uVar8,uVar11,0x14,6,0);
        if (uVar13 < 0x32) {
          func_0x0c4c90a8(uVar10,uVar13 << 1,0);
          func_0x0c4c7fa0(uVar15,0x2cb9f2b0);
          func_0x0c4c7fa0(uVar8,0x2cb9f2b0);
        }
        else {
          if (uVar13 == 0x32) {
            func_0x0c4c90a8(uVar10,100,0);
            uVar9 = 0x2cb9f2d8;
          }
          else {
            if (99 < uVar13) {
              if (uVar13 == 100) {
                func_0x0c4c90a8(uVar10,100,0);
                func_0x0c4c90a8(uVar11,100,0);
                func_0x0c4c7fa0(uVar15,0x2cb9f288);
                func_0x0c4c85c8(uVar15,iVar14,0);
                goto LAB_0c46ebfc;
              }
              goto LAB_0c46e516;
            }
            func_0x0c4c90a8(uVar10,100,0);
            func_0x0c4c90a8(uVar11,(uVar13 - 0x32) * 2,0);
            uVar9 = 0x2cb9f288;
          }
          func_0x0c4c7fa0(uVar15,uVar9);
          func_0x0c4c85c8(uVar15,iVar14,0);
          func_0x0c4c7fa0(uVar8,0x2cb9f2b0);
        }
      }
      else if (pbVar17[0x11] == 1) {
        uVar10 = func_0x0c4c80d0(uVar9);
        func_0x0c4c8628(uVar10,0x17a,0x14);
        func_0x0c4c83d8(uVar10,0,100);
        func_0x0c4c90a8(uVar10,0);
        func_0x0c4c8cb8(uVar10,0x222222,0);
        func_0x0c4c83f8(uVar10,0xff,0);
        func_0x0c4c8cb8(uVar10,iVar14,0x20000);
        func_0x0c4c9188(uVar10,7,0);
        uVar8 = func_0x0c4c8d58(uVar9,0);
        func_0x0c4c7fa0(uVar8,0x2cb9f2b0);
        func_0x0c4c7d08(uVar8,0xff,0);
        func_0x0c4c85c8(uVar8,0x222222,0);
        func_0x0c4c8ef0(uVar8,uVar10,0x14,7,0);
        if (uVar13 < 100) {
          func_0x0c4c90a8(uVar10,uVar13,0);
          func_0x0c4c7fa0(uVar8,0x2cb9f2b0);
          func_0x0c4c85c8(uVar8,0x222222,0);
        }
        else if (uVar13 == 100) {
          func_0x0c4c90a8(uVar10,100,0);
LAB_0c46ebfc:
          func_0x0c4c7fa0(uVar8,0x2cb9f2d8);
          func_0x0c4c85c8(uVar8,iVar14,0);
        }
      }
    }
  }
  else {
    func_0x0c4c8ef0(uVar6,uVar9,0xd,0,0x18);
  }
LAB_0c46e516:
  if (*pbVar17 - 1 < 2) {
    func_0x0c4c91b0(uVar6,1);
  }
  else {
    func_0x0c4c8960();
  }
LAB_0c46e34c:
  uVar6 = FUN_0c125c38(0x2cb9f44c);
  uVar8 = FUN_0c988474(iVar7);
  FUN_0c988688(uVar8,0x2cb417c4,uVar6);
  func_0x0c4c8628(uVar8,0x144,0x58);
  uVar6 = Keyboard(0x2010cf10);
  analyze_vigor_detail(uVar8,uVar6);
  aiStack_68[0] = 0x222222;
  FUN_0c988510(uVar8,(undefined4)aiStack_68[0]);
  func_0x0c4c83f0(uVar8,param_3,7,param_2);
  func_0x0c4c8ef0(uVar8,iVar7,0xe,0,8);
  return;
}


