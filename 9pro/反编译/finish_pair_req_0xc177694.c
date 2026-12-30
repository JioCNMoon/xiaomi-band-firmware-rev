// finish_pair_req @ 0xc177694  (thumb)

undefined8
finish_pair_req(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,int param_6)

{
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  int iStack_148;
  char acStack_144 [64];
  byte *pbStack_104;
  int iStack_100;
  int iStack_f8;
  undefined *puStack_f4;
  undefined4 uStack_f0;
  char *pcStack_ec;
  char *pcStack_e8;
  char *pcStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  uint uStack_d8;
  uint uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  uint uStack_bc;
  undefined *puStack_b0;
  undefined4 uStack_ac;
  char acStack_a8 [132];
  
  uVar11 = 0;
  if (param_6 != 3) {
    pbVar2 = (byte *)FUN_0c1502ec(param_1,&iStack_148,param_5,param_6,0);
    if (pbVar2 == (byte *)0x0) {
      return 0x600000000;
    }
    pbVar8 = pbVar2;
    while (pbVar2 + iStack_148 != pbVar8) {
      bVar1 = *pbVar8;
      if (bVar1 < 0x76) {
        switch(bVar1) {
        case 0x67:
          uVar13 = 1;
          break;
        default:
          goto LAB_0c177826;
        case 0x69:
          uVar13 = 2;
          break;
        case 0x6d:
          uVar13 = 4;
          break;
        case 0x73:
          uVar13 = 8;
          break;
        case 0x75:
          uVar13 = 0x10;
        }
      }
      else {
        if (bVar1 != 0x79) goto LAB_0c177826;
        uVar13 = 0x20;
      }
      if ((uVar11 & uVar13) != 0) {
LAB_0c177826:
        FUN_0c14c12c(param_1,pbVar2);
        uVar16 = FUN_0c14d1d6(param_1,0x2c6639a5);
        return uVar16;
      }
      uVar11 = uVar11 | uVar13;
      pbVar8 = pbVar8 + 1;
    }
    FUN_0c14c12c(param_1,pbVar2);
  }
  uVar13 = uVar11 & 0x10;
  pcVar3 = (char *)FUN_0c1502ec(param_1,&iStack_148,param_3,param_4,uVar13 == 0);
  if (pcVar3 != (char *)0x0) {
    func_0x0c4349c0(&pbStack_104,0,0xdc);
    pcStack_e8 = pcVar3 + iStack_148;
    if (uVar13 != 0) {
      uVar13 = 1;
    }
    uStack_d8 = (uVar11 << 0x1e) >> 0x1f;
    uStack_d4 = (uVar11 << 0x1c) >> 0x1f;
    iStack_d0 = 1;
    uStack_cc = 0xffffffff;
    uStack_c8 = 0xffffffff;
    pcStack_ec = pcVar3;
    pcStack_e4 = pcVar3;
    uStack_e0 = uVar11;
    uStack_dc = uVar13;
    uStack_c4 = param_1;
    func_0x0c4349c0(&pbStack_104,0,0x18);
    puStack_f4 = &UNK_0c1f0727;
    uStack_f0 = param_1;
    func_0x0c4349c0(&uStack_c0,0,0x18);
    puStack_b0 = &UNK_0c1f0727;
    uStack_ac = param_1;
    load_slot_position_from_file(&pbStack_104,uVar11);
    load_slot_position_from_file(&pbStack_104,0);
    load_slot_position_from_file(&pbStack_104,0);
    FUN_0c14abec(&pbStack_104,0);
    if (-1 < (int)(uVar11 << 0x1a)) {
      FUN_0c17fa78(&pbStack_104,8,6);
      load_slot_position_from_file(&pbStack_104,4);
      FUN_0c17fa78(&pbStack_104,7,0xfffffff5);
    }
    FUN_0c17d914(&pbStack_104,0xb,0);
    iVar4 = FUN_0c186ad8(&pbStack_104,0);
    if (iVar4 == 0) {
      FUN_0c17d914(&pbStack_104,0xc,0);
      load_slot_position_from_file(&pbStack_104,10);
      pbVar2 = pbStack_104;
      if (*pcStack_ec == '\0') {
        if (iStack_f8 == 0) {
          iVar12 = iStack_100 + -7;
          iVar4 = 0;
          iVar10 = 0;
          iVar14 = 0;
LAB_0c1778be:
          if (iVar10 < iVar12) {
            uVar11 = (uint)pbVar2[iVar10 + 7];
            uVar13 = (uint)*(byte *)(uVar11 + 0x2c663aa0);
            uVar15 = (ulonglong)CONCAT14(*(byte *)(uVar11 + 0x2c663aa0),uVar11);
            if (uVar11 < 0x1d) goto LAB_0c177926;
            iVar4 = 0;
            uVar6 = 0x6fa;
LAB_0c177920:
            while( true ) {
              iVar14 = 0xc177927;
              uVar15 = FUN_0c064b8a(0x2c6639e7,uVar6);
LAB_0c177926:
              iVar7 = (int)(uVar15 >> 0x20);
              if ((int)(iVar10 + uVar13) <= iVar12) break;
              iVar4 = 0;
              uVar6 = 0x6fb;
            }
            switch((int)uVar15) {
            case 0xf:
            case 0x19:
              iVar4 = iVar4 + 1;
              if ((iVar4 <= iVar14) || (iVar14 = iVar4, iVar4 < 0x100)) goto LAB_0c177958;
              uVar6 = 0x2c6639fb;
              goto LAB_0c177898;
            case 0x10:
            case 0x1a:
              goto code_r0x0c17795c;
            default:
              goto LAB_0c177958;
            case 0x15:
              iVar7 = uVar13 + (uint)*(ushort *)(pbVar2 + iVar10 + 8) * 4;
              goto LAB_0c177958;
            case 0x16:
              iVar7 = uVar13 + (uint)*(ushort *)(pbVar2 + iVar10 + 8) * 8;
              goto LAB_0c177958;
            }
          }
          pbVar2[1] = (byte)iStack_d0;
          pbStack_104[2] = (byte)iVar14;
          *(int *)(pbStack_104 + 3) = iStack_100 + -7;
          if (iStack_d0 - 1U < uStack_bc) {
            FUN_0c180d66(&pbStack_104,uStack_c0);
            *pbStack_104 = *pbStack_104 | 0x80;
          }
          resource_manager_get_cur_theme_color_group_count(&uStack_c0);
          acStack_144[0] = '\0';
          pbVar2 = pbStack_104;
          goto LAB_0c177860;
        }
        uVar6 = 0x2c67df9c;
      }
      else {
        uVar6 = 0x2c6639c6;
      }
LAB_0c177898:
      FUN_0c17f318(&pbStack_104,uVar6);
    }
    resource_manager_get_cur_theme_color_group_count(&pbStack_104);
    resource_manager_get_cur_theme_color_group_count(&uStack_c0);
    iVar4 = 0x40;
    pcVar5 = acStack_a8;
    pcVar9 = acStack_144;
    while( true ) {
      if ((*pcVar5 == '\0') || (iVar4 = iVar4 + -1, iVar4 == 0)) break;
      *pcVar9 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar9 = pcVar9 + 1;
    }
    *pcVar9 = '\0';
    iStack_100 = 0;
    pbVar2 = (byte *)0x0;
LAB_0c177860:
    FUN_0c14c12c(param_1,pcVar3);
    if (pbVar2 != (byte *)0x0) {
      uVar16 = FUN_0c14ebb4(param_1,pbVar2,iStack_100);
      FUN_0c14ad84(param_1,pbVar2);
      return uVar16;
    }
    FUN_0c14d1d6(param_1,0x2c64bb12,acStack_144);
  }
  return 0x600000000;
code_r0x0c17795c:
  if (iVar4 != 0) goto code_r0x0c177964;
  uVar6 = 0x708;
  goto LAB_0c177920;
code_r0x0c177964:
  iVar4 = iVar4 + -1;
LAB_0c177958:
  iVar10 = iVar10 + iVar7;
  goto LAB_0c1778be;
}


