// FUN_0c43bf90 @ 0xc43bf90  (thumb)

void FUN_0c43bf90(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int *unaff_r4;
  undefined4 uVar11;
  int unaff_r7;
  uint uVar12;
  
  func_0x0c4c9188(*(undefined4 *)(param_1 + 0x20),2);
  func_0x0c4c8960(*(undefined4 *)(*unaff_r4 + 0x20),0x40000);
  func_0x0c4c8960(*(undefined4 *)(*unaff_r4 + 0x20),0x20000);
  func_0x0c4c8770(*(undefined4 *)(*unaff_r4 + 0x20));
  uVar11 = *(undefined4 *)*unaff_r4;
  uVar1 = FUN_0c9aa6b0(0x20);
  uVar1 = FUN_0c9a7260(uVar11,uVar1,0,0);
  puVar8 = (undefined4 *)*unaff_r4;
  puVar8[0xd] = uVar1;
  uVar1 = func_0x0c4c8d58(*puVar8,0);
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
  puVar8 = (undefined4 *)*unaff_r4;
  puVar8[1] = uVar1;
  uVar11 = FUN_0c988474(*puVar8);
  FUN_0c9884ec(uVar11,0x2cb94e74);
  func_0x0c4c8628(uVar11,0xa0,0x50);
  func_0x0c4c8500(uVar11,100,0);
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    func_0x0c4c8ef0(uVar11,0,5,0xffffffac);
  }
  else {
    func_0x0c4c8ef0(uVar11,0,5,0x54);
  }
  *(undefined2 *)(unaff_r7 + 0xc) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0xe) = 0x22;
  FUN_0c988510(uVar11,*(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c4c8960(uVar11,1);
  puVar8 = (undefined4 *)*unaff_r4;
  puVar8[2] = uVar11;
  uVar3 = FUN_0c988474(*puVar8);
  FUN_0c9884ec(uVar3,0x2cb94ea0);
  func_0x0c4c8628(uVar3,0xa0,0x50);
  func_0x0c4c8500(uVar3,100,0);
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    func_0x0c4c9188(uVar3,5,0xffffffac,0xfffffffc);
  }
  else {
    func_0x0c4c9188(uVar3,5,0x54,0xfffffffc);
  }
  func_0x0c4c8960(uVar3,1);
  *(undefined2 *)(unaff_r7 + 0x10) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0x12) = 0x22;
  FUN_0c988510(uVar3,*(undefined4 *)(unaff_r7 + 0x10));
  puVar8 = (undefined4 *)*unaff_r4;
  puVar8[4] = uVar3;
  uVar4 = FUN_0c988474(*puVar8);
  FUN_0c9884ec(uVar4,0x2cb94ec4);
  func_0x0c4c8628(uVar4,0xa0,0x50);
  func_0x0c4c8500(uVar4,100,0);
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    func_0x0c4c9188(uVar4,5,0x54,0xfffffffc);
  }
  else {
    func_0x0c4c9188(uVar4,5,0xffffffac,0xfffffffc);
  }
  func_0x0c4c8960(uVar4,1);
  *(undefined2 *)(unaff_r7 + 0x14) = 0x7af7;
  *(undefined1 *)(unaff_r7 + 0x16) = 0x27;
  FUN_0c988510(uVar4,*(undefined4 *)(unaff_r7 + 0x14));
  *(undefined4 *)(*unaff_r4 + 0xc) = uVar4;
  func_0x0c4c83f0(uVar1,&UNK_0c4fa7c1,7);
  func_0x0c4c83f0(uVar4,&UNK_0c4fa6b9,7,*unaff_r4);
  func_0x0c4c83f0(uVar11,&UNK_0c4fb145,7,*unaff_r4);
  func_0x0c4c83f0(uVar3,&UNK_0c4fa939,7,*unaff_r4);
  puVar8 = (undefined4 *)*unaff_r4;
  uVar1 = func_0x0c4c8f30(*puVar8);
  iVar2 = *unaff_r4;
  puVar8[6] = uVar1;
  func_0x0c4c8bf8(*(undefined4 *)(iVar2 + 0x18),4);
  func_0x0c4c8628(*(undefined4 *)(*unaff_r4 + 0x18),0x20000064,0x55);
  iVar2 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 0x18) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x1a) = 0xff;
  func_0x0c4c8a70(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(unaff_r7 + 0x18),0);
  FUN_0c3ff898(*(undefined4 *)(*unaff_r4 + 0x18),0x2010d2e8,0xff,0);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x18),9,0,0xffffffee);
  func_0x0c4c80a0(*(undefined4 *)(*unaff_r4 + 0x18),4,0);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r4 + 0x18),2,0);
  func_0x0c4c8fb8(*(undefined4 *)(*unaff_r4 + 0x18),3,0);
  pcVar5 = (char *)FUN_0c43a138();
  if (*pcVar5 == '\0') {
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
  }
  else {
    pcVar5 = (char *)FUN_0c43a138();
    if (*pcVar5 == '\x02') {
      iVar2 = FUN_0c43a138();
      func_0x0c4c89d0(unaff_r7 + 0x20,iVar2 + 0x4d0,0x10);
    }
    else {
      FUN_0c141fe0(1,unaff_r7 + 0x30);
      iVar10 = *(int *)(unaff_r7 + 0x38);
      iVar9 = *(int *)(unaff_r7 + 0x30);
      iVar2 = FUN_0c43a138(iVar10 * 0x431bde83);
      uVar7 = (iVar9 * 1000 + iVar10 / 1000000) - *(int *)(iVar2 + 4);
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      iVar2 = *unaff_r4;
      *(uint *)(unaff_r7 + 0x20) = uVar7 / 1000;
      uVar1 = *(undefined4 *)(iVar2 + 0x30);
      *(uint *)(unaff_r7 + 0x28) = uVar7 % 1000;
      iVar2 = FUN_0c9aead0(uVar1);
      if (iVar2 == 0) {
        FUN_0c9ae9dc(*(undefined4 *)(*unaff_r4 + 0x30));
      }
    }
  }
  puVar8 = (undefined4 *)(unaff_r7 + 0x30);
  *puVar8 = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x2c);
  iVar2 = FUN_0c43a138();
  func_0x0c4c89d0(iVar2 + 0x4d0,puVar8,0x10);
  iVar2 = FUN_0c43a138();
  if (*(char *)(iVar2 + 0xc) == '\0') {
    uVar7 = *(uint *)(unaff_r7 + 0x20);
    iVar2 = *(int *)(unaff_r7 + 0x24);
    if ((int)(uint)(uVar7 < 0xe10) <= iVar2) {
      iVar2 = FUN_0c43a138();
      if (*(char *)(iVar2 + 0xc) == '\0') {
        func_0x0c4c8628(*(undefined4 *)(*unaff_r4 + 0x18),0x20000064,0x55);
        func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x18),9,0,0xffffffee);
        FUN_0c3ff898(*(undefined4 *)(*unaff_r4 + 0x18),0x2010d2d0,0xff,0);
      }
      iVar2 = *unaff_r4;
      *(undefined1 *)(iVar2 + 0x2c) = 1;
      func_0x0c4c80a0(*(undefined4 *)(iVar2 + 0x18),0xf,0);
      uVar7 = *(uint *)(unaff_r7 + 0x20);
      iVar2 = *(int *)(unaff_r7 + 0x24);
    }
  }
  else {
    FUN_0c3ff898(*(undefined4 *)(*unaff_r4 + 0x18),0x2010d2e8,0xff,0);
    func_0x0c4c8628(*(undefined4 *)(*unaff_r4 + 0x18),0x20000064,0x55);
    func_0x0c4c8830(*(undefined4 *)(*unaff_r4 + 0x18),2,0);
    func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x18),2,0,0x38);
    func_0x0c4c8960(*(undefined4 *)(*unaff_r4 + 0x18),0x40000);
    func_0x0c4c8960(*(undefined4 *)(*unaff_r4 + 0x18),0x20000);
    iVar2 = FUN_0c43a138();
    if (0x32 < *(int *)(iVar2 + 0x10)) {
      func_0x0c4c7ea0(*(undefined4 *)(*unaff_r4 + 8),0x5d,0x80);
      iVar2 = *unaff_r4;
      *(undefined2 *)(unaff_r7 + 0x1c) = 0x2222;
      *(undefined1 *)(unaff_r7 + 0x1e) = 0x22;
      func_0x0c4c8cb8(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(unaff_r7 + 0x1c),0x80);
      func_0x0c4c9288(*(undefined4 *)(*unaff_r4 + 8),0x80);
    }
    uVar7 = *(uint *)(unaff_r7 + 0x20);
    iVar2 = *(int *)(unaff_r7 + 0x24);
    if ((int)(uint)(uVar7 < 0xe10) <= iVar2) {
      FUN_0c3ff898(*(undefined4 *)(*unaff_r4 + 0x18),0x2010d2d0,0xff,0);
      func_0x0c4c8628(*(undefined4 *)(*unaff_r4 + 0x18),0x20000064,0x55);
      func_0x0c4c8830(*(undefined4 *)(*unaff_r4 + 0x18),2,0);
      func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x18),2,0,0x37);
      func_0x0c4c80a0(*(undefined4 *)(*unaff_r4 + 0x18),0xd,0);
      uVar7 = *(uint *)(unaff_r7 + 0x20);
      iVar2 = *(int *)(unaff_r7 + 0x24);
    }
  }
  uVar12 = *(uint *)(unaff_r7 + 0x28);
  if ((int)-(((iVar2 + ((((iVar2 << 5 | uVar7 >> 0x1b) - iVar2) - (uint)(uVar7 * 0x20 < uVar7)) * 4
                       | uVar7 * 0x1f >> 0x1e) + (uint)CARRY4(uVar7 * 0x7c,uVar7)) * 8 |
             uVar7 * 0x7d >> 0x1d) + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar7 * 1000,uVar12)) <
      (int)(uint)(0x5265bf6 < uVar7 * 1000 + uVar12)) {
    iVar2 = FUN_0c43a138();
    *(undefined1 *)(iVar2 + 0x4e0) = 1;
    func_0x0c4c8d60(*(undefined4 *)(*unaff_r4 + 0x18),0x2cb94c64,0x17);
    FUN_0c3ff898(*(undefined4 *)(*unaff_r4 + 0x18),0x2010d2d0,0xff,0);
    *puVar8 = *(undefined4 *)(unaff_r7 + 0x20);
    *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x24);
    *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x28);
    *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x2c);
    iVar2 = FUN_0c43a138();
    func_0x0c4c89d0(iVar2 + 0x4d0,puVar8,0x10);
    puVar6 = (undefined1 *)FUN_0c43a138();
    *puVar6 = 2;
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
        Waitobj(puVar8);
      }
      cRam2010f9a0 = '\x02';
    }
    func_0x0c4c7ea0(*(undefined4 *)(*unaff_r4 + 4),0x5d,0x80);
    uVar1 = *(undefined4 *)(*unaff_r4 + 4);
    *(undefined1 *)(unaff_r7 + 0x32) = 0x14;
    *(undefined2 *)(unaff_r7 + 0x30) = 0x1414;
    func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 0x30),0x80);
    func_0x0c4c9288(*(undefined4 *)(*unaff_r4 + 4),0x80);
    iVar2 = *unaff_r4;
    iVar9 = *(int *)(iVar2 + 0x28);
  }
  else {
    FUN_0c43a4a8(*(undefined4 *)(*unaff_r4 + 0x18));
    iVar2 = *unaff_r4;
    iVar9 = *(int *)(iVar2 + 0x28);
  }
  if (iVar9 == 0) {
    uVar1 = func_0x0c4c7ed0(&UNK_0c4fab1d,10,iVar2);
    *(undefined4 *)(iVar2 + 0x28) = uVar1;
  }
  pcVar5 = (char *)FUN_0c43a138();
  if (*pcVar5 == '\x01') {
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


