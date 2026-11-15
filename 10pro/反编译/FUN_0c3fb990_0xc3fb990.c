// FUN_0c3fb990 @ 0xc3fb990  (FUN_0c3a2658)

void FUN_0c3fb990(byte *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  byte *pbVar7;
  uint uVar8;
  char cStack_2d8;
  char cStack_2d7;
  undefined2 uStack_2d6;
  undefined1 uStack_2d0;
  uint uStack_188;
  byte *pbStack_184;
  uint uStack_180;
  undefined2 *puStack_17c;
  undefined2 uStack_168;
  undefined2 uStack_166;
  undefined2 uStack_160;
  byte bStack_158;
  undefined1 uStack_150;
  undefined1 uStack_14f;
  char *pcStack_104;
  char *pcStack_fc;
  
  uVar5 = (uint)*param_1;
  if (uVar5 != 0) {
    func_0x0c130d20(3,0x2cb866d4,0x2cb86678,0x2cd191f4);
    return;
  }
  pbVar7 = *(byte **)(param_1 + 0x18);
  bVar1 = *pbVar7;
  uVar8 = (uint)bVar1;
  if (uVar8 == 2) {
    if (pbVar7[1] == 9) {
      func_0x0c4c8980(&uStack_168,0,0x150);
      uStack_168 = *(undefined2 *)pbVar7;
      uStack_160 = 0x13;
      uStack_166 = 4;
      iVar2 = func_0x0c984678();
      if (iVar2 == 0) {
        bStack_158 = 1;
      }
      else {
        uStack_150 = 1;
        bStack_158 = bVar1;
        uStack_14f = func_0x0c9849c0();
      }
      func_0x0c9e5204(&uStack_168,0);
      func_0x0c130d20(6,0x2cb86760,0x2cb86678,0x2cd191f4);
      return;
    }
  }
  else {
    func_0x0c124180(0x2cb866f8,0x1cd,0);
  }
  uVar4 = uVar5;
  pcStack_104 = (char *)func_0x0c124180(0x2cb866f8,0x1ce);
  pcRam00000074 = pcStack_104;
  *(undefined4 *)(uVar4 + 0x6c) = 0;
  uStack_188 = uVar5;
  pbStack_184 = pbVar7;
  uStack_180 = uVar8;
  puStack_17c = &uStack_168;
  pcStack_fc = pcStack_104;
  if (*pcStack_104 != '\0') {
    func_0x0c130d20(3,0x2cb866d4,0x2cb86678,0x2cd191d8,*pcStack_104);
    return;
  }
  pcVar6 = *(char **)(pcStack_104 + 0x18);
  if (*pcVar6 == '\x02') {
    if (pcVar6[1] != '\x15') goto LAB_0c3fbb24;
    if (*(short *)(pcVar6 + 2) != 4) {
      func_0x0c130d20(3,0x2cb86784,0x2cb86678,0x2cd191d8,*(short *)(pcVar6 + 2));
      return;
    }
    if (*(short *)(pcVar6 + 8) != 0x13) {
      func_0x0c130d20(3,0x2cb867a8,0x2cb86678,0x2cd191d8,*(short *)(pcVar6 + 8));
      return;
    }
    if (pcVar6[0x10] != '\x01') {
      iVar2 = func_0x0c3ff490();
      if (iVar2 != 0) {
        uStack_2d0 = 3;
        func_0x0c4c8980(&cStack_2d8,0,0x150);
        cStack_2d8 = *pcVar6;
        cStack_2d7 = pcVar6[1];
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
    iVar2 = func_0x0c98468c(*(undefined4 *)(pcVar6 + 0x14));
    func_0x0c3fed68(&cStack_2d8,7);
    iVar3 = func_0x0c984678();
    if ((iVar3 != 0) && (cStack_2d8 == '\0')) {
      func_0x0c9849d4(0x2cb867d8);
    }
  }
  func_0x0c4c8980(&cStack_2d8,0,0x150);
  cStack_2d8 = *pcVar6;
  uStack_2d0 = 0;
  if (iVar2 == 0) {
    uStack_2d0 = 3;
  }
  cStack_2d7 = pcVar6[1];
LAB_0c3fba84:
  uStack_2d6 = 100;
  func_0x0c9e5204(&cStack_2d8,0);
  func_0x0c130d20(6,0x2cb867e4,0x2cb86678,0x2cd191d8);
  return;
}


