// FUN_0c43b98c @ 0xc43b98c  (thumb)

void FUN_0c43b98c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *unaff_r4;
  undefined4 *puVar10;
  undefined4 uVar11;
  int unaff_r7;
  uint uVar12;
  
  puVar10 = (undefined4 *)*unaff_r4;
  uVar1 = FUN_0c43a434(*puVar10);
  iVar7 = *unaff_r4;
  puVar10[5] = uVar1;
  FUN_0c43af68(*(undefined4 *)(iVar7 + 0x14));
  uVar11 = *(undefined4 *)*unaff_r4;
  uVar1 = FUN_0c9aa6b0(0x20);
  uVar1 = FUN_0c9a7260(uVar11,uVar1,0,0);
  puVar10 = (undefined4 *)*unaff_r4;
  puVar10[0xd] = uVar1;
  uVar1 = func_0x0c4c8d58(*puVar10,0);
  func_0x0c4c7fa0(uVar1,0x2cb8bb18);
  func_0x0c4c9188(uVar1,5,0,0);
  uVar1 = FUN_0c988474(*(undefined4 *)*unaff_r4);
  FUN_0c9884ec(uVar1,0x2cb94e50);
  func_0x0c4c8628(uVar1,0xa0,0x50);
  func_0x0c4c8500(uVar1,100,0);
  func_0x0c4c8ef0(uVar1,*(undefined4 *)*unaff_r4,5,0);
  *(undefined2 *)(unaff_r7 + 8) = 0x2222;
  *(undefined1 *)(unaff_r7 + 10) = 0x22;
  FUN_0c988510(uVar1,*(undefined4 *)(unaff_r7 + 8));
  puVar10 = (undefined4 *)*unaff_r4;
  puVar10[1] = uVar1;
  uVar11 = FUN_0c988474(*puVar10);
  FUN_0c9884ec(uVar11,0x2cb94e74);
  func_0x0c4c8628(uVar11,0xa0,0x50);
  func_0x0c4c8500(uVar11,100,0);
  iVar7 = FUN_0c3fb834();
  if (iVar7 == 0) {
    func_0x0c4c8ef0(uVar11,0,5,0xffffffac);
  }
  else {
    func_0x0c4c8ef0(uVar11,0,5,0x54);
  }
  *(undefined2 *)(unaff_r7 + 0xc) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0xe) = 0x22;
  FUN_0c988510(uVar11,*(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c4c8960(uVar11,1);
  puVar10 = (undefined4 *)*unaff_r4;
  puVar10[2] = uVar11;
  uVar2 = FUN_0c988474(*puVar10);
  FUN_0c9884ec(uVar2,0x2cb94ea0);
  func_0x0c4c8628(uVar2,0xa0,0x50);
  func_0x0c4c8500(uVar2,100,0);
  iVar7 = FUN_0c3fb834();
  if (iVar7 == 0) {
    func_0x0c4c9188(uVar2,5,0xffffffac,0xfffffffc);
  }
  else {
    func_0x0c4c9188(uVar2,5,0x54,0xfffffffc);
  }
  func_0x0c4c8960(uVar2,1);
  *(undefined2 *)(unaff_r7 + 0x10) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0x12) = 0x22;
  FUN_0c988510(uVar2,*(undefined4 *)(unaff_r7 + 0x10));
  puVar10 = (undefined4 *)*unaff_r4;
  puVar10[4] = uVar2;
  uVar3 = FUN_0c988474(*puVar10);
  FUN_0c9884ec(uVar3,0x2cb94ec4);
  func_0x0c4c8628(uVar3,0xa0,0x50);
  func_0x0c4c8500(uVar3,100,0);
  iVar7 = FUN_0c3fb834();
  if (iVar7 == 0) {
    func_0x0c4c9188(uVar3,5,0x54,0xfffffffc);
  }
  else {
    func_0x0c4c9188(uVar3,5,0xffffffac,0xfffffffc);
  }
  func_0x0c4c8960(uVar3,1);
  *(undefined2 *)(unaff_r7 + 0x14) = 0x7af7;
  *(undefined1 *)(unaff_r7 + 0x16) = 0x27;
  FUN_0c988510(uVar3,*(undefined4 *)(unaff_r7 + 0x14));
  *(undefined4 *)(*unaff_r4 + 0xc) = uVar3;
  func_0x0c4c83f0(uVar1,&UNK_0c4fa7c1,7);
  func_0x0c4c83f0(uVar3,&UNK_0c4fa6b9,7,*unaff_r4);
  func_0x0c4c83f0(uVar11,&UNK_0c4fb145,7,*unaff_r4);
  func_0x0c4c83f0(uVar2,&UNK_0c4fa939,7,*unaff_r4);
  puVar10 = (undefined4 *)*unaff_r4;
  uVar1 = func_0x0c4c8f30(*puVar10);
  iVar7 = *unaff_r4;
  puVar10[6] = uVar1;
  func_0x0c4c8bf8(*(undefined4 *)(iVar7 + 0x18),4);
  func_0x0c4c8628(*(undefined4 *)(*unaff_r4 + 0x18),0x20000064,0x55);
  iVar7 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 0x18) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x1a) = 0xff;
  func_0x0c4c8a70(*(undefined4 *)(iVar7 + 0x18),*(undefined4 *)(unaff_r7 + 0x18),0);
  FUN_0c3ff898(*(undefined4 *)(*unaff_r4 + 0x18),0x2010d2e8,0xff,0);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x18),9,0,0xffffffee);
  func_0x0c4c80a0(*(undefined4 *)(*unaff_r4 + 0x18),4,0);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r4 + 0x18),2,0);
  func_0x0c4c8fb8(*(undefined4 *)(*unaff_r4 + 0x18),3,0);
  pcVar4 = (char *)FUN_0c43a138();
  if (*pcVar4 == '\0') {
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
  }
  else {
    pcVar4 = (char *)FUN_0c43a138();
    if (*pcVar4 == '\x02') {
      iVar7 = FUN_0c43a138();
      func_0x0c4c89d0(unaff_r7 + 0x20,iVar7 + 0x4d0,0x10);
    }
    else {
      FUN_0c141fe0(1,unaff_r7 + 0x30);
      iVar9 = *(int *)(unaff_r7 + 0x38);
      iVar8 = *(int *)(unaff_r7 + 0x30);
      iVar7 = FUN_0c43a138(iVar9 * 0x431bde83);
      uVar6 = (iVar8 * 1000 + iVar9 / 1000000) - *(int *)(iVar7 + 4);
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      iVar7 = *unaff_r4;
      *(uint *)(unaff_r7 + 0x20) = uVar6 / 1000;
      uVar1 = *(undefined4 *)(iVar7 + 0x30);
      *(uint *)(unaff_r7 + 0x28) = uVar6 % 1000;
      iVar7 = FUN_0c9aead0(uVar1);
      if (iVar7 == 0) {
        FUN_0c9ae9dc(*(undefined4 *)(*unaff_r4 + 0x30));
      }
    }
  }
  puVar10 = (undefined4 *)(unaff_r7 + 0x30);
  *puVar10 = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x2c);
  iVar7 = FUN_0c43a138();
  func_0x0c4c89d0(iVar7 + 0x4d0,puVar10,0x10);
  iVar7 = FUN_0c43a138();
  if (*(char *)(iVar7 + 0xc) == '\0') {
    uVar6 = *(uint *)(unaff_r7 + 0x20);
    iVar7 = *(int *)(unaff_r7 + 0x24);
    if ((int)(uint)(uVar6 < 0xe10) <= iVar7) {
      iVar7 = FUN_0c43a138();
      if (*(char *)(iVar7 + 0xc) == '\0') {
        func_0x0c4c8628(*(undefined4 *)(*unaff_r4 + 0x18),0x20000064,0x55);
        func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x18),9,0,0xffffffee);
        FUN_0c3ff898(*(undefined4 *)(*unaff_r4 + 0x18),0x2010d2d0,0xff,0);
      }
      iVar7 = *unaff_r4;
      *(undefined1 *)(iVar7 + 0x2c) = 1;
      func_0x0c4c80a0(*(undefined4 *)(iVar7 + 0x18),0xf,0);
      uVar6 = *(uint *)(unaff_r7 + 0x20);
      iVar7 = *(int *)(unaff_r7 + 0x24);
    }
  }
  else {
    FUN_0c3ff898(*(undefined4 *)(*unaff_r4 + 0x18),0x2010d2e8,0xff,0);
    func_0x0c4c8628(*(undefined4 *)(*unaff_r4 + 0x18),0x20000064,0x55);
    func_0x0c4c8830(*(undefined4 *)(*unaff_r4 + 0x18),2,0);
    func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x18),2,0,0x38);
    func_0x0c4c8960(*(undefined4 *)(*unaff_r4 + 0x18),0x40000);
    func_0x0c4c8960(*(undefined4 *)(*unaff_r4 + 0x18),0x20000);
    iVar7 = FUN_0c43a138();
    if (0x32 < *(int *)(iVar7 + 0x10)) {
      func_0x0c4c7ea0(*(undefined4 *)(*unaff_r4 + 8),0x5d,0x80);
      iVar7 = *unaff_r4;
      *(undefined2 *)(unaff_r7 + 0x1c) = 0x2222;
      *(undefined1 *)(unaff_r7 + 0x1e) = 0x22;
      func_0x0c4c8cb8(*(undefined4 *)(iVar7 + 8),*(undefined4 *)(unaff_r7 + 0x1c),0x80);
      func_0x0c4c9288(*(undefined4 *)(*unaff_r4 + 8),0x80);
    }
    uVar6 = *(uint *)(unaff_r7 + 0x20);
    iVar7 = *(int *)(unaff_r7 + 0x24);
    if ((int)(uint)(uVar6 < 0xe10) <= iVar7) {
      FUN_0c3ff898(*(undefined4 *)(*unaff_r4 + 0x18),0x2010d2d0,0xff,0);
      func_0x0c4c8628(*(undefined4 *)(*unaff_r4 + 0x18),0x20000064,0x55);
      func_0x0c4c8830(*(undefined4 *)(*unaff_r4 + 0x18),2,0);
      func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x18),2,0,0x37);
      func_0x0c4c80a0(*(undefined4 *)(*unaff_r4 + 0x18),0xd,0);
      uVar6 = *(uint *)(unaff_r7 + 0x20);
      iVar7 = *(int *)(unaff_r7 + 0x24);
    }
  }
  uVar12 = *(uint *)(unaff_r7 + 0x28);
  if ((int)-(((iVar7 + ((((iVar7 << 5 | uVar6 >> 0x1b) - iVar7) - (uint)(uVar6 * 0x20 < uVar6)) * 4
                       | uVar6 * 0x1f >> 0x1e) + (uint)CARRY4(uVar6 * 0x7c,uVar6)) * 8 |
             uVar6 * 0x7d >> 0x1d) + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar6 * 1000,uVar12)) <
      (int)(uint)(0x5265bf6 < uVar6 * 1000 + uVar12)) {
    iVar7 = FUN_0c43a138();
    *(undefined1 *)(iVar7 + 0x4e0) = 1;
    func_0x0c4c8d60(*(undefined4 *)(*unaff_r4 + 0x18),0x2cb94c64,0x17);
    FUN_0c3ff898(*(undefined4 *)(*unaff_r4 + 0x18),0x2010d2d0,0xff,0);
    *puVar10 = *(undefined4 *)(unaff_r7 + 0x20);
    *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x24);
    *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x28);
    *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x2c);
    iVar7 = FUN_0c43a138();
    func_0x0c4c89d0(iVar7 + 0x4d0,puVar10,0x10);
    puVar5 = (undefined1 *)FUN_0c43a138();
    *puVar5 = 2;
    if (cRam2010f9a0 != '\x02') {
      if (cRam2010f9a0 == '\0') {
        *(undefined4 *)(unaff_r7 + 0x44) = 0;
        *(undefined4 *)(unaff_r7 + 0x48) = 0;
        *(undefined4 *)(unaff_r7 + 0x4c) = 0;
        *(undefined4 *)(unaff_r7 + 0x38) = 0x2cb94a84;
        *(undefined4 *)(unaff_r7 + 0x30) = 0x200000;
        *(undefined4 *)(unaff_r7 + 0x34) = 3;
        *(undefined **)(unaff_r7 + 0x3c) = &UNK_0c4c3319;
        *(undefined **)(unaff_r7 + 0x40) = &UNK_0c4c32ed;
        Waitobj(puVar10);
      }
      cRam2010f9a0 = '\x02';
    }
    func_0x0c4c7ea0(*(undefined4 *)(*unaff_r4 + 4),0x5d,0x80);
    uVar1 = *(undefined4 *)(*unaff_r4 + 4);
    *(undefined1 *)(unaff_r7 + 0x32) = 0x14;
    *(undefined2 *)(unaff_r7 + 0x30) = 0x1414;
    func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 0x30),0x80);
    func_0x0c4c9288(*(undefined4 *)(*unaff_r4 + 4),0x80);
    iVar7 = *unaff_r4;
    iVar8 = *(int *)(iVar7 + 0x28);
  }
  else {
    FUN_0c43a4a8(*(undefined4 *)(*unaff_r4 + 0x18));
    iVar7 = *unaff_r4;
    iVar8 = *(int *)(iVar7 + 0x28);
  }
  if (iVar8 == 0) {
    uVar1 = func_0x0c4c7ed0(&UNK_0c4fab1d,10,iVar7);
    *(undefined4 *)(iVar7 + 0x28) = uVar1;
  }
  pcVar4 = (char *)FUN_0c43a138();
  if (*pcVar4 == '\x01') {
    func_0x0c4c82c0(*(undefined4 *)(*unaff_r4 + 0x28));
  }
  else {
    func_0x0c4c7ba8();
  }
  if (*unaff_r4 != 0) {
    FUN_0c43a234();
  }
  FUN_0c130d20(6,0x2cb94ee8,0x2cb94ac8,0x2cd1e64c);
  return;
}


