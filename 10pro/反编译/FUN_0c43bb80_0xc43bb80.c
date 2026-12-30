// FUN_0c43bb80 @ 0xc43bb80  (thumb)

void FUN_0c43bb80(void)

{
  int iVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int in_r3;
  int iVar6;
  int iVar7;
  int *unaff_r4;
  undefined4 *puVar8;
  int unaff_r7;
  uint uVar9;
  
  func_0x0c4c8628(*(undefined4 *)(in_r3 + 0x18),0x20000064,0x55);
  iVar1 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 0x18) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x1a) = 0xff;
  func_0x0c4c8a70(*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(unaff_r7 + 0x18),0);
  FUN_0c3ff898(*(undefined4 *)(*unaff_r4 + 0x18),0x2010d2e8,0xff,0);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x18),9,0,0xffffffee);
  func_0x0c4c80a0(*(undefined4 *)(*unaff_r4 + 0x18),4,0);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r4 + 0x18),2,0);
  func_0x0c4c8fb8(*(undefined4 *)(*unaff_r4 + 0x18),3,0);
  pcVar2 = (char *)FUN_0c43a138();
  if (*pcVar2 == '\0') {
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
  }
  else {
    pcVar2 = (char *)FUN_0c43a138();
    if (*pcVar2 == '\x02') {
      iVar1 = FUN_0c43a138();
      func_0x0c4c89d0(unaff_r7 + 0x20,iVar1 + 0x4d0,0x10);
    }
    else {
      FUN_0c141fe0(1,unaff_r7 + 0x30);
      iVar7 = *(int *)(unaff_r7 + 0x38);
      iVar6 = *(int *)(unaff_r7 + 0x30);
      iVar1 = FUN_0c43a138(iVar7 * 0x431bde83);
      uVar5 = (iVar6 * 1000 + iVar7 / 1000000) - *(int *)(iVar1 + 4);
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      iVar1 = *unaff_r4;
      *(uint *)(unaff_r7 + 0x20) = uVar5 / 1000;
      uVar4 = *(undefined4 *)(iVar1 + 0x30);
      *(uint *)(unaff_r7 + 0x28) = uVar5 % 1000;
      iVar1 = FUN_0c9aead0(uVar4);
      if (iVar1 == 0) {
        FUN_0c9ae9dc(*(undefined4 *)(*unaff_r4 + 0x30));
      }
    }
  }
  puVar8 = (undefined4 *)(unaff_r7 + 0x30);
  *puVar8 = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x2c);
  iVar1 = FUN_0c43a138();
  func_0x0c4c89d0(iVar1 + 0x4d0,puVar8,0x10);
  iVar1 = FUN_0c43a138();
  if (*(char *)(iVar1 + 0xc) == '\0') {
    uVar5 = *(uint *)(unaff_r7 + 0x20);
    iVar1 = *(int *)(unaff_r7 + 0x24);
    if ((int)(uint)(uVar5 < 0xe10) <= iVar1) {
      iVar1 = FUN_0c43a138();
      if (*(char *)(iVar1 + 0xc) == '\0') {
        func_0x0c4c8628(*(undefined4 *)(*unaff_r4 + 0x18),0x20000064,0x55);
        func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x18),9,0,0xffffffee);
        FUN_0c3ff898(*(undefined4 *)(*unaff_r4 + 0x18),0x2010d2d0,0xff,0);
      }
      iVar1 = *unaff_r4;
      *(undefined1 *)(iVar1 + 0x2c) = 1;
      func_0x0c4c80a0(*(undefined4 *)(iVar1 + 0x18),0xf,0);
      uVar5 = *(uint *)(unaff_r7 + 0x20);
      iVar1 = *(int *)(unaff_r7 + 0x24);
    }
  }
  else {
    FUN_0c3ff898(*(undefined4 *)(*unaff_r4 + 0x18),0x2010d2e8,0xff,0);
    func_0x0c4c8628(*(undefined4 *)(*unaff_r4 + 0x18),0x20000064,0x55);
    func_0x0c4c8830(*(undefined4 *)(*unaff_r4 + 0x18),2,0);
    func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x18),2,0,0x38);
    func_0x0c4c8960(*(undefined4 *)(*unaff_r4 + 0x18),0x40000);
    func_0x0c4c8960(*(undefined4 *)(*unaff_r4 + 0x18),0x20000);
    iVar1 = FUN_0c43a138();
    if (0x32 < *(int *)(iVar1 + 0x10)) {
      func_0x0c4c7ea0(*(undefined4 *)(*unaff_r4 + 8),0x5d,0x80);
      iVar1 = *unaff_r4;
      *(undefined2 *)(unaff_r7 + 0x1c) = 0x2222;
      *(undefined1 *)(unaff_r7 + 0x1e) = 0x22;
      func_0x0c4c8cb8(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(unaff_r7 + 0x1c),0x80);
      func_0x0c4c9288(*(undefined4 *)(*unaff_r4 + 8),0x80);
    }
    uVar5 = *(uint *)(unaff_r7 + 0x20);
    iVar1 = *(int *)(unaff_r7 + 0x24);
    if ((int)(uint)(uVar5 < 0xe10) <= iVar1) {
      FUN_0c3ff898(*(undefined4 *)(*unaff_r4 + 0x18),0x2010d2d0,0xff,0);
      func_0x0c4c8628(*(undefined4 *)(*unaff_r4 + 0x18),0x20000064,0x55);
      func_0x0c4c8830(*(undefined4 *)(*unaff_r4 + 0x18),2,0);
      func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x18),2,0,0x37);
      func_0x0c4c80a0(*(undefined4 *)(*unaff_r4 + 0x18),0xd,0);
      uVar5 = *(uint *)(unaff_r7 + 0x20);
      iVar1 = *(int *)(unaff_r7 + 0x24);
    }
  }
  uVar9 = *(uint *)(unaff_r7 + 0x28);
  if ((int)-(((iVar1 + ((((iVar1 << 5 | uVar5 >> 0x1b) - iVar1) - (uint)(uVar5 * 0x20 < uVar5)) * 4
                       | uVar5 * 0x1f >> 0x1e) + (uint)CARRY4(uVar5 * 0x7c,uVar5)) * 8 |
             uVar5 * 0x7d >> 0x1d) + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar5 * 1000,uVar9)) <
      (int)(uint)(0x5265bf6 < uVar5 * 1000 + uVar9)) {
    iVar1 = FUN_0c43a138();
    *(undefined1 *)(iVar1 + 0x4e0) = 1;
    func_0x0c4c8d60(*(undefined4 *)(*unaff_r4 + 0x18),0x2cb94c64,0x17);
    FUN_0c3ff898(*(undefined4 *)(*unaff_r4 + 0x18),0x2010d2d0,0xff,0);
    *puVar8 = *(undefined4 *)(unaff_r7 + 0x20);
    *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x24);
    *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x28);
    *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x2c);
    iVar1 = FUN_0c43a138();
    func_0x0c4c89d0(iVar1 + 0x4d0,puVar8,0x10);
    puVar3 = (undefined1 *)FUN_0c43a138();
    *puVar3 = 2;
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
    uVar4 = *(undefined4 *)(*unaff_r4 + 4);
    *(undefined1 *)(unaff_r7 + 0x32) = 0x14;
    *(undefined2 *)(unaff_r7 + 0x30) = 0x1414;
    func_0x0c4c8cb8(uVar4,*(undefined4 *)(unaff_r7 + 0x30),0x80);
    func_0x0c4c9288(*(undefined4 *)(*unaff_r4 + 4),0x80);
    iVar1 = *unaff_r4;
    iVar6 = *(int *)(iVar1 + 0x28);
  }
  else {
    FUN_0c43a4a8(*(undefined4 *)(*unaff_r4 + 0x18));
    iVar1 = *unaff_r4;
    iVar6 = *(int *)(iVar1 + 0x28);
  }
  if (iVar6 == 0) {
    uVar4 = func_0x0c4c7ed0(&UNK_0c4fab1d,10,iVar1);
    *(undefined4 *)(iVar1 + 0x28) = uVar4;
  }
  pcVar2 = (char *)FUN_0c43a138();
  if (*pcVar2 == '\x01') {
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


