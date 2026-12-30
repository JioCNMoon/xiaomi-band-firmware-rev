// FUN_0c4dfdfc @ 0xc4dfdfc  (thumb)

undefined4 FUN_0c4dfdfc(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  bool bVar6;
  undefined1 auStack_1e8 [28];
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [28];
  undefined4 uStack_1ac;
  int aiStack_1a8 [2];
  undefined1 *puStack_1a0;
  undefined1 *puStack_19c;
  undefined1 auStack_198 [32];
  undefined1 auStack_178 [32];
  undefined1 auStack_158 [32];
  undefined1 auStack_138 [32];
  undefined1 auStack_118 [32];
  undefined1 auStack_f8 [32];
  undefined1 auStack_d8 [32];
  undefined1 auStack_b8 [32];
  undefined1 auStack_98 [32];
  undefined4 auStack_78 [8];
  undefined1 auStack_58 [32];
  undefined1 auStack_38 [28];
  undefined4 uStack_1c;
  uint uStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  
  uStack_1ac = 0;
  uStack_1cc = 0;
  FUN_0c4df8da(auStack_b8,param_1);
  FUN_0c4df8da(auStack_98,param_1 + 0x20);
  FUN_0c4df8da(auStack_1c8,param_3);
  FUN_0c4df8da(auStack_1e8,param_3 + 0x20);
  iVar1 = FUN_0c4de6b2(auStack_1c8);
  if ((iVar1 == 0) && (iVar1 = FUN_0c4de6b2(auStack_1e8), iVar1 == 0)) {
    iVar1 = FUN_0c4de7c8(0x2c7baef4,auStack_1c8);
    if ((iVar1 == 1) && (iVar1 = FUN_0c4de7c8(0x2c7baef4,auStack_1e8), iVar1 == 1)) {
      FUN_0c4df050(auStack_78,auStack_1e8,0x2c7baef4);
      uStack_1c = 0;
      FUN_0c4df8da(auStack_38,param_2);
      miwear_sar_rcvr_single_packet(auStack_38,auStack_38,auStack_78);
      miwear_sar_rcvr_single_packet(auStack_58,auStack_1c8,auStack_78);
      FUN_0c4de794(auStack_f8,auStack_b8);
      FUN_0c4de794(auStack_d8,auStack_98);
      FUN_0c4de794(auStack_158,0x2c7baeb4);
      FUN_0c4de794(auStack_178,0x2c7baed4);
      FUN_0c4ded5c(auStack_78,auStack_f8,auStack_158,0x2c7bae94);
      FUN_0c4df43c(auStack_158,auStack_178,auStack_f8,auStack_d8);
      FUN_0c4df050(auStack_78,auStack_78,0x2c7bae94);
      FUN_0c4df394(auStack_f8,auStack_d8,auStack_78);
      aiStack_1a8[0] = 0;
      aiStack_1a8[1] = 0x2c7baeb4;
      puStack_1a0 = auStack_b8;
      puStack_19c = auStack_f8;
      uVar4 = FUN_0c4de73a(auStack_38,8);
      uVar2 = FUN_0c4de73a(auStack_58,8);
      iStack_10 = FUN_0c4dfde4(uVar4,uVar2);
      iVar1 = miwear_sar_build_data_frame(auStack_38,iStack_10 + -1);
      bVar6 = iVar1 != 0;
      if (bVar6) {
        iVar1 = 1;
      }
      bVar3 = (byte)iVar1;
      if (!bVar6) {
        bVar3 = 0;
      }
      iVar1 = miwear_sar_build_data_frame(auStack_58,iStack_10 + -1);
      if (iVar1 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = 2;
      }
      iStack_14 = aiStack_1a8[uVar5 | bVar3];
      FUN_0c4de794(auStack_118,iStack_14);
      FUN_0c4de794(auStack_138,iStack_14 + 0x20);
      FUN_0c4de688(auStack_78);
      auStack_78[0] = 1;
      for (iStack_c = iStack_10 + -2; -1 < iStack_c; iStack_c = iStack_c + -1) {
        FUN_0c4df25c(auStack_118,auStack_138,auStack_78);
        iVar1 = miwear_sar_build_data_frame(auStack_38,iStack_c);
        bVar6 = iVar1 != 0;
        if (bVar6) {
          iVar1 = 1;
        }
        bVar3 = (byte)iVar1;
        if (!bVar6) {
          bVar3 = 0;
        }
        iVar1 = miwear_sar_build_data_frame(auStack_58,iStack_c);
        if (iVar1 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = 2;
        }
        uStack_18 = uVar5 | bVar3;
        iStack_14 = aiStack_1a8[uVar5 | bVar3];
        if (iStack_14 != 0) {
          FUN_0c4de794(auStack_158,iStack_14);
          FUN_0c4de794(auStack_178,iStack_14 + 0x20);
          FUN_0c4df394(auStack_158,auStack_178,auStack_78);
          FUN_0c4ded5c(auStack_198,auStack_118,auStack_158,0x2c7bae94);
          FUN_0c4df43c(auStack_158,auStack_178,auStack_118,auStack_138);
          FUN_0c4df004(auStack_78,auStack_78,auStack_198);
        }
      }
      FUN_0c4df050(auStack_78,auStack_78,0x2c7bae94);
      FUN_0c4df394(auStack_118,auStack_138,auStack_78);
      iVar1 = FUN_0c4de7c8(0x2c7baef4,auStack_118);
      if (iVar1 != 1) {
        FUN_0c4de922(auStack_118,auStack_118,0x2c7baef4);
      }
      uVar4 = FUN_0c4de822(auStack_118,auStack_1c8);
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


