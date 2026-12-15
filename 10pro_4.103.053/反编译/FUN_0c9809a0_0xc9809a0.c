// FUN_0c9809a0 @ 0xc9809a0  (thumb)

void FUN_0c9809a0(int param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  
  FUN_0ca61a5c(2,&uStack_30);
  iVar4 = iStack_2c +
          ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
  uVar7 = iStack_28 / 1000;
  uVar6 = uStack_30 * 1000000 + uVar7;
  uVar7 = iStack_2c +
          (((iVar4 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar4) -
          (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
          (uint)CARRY4(uStack_30 * 999999,uStack_30) +
          ((int)uVar7 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar7);
  if (*(char *)(param_1 + 0x58) != '\0') {
    if (-((uVar7 - *(int *)(param_1 + 0x34)) - (uint)(uVar6 < *(uint *)(param_1 + 0x30))) <
        (uint)(uVar6 - *(uint *)(param_1 + 0x30) < 3600000000)) {
      if (2 < *(byte *)(param_1 + 0x38)) {
        *(undefined1 *)(param_1 + 0x58) = 0;
        goto LAB_0c980a5e;
      }
      cVar9 = *(byte *)(param_1 + 0x38) + 1;
    }
    else {
      cVar9 = '\x01';
      *(uint *)(param_1 + 0x30) = uVar6;
      *(uint *)(param_1 + 0x34) = uVar7;
    }
    *(char *)(param_1 + 0x38) = cVar9;
    FUN_0c9ef2d8(0x2903,0,0x393a6cff,0x2ce0f414,*(undefined4 *)(param_1 + 0x40),
                 *(undefined4 *)(param_1 + 0x44),0x2ccef5e0);
    FUN_0c983d1c(0x2ce0f3d8,0x2cced3b4,*(undefined4 *)(param_1 + 0x68),
                 *(undefined4 *)(param_1 + 0x6c));
    *(undefined1 *)(param_1 + 0x58) = 0;
  }
LAB_0c980a5e:
  if (*(char *)(param_1 + 0x48) == '\0') goto LAB_0c980b06;
  uVar5 = *(uint *)(param_1 + 0x50);
  uVar3 = *(uint *)(param_1 + 0x54);
  if (uVar7 < uVar3 || uVar3 - uVar7 < (uint)(uVar6 <= uVar5)) goto LAB_0c980b22;
  uVar8 = uVar6 - uVar5;
  iVar4 = (uVar7 - uVar3) - (uint)(uVar6 < uVar5);
  if ((uint)-iVar4 < (uint)(uVar8 < 0x1e8481)) goto LAB_0c980b22;
  FUN_0c983d1c(0x2ce0f3d8,0x2cced3e0,*(undefined4 *)(param_1 + 0x40),uVar5,uVar6,uVar7,uVar5,uVar3,
               uVar8,iVar4);
  if (-((uVar7 - *(int *)(param_1 + 0x24)) - (uint)(uVar6 < *(uint *)(param_1 + 0x20))) <
      (uint)(uVar6 - *(uint *)(param_1 + 0x20) < 3600000000)) {
    if (*(byte *)(param_1 + 0x28) < 3) {
      cVar9 = *(byte *)(param_1 + 0x28) + 1;
      goto LAB_0c980aba;
    }
  }
  else {
    cVar9 = '\x01';
    *(uint *)(param_1 + 0x20) = uVar6;
    *(uint *)(param_1 + 0x24) = uVar7;
LAB_0c980aba:
    *(char *)(param_1 + 0x28) = cVar9;
    uVar2 = FUN_0ca9dd58(uVar8,iVar4,1000,0);
    FUN_0c9ef2d8(0x2903,0,0x393a6cfe,0x2ce0f3e4,*(undefined4 *)(param_1 + 0x40),
                 *(undefined4 *)(param_1 + 0x44),0x2ccef5e0,uVar2);
    FUN_0c983d1c(0x2ce0f3d8,0x2cced41c,*(undefined4 *)(param_1 + 0x40),uVar2);
  }
  if (*(char *)(param_1 + 0x48) != '\0') {
LAB_0c980b22:
    uVar7 = *(uint *)(param_1 + 0x1c);
    if (uVar7 == 0) {
      uVar6 = 30000;
      uVar7 = 0;
    }
    else {
      uVar6 = ((uVar7 & 0xfffff) + (uVar7 >> 0x14)) % 0x19;
      uVar3 = uVar7 - uVar6;
      lVar1 = (ulonglong)uVar3 * 0xc28f5c29;
      uVar7 = (uint)(uVar7 < uVar6) * 0x3d70a3d7 + uVar3 * -0x70a3d70b +
              (int)((ulonglong)lVar1 >> 0x20);
      uVar6 = (uint)lVar1 >> 2 | uVar7 * 0x40000000;
      uVar7 = uVar7 >> 2;
    }
    FUN_0ca6c144(0,param_1,0xc9809a1,param_1,uVar6,uVar7);
    return;
  }
LAB_0c980b06:
  *(undefined1 *)(param_1 + 0x18) = 0;
  return;
}


