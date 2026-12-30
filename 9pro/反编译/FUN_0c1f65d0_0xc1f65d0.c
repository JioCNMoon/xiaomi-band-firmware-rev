// FUN_0c1f65d0 @ 0xc1f65d0  (thumb)

void FUN_0c1f65d0(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint auStack_38 [5];
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c68b71c,0x2c690538,0x2c68cd66);
  }
  else if (*(char *)(param_1 + 8) == '\x01') {
    if (iRam200c8d64 != 0) {
      iVar6 = 0x200a0274;
      piVar2 = (int *)(iRam200c8d64 + -4);
      do {
        piVar2 = piVar2 + 1;
        if (*(char *)(iVar6 + 0x68) == '\0') {
          if (*piVar2 != 0) goto LAB_0c1f664a;
        }
        else if (*piVar2 == 0) {
LAB_0c1f664a:
          parse_watchface_list_json();
          return;
        }
        iVar6 = iVar6 + 0x6c;
      } while ((int *)(iRam200c8d64 + 0xc) != piVar2);
    }
  }
  else if ((*(char *)(param_1 + 8) == '\x02') && (iRam200c8d64 != 0)) {
    FUN_0c1f1f64();
    auStack_38[0] = (uint)uRam200ba45a;
    FUN_0c1f1f64();
    auStack_38[1] = (uint)uRam200ba45c;
    FUN_0c1f1f64();
    auStack_38[2] = (uint)bRam200ba466;
    FUN_0c1f1f64();
    auStack_38[3] = (uint)uRam200ba464;
    if (iRam200c8b50 != 0) {
      uStack_48 = 0;
      FUN_0c1f1f64();
      uVar10 = (uint)uRam200ba45a;
      uStack_50 = uVar10;
      FUN_0c1f1f64();
      uVar8 = (uint)uRam200ba45c;
      uStack_4c = uVar8;
      if (cRam200a03b4 == '\0') {
        FUN_0c1f1f64();
        uStack_48 = (uint)uRam200ba464;
      }
      else {
        FUN_0c1f1f64();
        uStack_48 = (uint)bRam200ba466;
      }
      uVar3 = uRam200a03bc;
      if (cRam200a03b4 != '\0') {
        uVar3 = uRam200a0350;
      }
      iVar6 = 0;
      uStack_3c = uStack_48 * 3;
      if (uVar3 < uStack_3c) {
        uStack_3c = uVar3;
      }
      uStack_40 = uVar8 * 3;
      uStack_44 = uVar10 * 3;
      if (uRam200a02e4 < uStack_40) {
        uStack_40 = uRam200a02e4;
      }
      if (uRam200a0278 < uStack_44) {
        uStack_44 = uRam200a0278;
      }
      FUN_0c433fae(*(undefined4 *)(iRam200c8b50 + 0x10),&uStack_50,3);
      FUN_0c433fc4(*(undefined4 *)(iRam200c8b50 + 0x10),&uStack_44,3);
      iVar12 = 0;
      iVar9 = 0x200a0274;
      puVar7 = auStack_38;
      do {
        if (*(char *)(iVar9 + 0x68) != '\0') {
          if (2 < iVar6) break;
          uVar8 = *(uint *)(iVar9 + 4);
          uVar11 = *(undefined4 *)(iRam200c8b50 + iVar6 * 4 + 0x2c);
          if (0x1869e < uVar8) {
            uVar8 = 99999;
          }
          check_support_language(uVar11,0x2c69c717,uVar8);
          FUN_0c1bc880(uVar11);
          uVar1 = *(undefined4 *)(iRam200c8b50 + (iVar6 + 8) * 4);
          uVar8 = *puVar7;
          if (0x1869e < uVar8) {
            uVar8 = 99999;
          }
          if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
            check_support_language(uVar1,0x2c68a5af,uVar8);
            uVar4 = 0x11;
            uVar13 = 9;
            uVar5 = 0xfffffffe;
          }
          else {
            check_support_language(uVar1,0x2c68a5af,uVar8);
            uVar4 = 0x15;
            uVar13 = 0xfffffffb;
            uVar5 = 0;
          }
          watch_sport_swim_outdoor(uVar1,uVar11,uVar4,uVar5,uVar13);
          iVar6 = iVar6 + 1;
        }
        iVar12 = iVar12 + 1;
        iVar9 = iVar9 + 0x6c;
        puVar7 = puVar7 + 1;
      } while (iVar12 != 4);
    }
    miwear_init_appdata(4);
  }
  return;
}


