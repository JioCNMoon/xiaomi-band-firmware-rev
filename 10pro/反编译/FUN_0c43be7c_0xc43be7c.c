// FUN_0c43be7c @ 0xc43be7c  (thumb)

void FUN_0c43be7c(void)

{
  undefined1 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int in_r3;
  int iVar8;
  int *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  uint uVar9;
  
  func_0x0c4c8628(*(undefined4 *)(in_r3 + 0x18),0x20000064);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r4 + 0x18),2,0);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x18),2,0,0x37);
  func_0x0c4c80a0(*(undefined4 *)(*unaff_r4 + 0x18),0xd,0);
  uVar5 = *(uint *)(unaff_r7 + 0x20);
  iVar8 = *(int *)(unaff_r7 + 0x24);
  uVar9 = *(uint *)(unaff_r7 + 0x28);
  if ((int)-(((iVar8 + ((((iVar8 << 5 | uVar5 >> 0x1b) - iVar8) - (uint)(uVar5 * 0x20 < uVar5)) * 4
                       | uVar5 * 0x1f >> 0x1e) + (uint)CARRY4(uVar5 * 0x7c,uVar5)) * 8 |
             uVar5 * 0x7d >> 0x1d) + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar5 * 1000,uVar9)) <
      (int)(uint)(0x5265bf6 < uVar5 * 1000 + uVar9)) {
    iVar8 = FUN_0c43a138();
    *(undefined1 *)(iVar8 + 0x4e0) = 1;
    func_0x0c4c8d60(*(undefined4 *)(*unaff_r4 + 0x18),0x2cb94c64,0x17);
    FUN_0c3ff898(*(undefined4 *)(*unaff_r4 + 0x18),0x2010d2d0,0xff,0);
    uVar3 = unaff_r6[1];
    uVar4 = unaff_r6[2];
    uVar6 = unaff_r6[3];
    *unaff_r5 = *unaff_r6;
    unaff_r5[1] = uVar3;
    unaff_r5[2] = uVar4;
    unaff_r5[3] = uVar6;
    iVar8 = FUN_0c43a138();
    func_0x0c4c89d0(iVar8 + 0x4d0);
    puVar1 = (undefined1 *)FUN_0c43a138();
    *puVar1 = 2;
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
        Waitobj();
      }
      cRam2010f9a0 = '\x02';
    }
    func_0x0c4c7ea0(*(undefined4 *)(*unaff_r4 + 4),0x5d,0x80);
    uVar3 = *(undefined4 *)(*unaff_r4 + 4);
    *(undefined1 *)(unaff_r7 + 0x32) = 0x14;
    *(undefined2 *)(unaff_r7 + 0x30) = 0x1414;
    func_0x0c4c8cb8(uVar3,*(undefined4 *)(unaff_r7 + 0x30),0x80);
    func_0x0c4c9288(*(undefined4 *)(*unaff_r4 + 4),0x80);
    iVar8 = *unaff_r4;
    iVar7 = *(int *)(iVar8 + 0x28);
  }
  else {
    FUN_0c43a4a8(*(undefined4 *)(*unaff_r4 + 0x18));
    iVar8 = *unaff_r4;
    iVar7 = *(int *)(iVar8 + 0x28);
  }
  if (iVar7 == 0) {
    uVar3 = func_0x0c4c7ed0(&UNK_0c4fab1d,10,iVar8);
    *(undefined4 *)(iVar8 + 0x28) = uVar3;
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


