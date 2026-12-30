// FUN_0c64bc18 @ 0xc64bc18  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c64bc18(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined1 *puStack_134;
  undefined1 auStack_130 [16];
  int iStack_120;
  undefined4 uStack_11c;
  undefined1 uStack_f4;
  undefined1 uStack_f2;
  undefined1 uStack_f1;
  undefined1 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined4 *puStack_d4;
  undefined *puStack_d0;
  undefined *puStack_cc;
  undefined *puStack_c8;
  undefined *puStack_c0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  undefined1 auStack_b0 [4];
  undefined1 uStack_ac;
  undefined2 uStack_a8;
  undefined1 uStack_7c;
  undefined *puStack_78;
  undefined1 uStack_6c;
  undefined1 uStack_68;
  undefined2 uStack_64;
  undefined1 uStack_38;
  undefined *puStack_34;
  
  iStack_170 = 0;
  uStack_16c = 0;
  uStack_168 = 0;
  uStack_164 = 0;
  FUN_0c141fe0(0,&iStack_170);
  if (param_1 == (undefined4 *)0x15) {
    uVar6 = 0xfc52;
  }
  else {
    uVar6 = 0xfe95;
  }
  uStack_160 = 0;
  uStack_15c = 0;
  uStack_158 = 0;
  uStack_154 = 0;
  uStack_150 = 0;
  uVar8 = uVar6;
  FUN_0c130d20(6,0x2cc145c8,0x2cb9da58,0x2cd4abec,param_1,uVar6);
  func_0x0c4c8980(auStack_130,0,0x80);
  uVar1 = uStack_16c;
  iVar4 = iStack_170;
  uStack_15c = CONCAT22(uStack_15c._2_2_,(short)uVar6);
  uStack_160 = CONCAT31(uStack_160._1_3_,2);
  uStack_14c = uStack_160;
  uStack_148 = uStack_15c;
  uStack_144 = uStack_158;
  uStack_140 = uStack_154;
  puVar7 = &uStack_13c;
  uStack_13c = uStack_150;
  uStack_138 = CONCAT31(uStack_138._1_3_,2);
  func_0x0c4c8980(auStack_b0,0,0x88);
  auStack_b0[0] = 1;
  uStack_7c = 1;
  uStack_38 = 1;
  uStack_64 = 0x52;
  uStack_a8 = 0x51;
  uStack_ac = 2;
  uStack_6c = 2;
  uStack_68 = 2;
  puStack_78 = &UNK_0c70b819;
  puStack_34 = &UNK_0c70b819;
  puStack_134 = auStack_b0;
  if (param_1 < (undefined4 *)0x13) {
    if (param_1 < (undefined4 *)0x10) {
LAB_0c64bd96:
      FUN_0c130d20(3,0x2cbf6544,0x2cb9da58,0x2cd4abec,param_1,uVar8);
      return 0;
    }
  }
  else if (param_1 != (undefined4 *)0x15) goto LAB_0c64bd96;
  iVar2 = report_screen_on_count_power_event(0x80);
  iVar5 = iVar2;
  if (iVar2 != 0) {
    puStack_d4 = &uStack_14c;
    iStack_e0 = param_2 * 1000;
    puStack_d0 = &UNK_0c70bfa5;
    uStack_f2 = SUB41(param_1,0);
    puStack_cc = &UNK_0c70b1fd;
    puStack_c8 = &UNK_0c70b7c5;
    puVar7 = (undefined4 *)0x9c4;
    puStack_c0 = &UNK_0c70b769;
    puStack_bc = &UNK_0c70becd;
    uStack_f1 = 0xff;
    puStack_b8 = &UNK_0c70c28d;
    uStack_f4 = 1;
    uStack_d8 = 1;
    uStack_f0 = 5;
    uStack_e8 = 0x9c4;
    uStack_e4 = 0;
    uStack_dc = 0;
    iStack_120 = iVar4;
    uStack_11c = uVar1;
    func_0x0c4c8db0(iVar2,auStack_130,0x80);
    puVar3 = (undefined4 *)report_screen_on_count_power_event(0x1c);
    param_1 = puVar3;
    if (puVar3 == (undefined4 *)0x0) goto LAB_0c64bdc6;
    *(undefined4 **)(iVar2 + 0x5c) = puVar3;
    *puVar3 = uStack_14c;
    puVar3[1] = uStack_148;
    puVar3[2] = uStack_144;
    puVar3[3] = uStack_140;
    puVar3[4] = uStack_13c;
    puVar3[5] = uStack_138;
    puVar3[6] = puStack_134;
    iVar4 = report_screen_on_count_power_event(0x88);
    if (iVar4 != 0) {
      func_0x0c4c8db0(iVar4,auStack_b0,0x88);
      puVar3[6] = iVar4;
      return iVar2;
    }
    iVar5 = FUN_0c124180(0x2cc14590,0x3c,0);
    puVar7 = (undefined4 *)0x0;
  }
  puVar3 = (undefined4 *)FUN_0c124180(0x2cc14590,0x2f,iVar5);
LAB_0c64bdc6:
  uVar6 = FUN_0c124180(0x2cc14590,0x34,puVar3);
  if (0xc0 < (int)puVar7) {
    iStack_170 = iVar2;
    iVar4 = FUN_0c130d20(uVar6,_FUN_0c64bec8,0x2cb9da58,0x2cd4aba8,param_1,puVar7);
    return iVar4;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


