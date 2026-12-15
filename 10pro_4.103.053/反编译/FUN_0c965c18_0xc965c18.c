// FUN_0c965c18 @ 0xc965c18  (thumb)

void FUN_0c965c18(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  undefined1 auStack_a8 [80];
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (*(char *)(param_1 + 0x70) != '\0') {
    if (-((param_4 - *(int *)(param_1 + 0x24)) - (uint)(param_3 < *(uint *)(param_1 + 0x20))) <
        (uint)(param_3 - *(uint *)(param_1 + 0x20) < 3600000000)) {
      if (2 < *(byte *)(param_1 + 0x28)) {
        *(undefined1 *)(param_1 + 0x70) = 0;
        goto LAB_0c965cc6;
      }
      cVar4 = *(byte *)(param_1 + 0x28) + 1;
    }
    else {
      cVar4 = '\x01';
      *(uint *)(param_1 + 0x20) = param_3;
      *(uint *)(param_1 + 0x24) = param_4;
    }
    uStack_2c = *(undefined4 *)(param_1 + 0x94);
    uStack_28 = *(undefined4 *)(param_1 + 0x98);
    uStack_24 = *(undefined4 *)(param_1 + 0x9c);
    *(char *)(param_1 + 0x28) = cVar4;
    uStack_30 = *(undefined4 *)(param_1 + 0x88);
    uStack_34 = *(undefined4 *)(param_1 + 0x8c);
    uStack_38 = *(undefined4 *)(param_1 + 0x90);
    uStack_54 = *(undefined4 *)(param_1 + 0x54);
    uStack_40 = *(undefined4 *)(param_1 + 0x80);
    uStack_3c = *(undefined4 *)(param_1 + 0x84);
    uStack_50 = 0x2cced8d8;
    uStack_58 = *(undefined4 *)(param_1 + 0x50);
    uStack_48 = *(undefined4 *)(param_1 + 0x78);
    iStack_44 = *(undefined4 *)(param_1 + 0x7c);
    FUN_0c9ef2d8(0x2903,0,0x393a6cfd,0x2ce0e598);
    uStack_48 = *(undefined4 *)(param_1 + 0x9c);
    uStack_4c = *(undefined4 *)(param_1 + 0x98);
    uStack_50 = *(undefined4 *)(param_1 + 0x94);
    uStack_54 = *(undefined4 *)(param_1 + 0x88);
    uStack_58 = *(undefined4 *)(param_1 + 0x8c);
    FUN_0c983d1c(0x2ce0e518,0x2cced8e0,*(undefined4 *)(param_1 + 0x50),
                 *(undefined4 *)(param_1 + 0x90));
    *(undefined1 *)(param_1 + 0x70) = 0;
  }
LAB_0c965cc6:
  if (*(char *)(param_1 + 0xf0) != '\0') {
    if (-((param_4 - *(int *)(param_1 + 0x24)) - (uint)(param_3 < *(uint *)(param_1 + 0x20))) <
        (uint)(param_3 - *(uint *)(param_1 + 0x20) < 3600000000)) {
      if (2 < *(byte *)(param_1 + 0x28)) {
        *(undefined1 *)(param_1 + 0xf0) = 0;
        goto LAB_0c965d6c;
      }
      cVar4 = *(byte *)(param_1 + 0x28) + 1;
    }
    else {
      cVar4 = '\x01';
      *(uint *)(param_1 + 0x20) = param_3;
      *(uint *)(param_1 + 0x24) = param_4;
    }
    uStack_2c = *(undefined4 *)(param_1 + 0x114);
    uStack_28 = *(undefined4 *)(param_1 + 0x118);
    uStack_24 = *(undefined4 *)(param_1 + 0x11c);
    *(char *)(param_1 + 0x28) = cVar4;
    uStack_30 = *(undefined4 *)(param_1 + 0x108);
    uStack_34 = *(undefined4 *)(param_1 + 0x10c);
    uStack_38 = *(undefined4 *)(param_1 + 0x110);
    uStack_54 = *(undefined4 *)(param_1 + 0xd4);
    uStack_40 = *(undefined4 *)(param_1 + 0x100);
    uStack_3c = *(undefined4 *)(param_1 + 0x104);
    uStack_50 = 0x2cced8d8;
    uStack_58 = *(undefined4 *)(param_1 + 0xd0);
    uStack_48 = *(undefined4 *)(param_1 + 0xf8);
    iStack_44 = *(undefined4 *)(param_1 + 0xfc);
    FUN_0c9ef2d8(0x2903,0,0x393a6cfd,0x2ce0e598);
    uStack_48 = *(undefined4 *)(param_1 + 0x11c);
    uStack_4c = *(undefined4 *)(param_1 + 0x118);
    uStack_50 = *(undefined4 *)(param_1 + 0x114);
    uStack_54 = *(undefined4 *)(param_1 + 0x108);
    uStack_58 = *(undefined4 *)(param_1 + 0x10c);
    FUN_0c983d1c(0x2ce0e518,0x2cced8e0,*(undefined4 *)(param_1 + 0xd0),
                 *(undefined4 *)(param_1 + 0x110));
    *(undefined1 *)(param_1 + 0xf0) = 0;
  }
LAB_0c965d6c:
  if (*(char *)(param_1 + 0xa0) != '\0') {
    if (-((param_4 - *(int *)(param_1 + 0x44)) - (uint)(param_3 < *(uint *)(param_1 + 0x40))) <
        (uint)(param_3 - *(uint *)(param_1 + 0x40) < 3600000000)) {
      if (2 < *(byte *)(param_1 + 0x48)) {
        *(undefined1 *)(param_1 + 0xa0) = 0;
        goto LAB_0c965dd6;
      }
      cVar4 = *(byte *)(param_1 + 0x48) + 1;
    }
    else {
      cVar4 = '\x01';
      *(uint *)(param_1 + 0x40) = param_3;
      *(uint *)(param_1 + 0x44) = param_4;
    }
    uStack_40 = *(undefined4 *)(param_1 + 0xb0);
    uStack_3c = *(undefined4 *)(param_1 + 0xb4);
    *(char *)(param_1 + 0x48) = cVar4;
    uStack_54 = *(undefined4 *)(param_1 + 0x54);
    uStack_48 = *(undefined4 *)(param_1 + 0xa8);
    iStack_44 = *(undefined4 *)(param_1 + 0xac);
    uStack_50 = 0x2cced8d8;
    uStack_58 = *(undefined4 *)(param_1 + 0x50);
    FUN_0c9ef2d8(0x2903,0,0x393a6cff,0x2ce0e554);
    uStack_58 = *(undefined4 *)(param_1 + 0xb4);
    FUN_0c983d1c(0x2ce0e518,0x2cced934,*(undefined4 *)(param_1 + 0x50),
                 *(undefined4 *)(param_1 + 0xb0));
    *(undefined1 *)(param_1 + 0xa0) = 0;
  }
LAB_0c965dd6:
  if (*(char *)(param_1 + 0x120) != '\0') {
    if (-((param_4 - *(int *)(param_1 + 0x44)) - (uint)(param_3 < *(uint *)(param_1 + 0x40))) <
        (uint)(param_3 - *(uint *)(param_1 + 0x40) < 3600000000)) {
      if (2 < *(byte *)(param_1 + 0x48)) {
        *(undefined1 *)(param_1 + 0x120) = 0;
        goto LAB_0c965e46;
      }
      cVar4 = *(byte *)(param_1 + 0x48) + 1;
    }
    else {
      cVar4 = '\x01';
      *(uint *)(param_1 + 0x40) = param_3;
      *(uint *)(param_1 + 0x44) = param_4;
    }
    uStack_40 = *(undefined4 *)(param_1 + 0x130);
    uStack_3c = *(undefined4 *)(param_1 + 0x134);
    *(char *)(param_1 + 0x48) = cVar4;
    uStack_54 = *(undefined4 *)(param_1 + 0xd4);
    uStack_48 = *(undefined4 *)(param_1 + 0x128);
    iStack_44 = *(undefined4 *)(param_1 + 300);
    uStack_50 = 0x2cced8d8;
    uStack_58 = *(undefined4 *)(param_1 + 0xd0);
    FUN_0c9ef2d8(0x2903,0,0x393a6cff,0x2ce0e554);
    uStack_58 = *(undefined4 *)(param_1 + 0x134);
    FUN_0c983d1c(0x2ce0e518,0x2cced934,*(undefined4 *)(param_1 + 0xd0),
                 *(undefined4 *)(param_1 + 0x130));
    *(undefined1 *)(param_1 + 0x120) = 0;
  }
LAB_0c965e46:
  if (*(char *)(param_1 + 0x58) != '\0') {
    uStack_50 = *(uint *)(param_1 + 0x60);
    uStack_4c = *(uint *)(param_1 + 100);
    if (uStack_4c <= param_4 && (uint)(param_3 <= uStack_50) <= uStack_4c - param_4) {
      uVar3 = param_3 - uStack_50;
      iVar2 = (param_4 - uStack_4c) - (uint)(param_3 < uStack_50);
      if ((uint)(uVar3 < 0x1e8481) <= (uint)-iVar2) {
        uStack_58 = param_3;
        uStack_54 = param_4;
        uStack_48 = uVar3;
        iStack_44 = iVar2;
        FUN_0c983d1c(0x2ce0e518,0x2cced3e0,*(undefined4 *)(param_1 + 0x50));
        if (-((param_4 - *(int *)(param_1 + 0x34)) - (uint)(param_3 < *(uint *)(param_1 + 0x30))) <
            (uint)(param_3 - *(uint *)(param_1 + 0x30) < 3600000000)) {
          if (2 < *(byte *)(param_1 + 0x38)) goto LAB_0c965ede;
          cVar4 = *(byte *)(param_1 + 0x38) + 1;
        }
        else {
          cVar4 = '\x01';
          *(uint *)(param_1 + 0x30) = param_3;
          *(uint *)(param_1 + 0x34) = param_4;
        }
        *(char *)(param_1 + 0x38) = cVar4;
        uVar1 = FUN_0ca9dd58(uVar3,iVar2,1000,0);
        uStack_50 = 0x2cced8d8;
        uStack_54 = *(undefined4 *)(param_1 + 0x54);
        uStack_58 = *(undefined4 *)(param_1 + 0x50);
        uStack_4c = uVar1;
        FUN_0c9ef2d8(0x2903,0,0x393a6cfe,0x2ce0e524);
        FUN_0c983d1c(0x2ce0e518,0x2cced41c,*(undefined4 *)(param_1 + 0x50),uVar1);
      }
    }
  }
LAB_0c965ede:
  if (*(char *)(param_1 + 0xd8) != '\0') {
    uStack_50 = *(uint *)(param_1 + 0xe0);
    uStack_4c = *(uint *)(param_1 + 0xe4);
    if (uStack_4c <= param_4 && (uint)(param_3 <= uStack_50) <= uStack_4c - param_4) {
      uVar3 = param_3 - uStack_50;
      iVar2 = (param_4 - uStack_4c) - (uint)(param_3 < uStack_50);
      if ((uint)(uVar3 < 0x1e8481) <= (uint)-iVar2) {
        uStack_58 = param_3;
        uStack_54 = param_4;
        uStack_48 = uVar3;
        iStack_44 = iVar2;
        FUN_0c983d1c(0x2ce0e518,0x2cced3e0,*(undefined4 *)(param_1 + 0xd0));
        if (-((param_4 - *(int *)(param_1 + 0x34)) - (uint)(param_3 < *(uint *)(param_1 + 0x30))) <
            (uint)(param_3 - *(uint *)(param_1 + 0x30) < 3600000000)) {
          if (2 < *(byte *)(param_1 + 0x38)) {
            return;
          }
          cVar4 = *(byte *)(param_1 + 0x38) + 1;
        }
        else {
          cVar4 = '\x01';
          *(uint *)(param_1 + 0x30) = param_3;
          *(uint *)(param_1 + 0x34) = param_4;
        }
        *(char *)(param_1 + 0x38) = cVar4;
        uStack_4c = FUN_0ca9dd58(uVar3,iVar2,1000,0);
        uStack_54 = *(undefined4 *)(param_1 + 0xd4);
        uStack_50 = 0x2cced8d8;
        uStack_58 = *(undefined4 *)(param_1 + 0xd0);
        FUN_0c9ef2d8(0x2903,0,0x393a6cfe,0x2ce0e524);
        func_0x0c596e18(auStack_a8,0,0x80);
        FUN_0ca46ac0(auStack_a8,0x7f,0x2cced41c,&stack0xfffffff8);
        FUN_0ca4ef40(6,0,0x2ccefb80,0x2ce0e518,auStack_a8);
        return;
      }
    }
  }
  return;
}


