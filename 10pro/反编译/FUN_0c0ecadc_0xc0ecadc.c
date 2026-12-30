// FUN_0c0ecadc @ 0xc0ecadc  (thumb)

int FUN_0c0ecadc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  uint uVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined1 auStack_48 [36];
  
  iVar2 = lv_cache_entry_dec_ref(0x200c8218);
  if (iVar2 < 0) {
    return iVar2;
  }
  uVar7 = (uint)bRam200c8228;
  while( true ) {
    iVar2 = (((uVar7 << 0x13) >> 0x18) + 4) * 4;
    sVar5 = (short)iVar2 + -0x7de8;
    if (uVar7 < 0x20) {
      param_4 = uVar7 + 1;
    }
    uVar6 = 1 << (uVar7 & 0x1f);
    if (uVar7 < 0x20) {
      param_4 = param_4 & 0xff;
    }
    else {
      param_4 = 0;
    }
    uVar8 = *(uint *)(iVar2 + 0x200c821c) & uVar6;
    if (uVar8 == 0) break;
    uVar7 = param_4;
    if (bRam200c8228 == param_4) {
      FUN_0c12697c(0x200c8218);
      return -0xc;
    }
  }
  bRam200c8228 = (byte)param_4;
  *(uint *)(iVar2 + 0x200c821c) = *(uint *)(iVar2 + 0x200c821c) | uVar6;
  FUN_0c12697c(0x200c8218);
  iVar3 = FUN_0c0ec9c0(uVar7,1);
  if (iVar3 < 0) {
    lv_cache_entry_dec_ref(0x200c8218);
    uVar4 = *(uint *)(iVar2 + 0x200c821c);
    uVar8 = uVar6 & uVar4;
    if (uVar8 != 0) {
      uVar8 = (uint)bRam200c8228;
      *(uint *)(iVar2 + 0x200c821c) = uVar4 & ~uVar6;
      if (uVar7 < uVar8) {
        bRam200c8228 = (byte)uVar7;
      }
      FUN_0c12697c(0x200c8218);
      return iVar3;
    }
    goto LAB_0c0ecc0c;
  }
  FUN_0c12a8bc(auStack_48,0x20,0x2cb2526c,uVar7);
  uStack_68 = *param_1;
  uStack_64 = param_1[1];
  uStack_60 = param_1[2];
  uStack_5c = param_1[3];
  uStack_58 = param_1[4];
  uStack_54 = param_1[5];
  uStack_50 = param_1[6];
  uVar4 = param_1[7];
  sVar5 = (short)auStack_48;
  uStack_4c = uVar4;
  iVar2 = FUN_0c11083c(param_1,auStack_48,0x403);
  if (iVar2 < 0) {
LAB_0c0ecbf8:
    FUN_0c124180(0x2cb25290,0xd3,0);
  }
  else {
    iVar2 = FUN_0c10ec54(&uStack_68);
    if (-1 < iVar2) {
      iVar2 = FUN_0c0effb4(auStack_48);
      if ((-1 < iVar2) || (iVar2 == -0x10)) {
        return 0;
      }
      FUN_0c124180(0x2cb25290,0xe0,0);
      goto LAB_0c0ecbf8;
    }
  }
  FUN_0c124180(0x2cb25290,0xd8);
LAB_0c0ecc0c:
  uVar9 = 0xc0ecc17;
  uVar1 = FUN_0c124180(0x2cb25290,0x12a);
  *(undefined2 *)(uVar4 + 0x10) = uVar1;
  *(short *)(uVar6 + extraout_r1) = sVar5;
  *(undefined2 *)(uVar8 * 2) = 0xc;
  iVar2 = FUN_0c0eff60(0x2cb252b4,0x2ccbea80,0x1b6,0,&uStack_68,uVar9);
  return iVar2;
}


