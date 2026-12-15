// FUN_0c55b958 @ 0xc55b958  (thumb)

undefined4 FUN_0c55b958(int param_1)

{
  undefined1 uVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 in_stack_ffffff98;
  undefined4 uVar17;
  undefined8 uVar16;
  char cStack_49;
  undefined4 uStack_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 auStack_38 [2];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  
  puVar2 = (uint *)FUN_0ca46f2c(*(undefined4 *)(param_1 + 4),0x2ccd8730);
  if (puVar2 == (uint *)0x0) {
    uVar3 = FUN_0ca4ef40(4,0,0x2cc2f14c,0x2cc2ef2c,*(undefined4 *)(param_1 + 4));
    return uVar3;
  }
  uVar3 = FUN_0ca4686c();
  uStack_30 = 0;
  uStack_28 = 0;
  auStack_38[0] = 0;
  uStack_20 = 0;
  iVar4 = FUN_0ca26840(uVar3,0xc,auStack_38);
  if (-1 < iVar4) {
LAB_0c55b9a0:
    while( true ) {
      iVar4 = FUN_0ca47178(&cStack_49,1,1,puVar2);
      uVar17 = (undefined4)((ulonglong)in_stack_ffffff98 >> 0x20);
      if (iVar4 != 1) {
        iVar4 = FUN_0ca47c08(puVar2);
        if (iVar4 == 0) {
          puVar7 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1d8,0x2cc2ef2c,*puVar7);
        }
        else {
          FUN_0ca4ef40(6,0,0x2cc2f1c8,0x2cc2ef2c);
        }
        uVar1 = FUN_0c56197c();
        *(undefined1 *)(*(int *)(param_1 + 8) + 1) = uVar1;
        iVar4 = *(int *)(param_1 + 8);
        FUN_0ca4ef40(6,0,0x2cc2f35c,0x2cc2ef2c,*(undefined4 *)(iVar4 + 8),
                     *(undefined4 *)(iVar4 + 0xc),*(undefined1 *)(iVar4 + 0x18));
        iVar4 = *(int *)(param_1 + 8);
        uVar14 = FUN_0ca9d35c(*(undefined4 *)(iVar4 + 0x5c));
        uVar16 = CONCAT44(uVar17,(uint)*(byte *)(iVar4 + 0x60));
        uVar15 = FUN_0ca9d35c(*(undefined4 *)(iVar4 + 0x58));
        FUN_0ca4ef40(6,0,0x2cc2f398,0x2cc2ef2c,uVar15,uVar16,uVar14);
        FUN_0ca4ef40(6,0,0x2cc2f3f0,0x2cc2ef2c,*(undefined2 *)(*(int *)(param_1 + 8) + 0x78),
                     *(undefined1 *)(*(int *)(param_1 + 8) + 0x76));
        iVar4 = *(int *)(param_1 + 8);
        FUN_0ca4ef40(6,0,0x2cc2f430,0x2cc2ef2c,*(undefined2 *)(iVar4 + 0x3c),
                     *(undefined2 *)(iVar4 + 0x3e),*(undefined2 *)(iVar4 + 0x40),
                     *(undefined2 *)(iVar4 + 0x42),*(undefined2 *)(iVar4 + 0x44),
                     *(undefined2 *)(iVar4 + 0x46),*(undefined2 *)(iVar4 + 0x48));
        iVar4 = *(int *)(param_1 + 8);
        FUN_0ca4ef40(6,0,0x2cc2f470,0x2cc2ef2c,*(undefined4 *)(iVar4 + 0x4c),
                     *(undefined1 *)(iVar4 + 0x4a),*(undefined1 *)(iVar4 + 0x4b));
        iVar4 = *(int *)(param_1 + 8);
        FUN_0ca4ef40(6,0,0x2cc2f4c4,0x2cc2ef2c,*(undefined4 *)(iVar4 + 0x50),
                     *(undefined4 *)(iVar4 + 0x54),*(undefined8 *)(iVar4 + 0x10),
                     (int)*(char *)(iVar4 + 1));
        iVar4 = *(int *)(param_1 + 8);
        FUN_0ca4ef40(6,0,0x2cc2f518,0x2cc2ef2c,*(undefined2 *)(iVar4 + 100),
                     *(undefined2 *)(iVar4 + 0x66),*(undefined2 *)(iVar4 + 0x68),
                     *(undefined2 *)(iVar4 + 0x6a));
        iVar4 = *(int *)(param_1 + 8);
        uVar5 = (uint)*(byte *)(iVar4 + 0x62);
        FUN_0ca4ef40(6,0,0x2cc2f54c,0x2cc2ef2c,*(undefined1 *)(iVar4 + 0x61),uVar5,
                     *(undefined1 *)(iVar4 + 0x7b));
        iVar4 = *(int *)(param_1 + 8);
        uVar14 = FUN_0ca9d35c(*(undefined4 *)(iVar4 + 0x70));
        uVar15 = FUN_0ca9d35c(*(undefined4 *)(iVar4 + 0x6c));
        FUN_0ca4ef40(6,0,0x2cc2f58c,0x2cc2ef2c,*(undefined1 *)(iVar4 + 0x7a),uVar5,uVar15,uVar14);
        iVar4 = *(int *)(param_1 + 8);
        FUN_0ca4ef40(6,0,0x2cc2f5e0,0x2cc2ef2c,*(undefined2 *)(iVar4 + 0x1a),
                     *(undefined2 *)(iVar4 + 0x1c),*(undefined2 *)(iVar4 + 0x1e),
                     *(undefined2 *)(iVar4 + 0x20),*(undefined2 *)(iVar4 + 0x22),
                     *(undefined2 *)(iVar4 + 0x24),*(undefined2 *)(iVar4 + 0x26));
        iVar4 = *(int *)(param_1 + 8);
        FUN_0ca4ef40(6,0,0x2cc2f614,0x2cc2ef2c,*(undefined2 *)(iVar4 + 0x28),
                     *(undefined2 *)(iVar4 + 0x2a),*(undefined2 *)(iVar4 + 0x2c),
                     *(undefined2 *)(iVar4 + 0x2e),*(undefined2 *)(iVar4 + 0x30),
                     *(undefined2 *)(iVar4 + 0x32),*(undefined2 *)(iVar4 + 0x34));
        iVar4 = *(int *)(param_1 + 8);
        FUN_0ca4ef40(6,0,0x2cc2f64c,0x2cc2ef2c,*(undefined2 *)(iVar4 + 0x36),
                     *(undefined2 *)(iVar4 + 0x38),*(undefined2 *)(iVar4 + 0x3a));
        iVar4 = *(int *)(param_1 + 8);
        uVar14 = FUN_0ca9d35c(*(undefined4 *)(iVar4 + 0x80));
        uVar5 = (uint)*(ushort *)(iVar4 + 0x7e);
        FUN_0ca4ef40(6,0,0x2cc2f688,0x2cc2ef2c,*(undefined2 *)(iVar4 + 0x7c),uVar5,uVar14);
        FUN_0ca4ef40(6,0,0x2cc2f6cc,0x2cc2ef2c,0);
        uStack_30 = 0;
        uStack_28 = 0;
        uStack_20 = 0;
        auStack_38[0] = 2;
        iVar4 = FUN_0ca26840(uVar3,0xb,auStack_38);
        if (iVar4 < 0) {
          puVar7 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1ec,0x2cc2ef2c,*puVar7,uVar5);
        }
        FUN_0ca47014(puVar2);
        uVar3 = FUN_0ca4ef40(6,0,0x2cc2f210,0x2cc2ef2c,*(undefined4 *)(param_1 + 4));
        return uVar3;
      }
      if (cStack_49 != '\x01') break;
      iVar4 = FUN_0ca47178(&uStack_40,1,8,puVar2);
      if (iVar4 != 8) {
        puVar7 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f220,*puVar7);
        break;
      }
      iVar4 = *(int *)(param_1 + 8);
      *(undefined4 *)(iVar4 + 8) = uStack_40;
      *(undefined4 *)(iVar4 + 0xc) = uStack_3c;
    }
    if (cStack_49 == '\x02') {
      iVar4 = FUN_0ca47178(&fStack_44,1,4,puVar2);
      if (iVar4 == 4) {
        *(char *)(*(int *)(param_1 + 8) + 0x18) = (0.0 < fStack_44) * (char)(int)fStack_44;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cbbe15c,*puVar7);
    }
    if (cStack_49 == '\x03') {
      iVar4 = FUN_0ca47178(&fStack_44,1,4,puVar2);
      if (iVar4 == 4) {
        *(float *)(*(int *)(param_1 + 8) + 0x58) = fStack_44;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cbbe15c,*puVar7);
    }
    if (cStack_49 == '\x04') {
      iVar4 = FUN_0ca47178(&uStack_48,1,4,puVar2);
      if (iVar4 == 4) {
        *(char *)(*(int *)(param_1 + 8) + 0x60) = (char)uStack_48;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar7);
    }
    if (cStack_49 == '\x05') {
      iVar4 = FUN_0ca47178(&uStack_48,1,4,puVar2);
      if (iVar4 == 4) {
        *(short *)(*(int *)(param_1 + 8) + 0x78) = (short)uStack_48;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar7);
    }
    if (cStack_49 == '\x15') {
      iVar4 = FUN_0ca47178(&uStack_48,1,4,puVar2);
      if (iVar4 == 4) {
        *(short *)(*(int *)(param_1 + 8) + 0x3c) = (short)uStack_48;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar7);
    }
    if (cStack_49 == '\x16') {
      iVar4 = FUN_0ca47178(&uStack_48,1,4,puVar2);
      if (iVar4 == 4) {
        *(short *)(*(int *)(param_1 + 8) + 0x3e) = (short)uStack_48;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar7);
    }
    if (cStack_49 == '\x17') {
      iVar4 = FUN_0ca47178(&uStack_48,1,4,puVar2);
      if (iVar4 == 4) {
        *(short *)(*(int *)(param_1 + 8) + 0x40) = (short)uStack_48;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar7);
    }
    if (cStack_49 == '\x18') {
      iVar4 = FUN_0ca47178(&uStack_48,1,4,puVar2);
      if (iVar4 == 4) {
        *(short *)(*(int *)(param_1 + 8) + 0x42) = (short)uStack_48;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar7);
    }
    if (cStack_49 == '\x19') {
      iVar4 = FUN_0ca47178(&uStack_48,1,4,puVar2);
      if (iVar4 == 4) {
        *(short *)(*(int *)(param_1 + 8) + 0x44) = (short)uStack_48;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar7);
    }
    if (cStack_49 == '\x1a') {
      iVar4 = FUN_0ca47178(&uStack_48,1,4,puVar2);
      if (iVar4 == 4) {
        *(short *)(*(int *)(param_1 + 8) + 0x46) = (short)uStack_48;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar7);
    }
    if (cStack_49 == '\x1b') {
      iVar4 = FUN_0ca47178(&uStack_48,1,4,puVar2);
      if (iVar4 == 4) {
        *(short *)(*(int *)(param_1 + 8) + 0x48) = (short)uStack_48;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar7);
    }
    if (cStack_49 == '\x06') {
      iVar4 = FUN_0ca47178(&uStack_48,1,4,puVar2);
      if (iVar4 == 4) {
        *(char *)(*(int *)(param_1 + 8) + 0x76) = (char)uStack_48;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar7);
    }
    if (cStack_49 == '\a') {
      iVar4 = FUN_0ca47178(&fStack_44,1,4,puVar2);
      if (iVar4 == 4) {
        *(float *)(*(int *)(param_1 + 8) + 0x5c) = fStack_44;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cbbe15c,*puVar7);
    }
    if (cStack_49 == '\b') {
      iVar4 = FUN_0ca47178(&uStack_48,1,4,puVar2);
      if (iVar4 == 4) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x4c) = uStack_48;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar7);
    }
    if (cStack_49 == '\t') {
      iVar4 = FUN_0ca47178(&uStack_48,1,4,puVar2);
      if (iVar4 == 4) {
        *(char *)(*(int *)(param_1 + 8) + 0x4a) = (char)uStack_48;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar7);
    }
    if (cStack_49 == '\n') {
      iVar4 = FUN_0ca47178(&uStack_48,1,4,puVar2);
      if (iVar4 == 4) {
        *(char *)(*(int *)(param_1 + 8) + 0x4b) = (char)uStack_48;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar7);
    }
    if (cStack_49 == '\v') {
      iVar4 = FUN_0ca47178(&uStack_48,1,4,puVar2);
      if (iVar4 == 4) {
        iVar4 = *(int *)(param_1 + 8);
        *(undefined4 *)(iVar4 + 0x14) = 0;
        *(undefined4 *)(iVar4 + 0x10) = uStack_48;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar7);
    }
    if (cStack_49 == '\f') {
      iVar4 = FUN_0ca47178(&uStack_48,1,4,puVar2);
      if (iVar4 == 4) {
        *(short *)(*(int *)(param_1 + 8) + 100) = (short)uStack_48;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar7);
    }
    if (cStack_49 == '\r') {
      iVar4 = FUN_0ca47178(&uStack_48,1,4,puVar2);
      if (iVar4 == 4) {
        *(short *)(*(int *)(param_1 + 8) + 0x66) = (short)uStack_48;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar7);
    }
    if (cStack_49 == '\x0e') {
      iVar4 = FUN_0ca47178(&uStack_48,1,4,puVar2);
      if (iVar4 == 4) {
        *(short *)(*(int *)(param_1 + 8) + 0x68) = (short)uStack_48;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar7);
    }
    if (cStack_49 == '\x0f') {
      iVar4 = FUN_0ca47178(&uStack_48,1,4,puVar2);
      if (iVar4 == 4) {
        *(short *)(*(int *)(param_1 + 8) + 0x6a) = (short)uStack_48;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar7);
    }
    if (cStack_49 == '\x10') {
      iVar4 = FUN_0ca47178(&uStack_48,1,4,puVar2);
      if (iVar4 == 4) {
        *(char *)(*(int *)(param_1 + 8) + 0x61) = (char)uStack_48;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar7);
    }
    if (cStack_49 == '\x11') {
      iVar4 = FUN_0ca47178(&uStack_48,1,4,puVar2);
      if (iVar4 == 4) {
        *(char *)(*(int *)(param_1 + 8) + 0x62) = (char)uStack_48;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar7);
    }
    if (cStack_49 == '\x12') {
      iVar4 = FUN_0ca47178(&fStack_44,1,4,puVar2);
      if (iVar4 == 4) {
        *(float *)(*(int *)(param_1 + 8) + 0x6c) = fStack_44;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cbbe15c,*puVar7);
    }
    if (cStack_49 == '\x13') {
      iVar4 = FUN_0ca47178(&fStack_44,1,4,puVar2);
      if (iVar4 == 4) {
        *(float *)(*(int *)(param_1 + 8) + 0x70) = fStack_44;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cbbe15c,*puVar7);
    }
    if (cStack_49 == '\x14') {
      iVar4 = FUN_0ca47178(&uStack_48,1,4,puVar2);
      if (iVar4 == 4) {
        *(short *)(*(int *)(param_1 + 8) + 0x74) = (short)uStack_48;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar7);
    }
    if (cStack_49 == '\x1c') {
      iVar4 = FUN_0ca47178(&uStack_40,1,8,puVar2);
      if (iVar4 == 8) {
        iVar4 = *(int *)(param_1 + 8);
        *(undefined4 *)(iVar4 + 0x50) = uStack_40;
        *(undefined4 *)(iVar4 + 0x54) = uStack_3c;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f220,*puVar7);
    }
    if (cStack_49 == '\x1d') {
      iVar4 = FUN_0ca47178(&uStack_48,1,4,puVar2);
      if (iVar4 == 4) {
        *(char *)(*(int *)(param_1 + 8) + 0x18) = (char)uStack_48;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar7);
    }
    if (cStack_49 == '\x1e') {
      iVar4 = FUN_0ca47178(&uStack_48,1,4,puVar2);
      if (iVar4 == 4) {
        *(short *)(*(int *)(param_1 + 8) + 0x1a) = (short)uStack_48;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar7);
    }
    if (cStack_49 == '\x1f') {
      iVar4 = FUN_0ca47178(&uStack_48,1,4,puVar2);
      if (iVar4 == 4) {
        *(short *)(*(int *)(param_1 + 8) + 0x1c) = (short)uStack_48;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar7);
    }
    if (cStack_49 == ' ') {
      iVar4 = FUN_0ca47178(&uStack_48,1,4,puVar2);
      if (iVar4 == 4) {
        *(short *)(*(int *)(param_1 + 8) + 0x1e) = (short)uStack_48;
        goto LAB_0c55b9a0;
      }
      puVar7 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar7);
    }
    if ((cStack_49 == '!') && (iVar4 = FUN_0c55b908(&uStack_48,puVar2), iVar4 == 0)) {
      *(short *)(*(int *)(param_1 + 8) + 0x20) = (short)uStack_48;
    }
    else if ((cStack_49 == '\"') && (iVar4 = FUN_0c55b908(&uStack_48,puVar2), iVar4 == 0)) {
      *(short *)(*(int *)(param_1 + 8) + 0x22) = (short)uStack_48;
    }
    else if ((cStack_49 == '#') && (iVar4 = FUN_0c55b908(&uStack_48,puVar2), iVar4 == 0)) {
      *(short *)(*(int *)(param_1 + 8) + 0x24) = (short)uStack_48;
    }
    else if ((cStack_49 == '$') && (iVar4 = FUN_0c55b908(&uStack_48,puVar2), iVar4 == 0)) {
      *(short *)(*(int *)(param_1 + 8) + 0x26) = (short)uStack_48;
    }
    else if ((cStack_49 == '%') && (iVar4 = FUN_0c55b908(&uStack_48,puVar2), iVar4 == 0)) {
      *(short *)(*(int *)(param_1 + 8) + 0x28) = (short)uStack_48;
    }
    else if ((cStack_49 == '&') && (iVar4 = FUN_0c55b908(&uStack_48,puVar2), iVar4 == 0)) {
      *(short *)(*(int *)(param_1 + 8) + 0x2a) = (short)uStack_48;
    }
    else if ((cStack_49 == '\'') && (iVar4 = FUN_0c55b908(&uStack_48,puVar2), iVar4 == 0)) {
      *(short *)(*(int *)(param_1 + 8) + 0x2c) = (short)uStack_48;
    }
    else if ((cStack_49 == '(') && (iVar4 = FUN_0c55b908(&uStack_48,puVar2), iVar4 == 0)) {
      *(short *)(*(int *)(param_1 + 8) + 0x2e) = (short)uStack_48;
    }
    else if ((cStack_49 == ')') && (iVar4 = FUN_0c55b908(&uStack_48,puVar2), iVar4 == 0)) {
      *(short *)(*(int *)(param_1 + 8) + 0x30) = (short)uStack_48;
    }
    else if ((cStack_49 == '*') && (iVar4 = FUN_0c55b908(&uStack_48,puVar2), iVar4 == 0)) {
      *(short *)(*(int *)(param_1 + 8) + 0x32) = (short)uStack_48;
    }
    else if ((cStack_49 == '+') && (iVar4 = FUN_0c55b908(&uStack_48,puVar2), iVar4 == 0)) {
      *(short *)(*(int *)(param_1 + 8) + 0x34) = (short)uStack_48;
    }
    else if ((cStack_49 == ',') && (iVar4 = FUN_0c55b908(&uStack_48,puVar2), iVar4 == 0)) {
      *(short *)(*(int *)(param_1 + 8) + 0x36) = (short)uStack_48;
    }
    else if ((cStack_49 == '-') && (iVar4 = FUN_0c55b908(&uStack_48,puVar2), iVar4 == 0)) {
      *(short *)(*(int *)(param_1 + 8) + 0x38) = (short)uStack_48;
    }
    else if ((cStack_49 == '.') && (iVar4 = FUN_0c55b908(&uStack_48,puVar2), iVar4 == 0)) {
      *(short *)(*(int *)(param_1 + 8) + 0x3a) = (short)uStack_48;
    }
    else if ((cStack_49 == '/') && (iVar4 = FUN_0c55b908(&uStack_48,puVar2), iVar4 == 0)) {
      *(char *)(*(int *)(param_1 + 8) + 99) = (char)uStack_48;
    }
    else if ((cStack_49 == '0') && (iVar4 = FUN_0c55b908(&uStack_48,puVar2), iVar4 == 0)) {
      *(char *)(*(int *)(param_1 + 8) + 0x7a) = (char)uStack_48;
    }
    else if ((cStack_49 == '1') && (iVar4 = FUN_0c55b908(&uStack_48,puVar2), iVar4 == 0)) {
      *(char *)(*(int *)(param_1 + 8) + 0x7b) = (char)uStack_48;
    }
    goto LAB_0c55b9a0;
  }
  piVar6 = (int *)FUN_0ca40254();
  if (*piVar6 == 0x23) {
    FUN_0ca4ef40(3,0,0x2cc2f164,0x2cc2ef2c);
  }
  else {
    puVar7 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(4,0,0x2cc2f190,0x2cc2ef2c,*puVar7);
  }
  if (puVar2 == (uint *)0x0) {
    uVar3 = 0x16;
  }
  else {
    iVar4 = FUN_0ca479c0();
    puVar7 = (undefined4 *)FUN_0ca40254();
    uVar3 = *puVar7;
    puVar8 = (uint *)FUN_0ca47eb0(0);
    if (((puVar2 != puVar8) && (puVar8 = (uint *)FUN_0ca47eb0(1), puVar2 != puVar8)) &&
       (puVar8 = (uint *)FUN_0ca47eb0(2), puVar2 != puVar8)) {
      puVar8 = (uint *)FUN_0ca47e90();
      uVar10 = *(uint *)(iRam200b8060 + 0x34);
      uVar5 = *puVar8;
      while( true ) {
        bVar13 = uVar5 == 0x7fffffff;
        if ((bVar13) && (bVar13 = (bool)hasExclusiveAccess(puVar8), bVar13)) {
          *puVar8 = uVar10;
        }
        if (((bVar13) || (uVar5 = FUN_0ca67ca8(puVar8), -1 < (int)uVar5)) ||
           ((uVar5 != 0xfffffffc && (uVar5 != 0xffffff83)))) break;
        uVar10 = *(uint *)(iRam200b8060 + 0x34);
        uVar5 = *puVar8;
      }
      puVar11 = (uint *)puVar8[0x67];
      if (puVar11 != (uint *)0x0) {
        if (puVar11 != puVar2) {
          uVar5 = 0;
          puVar12 = (uint *)*puVar11;
          do {
            if (puVar12 == puVar2) {
              if (puVar8[0x67] != 0) {
                if (puVar2 == (uint *)puVar8[0x68]) {
                  uVar10 = 0;
                }
                else {
                  uVar10 = *puVar2;
                }
                if (puVar2 == (uint *)puVar8[0x68]) {
                  puVar8[0x68] = (uint)puVar11;
                }
                *puVar11 = uVar10;
                *puVar2 = 0;
                puVar12 = (uint *)*puVar11;
                goto joined_r0x0ca47084;
              }
            }
            else {
joined_r0x0ca47084:
              if (puVar12 == (uint *)0x0) goto LAB_0ca470ca;
            }
            puVar11 = puVar12;
            puVar12 = (uint *)*puVar12;
          } while( true );
        }
        puVar8[0x67] = *puVar2;
        if ((uint *)puVar8[0x68] == puVar2) {
          puVar8[0x68] = 0;
        }
        else {
          *puVar2 = 0;
        }
      }
LAB_0ca470ca:
      puVar8[0x69] = puVar8[0x69] - 1;
      ExclusiveAccess(puVar8);
      bVar13 = *puVar8 != (*puVar8 & 0x7fffffff);
      if (!bVar13) {
        *puVar8 = 0x7fffffff;
        uVar5 = 0;
      }
      if (bVar13 || uVar5 != 0) {
        FUN_0ca67ffc(puVar8);
      }
      if ((code *)puVar2[9] == (code *)0x0) {
        iVar9 = FUN_0ca2661c(puVar2[10]);
      }
      else {
        iVar9 = (*(code *)puVar2[9])();
      }
      if (iVar4 == 0) {
        puVar7 = (undefined4 *)FUN_0ca40254();
        uVar3 = *puVar7;
        iVar4 = iVar9;
      }
      FUN_0ca4284c(puVar2 + 1);
      if ((puVar2[0xb] != 0) && (-1 < (int)((uint)*(byte *)((int)puVar2 + 0x7e) << 0x1c))) {
        FUN_0ca57f88();
      }
      FUN_0ca57f88(puVar2);
    }
    if (iVar4 == 0) {
      return 0;
    }
  }
  puVar7 = (undefined4 *)FUN_0ca40254();
  *puVar7 = uVar3;
  return 0xffffffff;
}


