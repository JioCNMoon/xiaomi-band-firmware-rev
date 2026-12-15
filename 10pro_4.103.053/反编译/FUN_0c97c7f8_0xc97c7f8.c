// FUN_0c97c7f8 @ 0xc97c7f8  (thumb)

void FUN_0c97c7f8(int param_1)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  FUN_0ca61a5c(2,&uStack_28);
  iVar5 = iStack_24 +
          ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
           (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
  uVar7 = iStack_20 / 1000;
  uVar6 = uStack_28 * 1000000 + uVar7;
  uVar7 = iStack_24 +
          (((iVar5 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar5) -
          (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
          (uint)CARRY4(uStack_28 * 999999,uStack_28) +
          ((int)uVar7 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar7);
  if (*(char *)(param_1 + 0x58) != '\0') {
    if (-((uVar7 - *(int *)(param_1 + 0x34)) - (uint)(uVar6 < *(uint *)(param_1 + 0x30))) <
        (uint)(uVar6 - *(uint *)(param_1 + 0x30) < 3600000000)) {
      if (2 < *(byte *)(param_1 + 0x38)) {
        *(undefined1 *)(param_1 + 0x58) = 0;
        goto LAB_0c97c8be;
      }
      cVar8 = *(byte *)(param_1 + 0x38) + 1;
    }
    else {
      cVar8 = '\x01';
      *(uint *)(param_1 + 0x30) = uVar6;
      *(uint *)(param_1 + 0x34) = uVar7;
    }
    *(char *)(param_1 + 0x38) = cVar8;
    FUN_0c9ef2d8(0x2903,0,0x393a6cff,0x2ce0f1f4,*(undefined4 *)(param_1 + 0x40),
                 *(undefined4 *)(param_1 + 0x44),0x2cceef4c);
    FUN_0c983d1c(0x2ce0f1b8,0x2cceef54,*(undefined4 *)(param_1 + 0x68),
                 *(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x60),
                 *(undefined4 *)(param_1 + 100));
    *(undefined1 *)(param_1 + 0x58) = 0;
  }
LAB_0c97c8be:
  if (*(char *)(param_1 + 0x48) != '\0') {
    if (*(char *)(param_1 + 0x70) == '\0') {
      uVar2 = *(uint *)(param_1 + 0x50);
      uVar4 = *(uint *)(param_1 + 0x54);
      if (uVar4 <= uVar7 && (uint)(uVar6 <= uVar2) <= uVar4 - uVar7) {
        iVar5 = (uVar7 - uVar4) - (uint)(uVar6 < uVar2);
        if ((uint)(uVar6 - uVar2 < 0x1e8481) <= (uint)-iVar5) {
          cVar8 = '\x01';
          *(undefined1 *)(param_1 + 0x70) = 1;
          if (-((uVar7 - *(int *)(param_1 + 0x24)) - (uint)(uVar6 < *(uint *)(param_1 + 0x20))) <
              (uint)(uVar6 - *(uint *)(param_1 + 0x20) < 3600000000)) {
            if (2 < *(byte *)(param_1 + 0x28)) goto LAB_0c97c970;
            cVar8 = *(byte *)(param_1 + 0x28) + 1;
          }
          else {
            *(uint *)(param_1 + 0x20) = uVar6;
            *(uint *)(param_1 + 0x24) = uVar7;
          }
          *(char *)(param_1 + 0x28) = cVar8;
          uVar3 = FUN_0ca9dd58(uVar6 - uVar2,iVar5,1000,0);
          FUN_0c9ef2d8(0x2903,0,0x393a6cfe,0x2ce0f1c4,*(undefined4 *)(param_1 + 0x40),
                       *(undefined4 *)(param_1 + 0x44),0x2cceef4c,uVar3);
          FUN_0c983d1c(0x2ce0f1b8,0x2cced41c,*(undefined4 *)(param_1 + 0x40),uVar3);
          if (*(char *)(param_1 + 0x48) == '\0') goto LAB_0c97c94c;
        }
      }
    }
LAB_0c97c970:
    uVar7 = *(uint *)(param_1 + 0x1c);
    if (uVar7 == 0) {
      uVar6 = 30000;
      uVar7 = 0;
    }
    else {
      uVar6 = ((uVar7 & 0xfffff) + (uVar7 >> 0x14)) % 0x19;
      uVar2 = uVar7 - uVar6;
      lVar1 = (ulonglong)uVar2 * 0xc28f5c29;
      uVar7 = (uint)(uVar7 < uVar6) * 0x3d70a3d7 + uVar2 * -0x70a3d70b +
              (int)((ulonglong)lVar1 >> 0x20);
      uVar6 = (uint)lVar1 >> 2 | uVar7 * 0x40000000;
      uVar7 = uVar7 >> 2;
    }
    FUN_0ca6c144(0,param_1,0xc97c7f9,param_1,uVar6,uVar7);
    return;
  }
LAB_0c97c94c:
  *(undefined1 *)(param_1 + 0x18) = 0;
  return;
}


