// FUN_0c3fb904 @ 0xc3fb904  (FUN_0c3a2658)

void FUN_0c3fb904(byte *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  byte *pbVar8;
  int unaff_r6;
  char cStack_440;
  char cStack_43f;
  undefined2 uStack_43e;
  undefined1 uStack_438;
  uint uStack_2f0;
  byte *pbStack_2ec;
  uint uStack_2e8;
  undefined2 *puStack_2e4;
  undefined2 uStack_2d0;
  undefined2 uStack_2ce;
  undefined2 uStack_2c8;
  byte bStack_2c0;
  undefined1 uStack_2b8;
  undefined1 uStack_2b7;
  char *pcStack_26c;
  char *pcStack_264;
  uint uStack_17c;
  char *pcStack_178;
  undefined2 uStack_160;
  undefined2 uStack_15e;
  byte *pbStack_fc;
  byte *pbStack_f4;
  
  uVar5 = (uint)*param_1;
  if (uVar5 != 0) {
    func_0x0c130d20(3,0x2cb866d4,0x2cb86678,0x2cd1915c);
    return;
  }
  pcVar7 = *(char **)(param_1 + 0x18);
  if (*pcVar7 == '\v') {
    if (pcVar7[1] == '\x04') {
      func_0x0c4c8980(&uStack_160,0,0x150);
      uStack_160 = *(undefined2 *)pcVar7;
      uStack_15e = 100;
      func_0x0c9e5204(&uStack_160,0,0);
      func_0x0c130d20(6,0x2cb86730,0x2cb86678,0x2cd1915c);
      return;
    }
  }
  else {
    func_0x0c124180(0x2cb866f8,0x2b2,0);
  }
  uVar6 = uVar5;
  pbStack_fc = (byte *)func_0x0c124180(0x2cb866f8,0x2b3);
  *(byte **)(unaff_r6 + 0x70) = pbStack_fc;
  *(undefined4 *)(uVar6 + 0x6c) = 0;
  uVar6 = (uint)*pbStack_fc;
  uStack_17c = uVar5;
  pcStack_178 = pcVar7;
  pbStack_f4 = pbStack_fc;
  if (uVar6 != 0) {
    func_0x0c130d20(3,0x2cb866d4,0x2cb86678,0x2cd191f4);
    return;
  }
  pbVar8 = *(byte **)(pbStack_fc + 0x18);
  bVar1 = *pbVar8;
  uVar5 = (uint)bVar1;
  if (uVar5 == 2) {
    if (pbVar8[1] == 9) {
      func_0x0c4c8980(&uStack_2d0,0,0x150);
      uStack_2d0 = *(undefined2 *)pbVar8;
      uStack_2c8 = 0x13;
      uStack_2ce = 4;
      iVar2 = func_0x0c984678();
      if (iVar2 == 0) {
        bStack_2c0 = 1;
      }
      else {
        uStack_2b8 = 1;
        bStack_2c0 = bVar1;
        uStack_2b7 = func_0x0c9849c0();
      }
      func_0x0c9e5204(&uStack_2d0,0);
      func_0x0c130d20(6,0x2cb86760,0x2cb86678,0x2cd191f4);
      return;
    }
  }
  else {
    func_0x0c124180(0x2cb866f8,0x1cd,0);
  }
  uVar4 = uVar6;
  pcStack_26c = (char *)func_0x0c124180(0x2cb866f8,0x1ce);
  pcRam00000074 = pcStack_26c;
  *(undefined4 *)(uVar4 + 0x6c) = 0;
  uStack_2f0 = uVar6;
  pbStack_2ec = pbVar8;
  uStack_2e8 = uVar5;
  puStack_2e4 = &uStack_2d0;
  pcStack_264 = pcStack_26c;
  if (*pcStack_26c != '\0') {
    func_0x0c130d20(3,0x2cb866d4,0x2cb86678,0x2cd191d8,*pcStack_26c);
    return;
  }
  pcVar7 = *(char **)(pcStack_26c + 0x18);
  if (*pcVar7 == '\x02') {
    if (pcVar7[1] != '\x15') goto LAB_0c3fbb24;
    if (*(short *)(pcVar7 + 2) != 4) {
      func_0x0c130d20(3,0x2cb86784,0x2cb86678,0x2cd191d8,*(short *)(pcVar7 + 2));
      return;
    }
    if (*(short *)(pcVar7 + 8) != 0x13) {
      func_0x0c130d20(3,0x2cb867a8,0x2cb86678,0x2cd191d8,*(short *)(pcVar7 + 8));
      return;
    }
    if (pcVar7[0x10] != '\x01') {
      iVar2 = func_0x0c3ff490();
      if (iVar2 != 0) {
        uStack_438 = 3;
        func_0x0c4c8980(&cStack_440,0,0x150);
        cStack_440 = *pcVar7;
        cStack_43f = pcVar7[1];
        goto LAB_0c3fba84;
      }
      goto LAB_0c3fbb30;
    }
    iVar2 = func_0x0c98491c();
  }
  else {
    func_0x0c124180(0x2cb866f8,400,0);
LAB_0c3fbb24:
    func_0x0c124180(0x2cb866f8,0x191,0);
LAB_0c3fbb30:
    iVar2 = func_0x0c98468c(*(undefined4 *)(pcVar7 + 0x14));
    func_0x0c3fed68(&cStack_440,7);
    iVar3 = func_0x0c984678();
    if ((iVar3 != 0) && (cStack_440 == '\0')) {
      func_0x0c9849d4(0x2cb867d8);
    }
  }
  func_0x0c4c8980(&cStack_440,0,0x150);
  cStack_440 = *pcVar7;
  uStack_438 = 0;
  if (iVar2 == 0) {
    uStack_438 = 3;
  }
  cStack_43f = pcVar7[1];
LAB_0c3fba84:
  uStack_43e = 100;
  func_0x0c9e5204(&cStack_440,0);
  func_0x0c130d20(6,0x2cb867e4,0x2cb86678,0x2cd191d8);
  return;
}


