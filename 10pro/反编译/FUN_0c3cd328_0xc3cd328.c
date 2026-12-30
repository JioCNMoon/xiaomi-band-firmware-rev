// FUN_0c3cd328 @ 0xc3cd328  (thumb)

void FUN_0c3cd328(int param_1,char *param_2)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  char cVar4;
  char cVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uStack_78;
  int iStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  uint uStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  cVar1 = *param_2;
  if (cVar1 == '\x02') {
    sVar2 = *(short *)(param_2 + 8);
    if (sVar2 == 0x305) {
      uVar10 = FUN_0c31afe0(0x2cb719a0,0);
      iVar11 = FUN_0c31af80(0x2cb73ce0,uVar10);
      if (iVar11 < 0) {
        FUN_0c130d20(6,0x2cb7d9f4,0x2cb7ce68,1,uVar10);
      }
      FUN_0c130d20(6,0x2cb7da08,0x2cb7ce68,*(undefined4 *)(param_2 + 0xc),uVar10);
      if (*(int *)(param_2 + 0xc) == 2) {
        *(undefined1 *)(iRam2010b920 + 0xa4) = 2;
        uVar10 = *(undefined4 *)(param_1 + 0x28);
        uStack_68 = 0;
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0;
        FUN_0c141fe0(0,&uStack_68);
        uVar14 = (uint)((ulonglong)uStack_68 * 1000000000);
        func_0x0c4c94b8(uVar10,uStack_60,uVar14 + uStack_60,
                        uStack_64 * 1000000000 + (int)((ulonglong)uStack_68 * 1000000000 >> 0x20) +
                        ((int)uStack_60 >> 0x1f) + (uint)CARRY4(uVar14,uStack_60),0,0,6);
        *(undefined1 *)(iRam2010b920 + 0xa4) = 0;
      }
    }
    else if (sVar2 == 0x40f) {
      uStack_68 = CONCAT31(uStack_68._1_3_,param_2[0xc]);
      if ((*(int *)(param_1 + 0x50) != 0) && (*(int *)(param_1 + 0x54) != 0)) {
        FUN_0c3cb2c4(&uStack_68);
        state_off(*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54));
        *(undefined1 *)(param_1 + 0x58) = 0;
      }
    }
    else if (sVar2 == 0x70f) {
      FUN_0c130d20(6,0x2cb7da18,0x2cb7ce68);
      cVar1 = param_2[0xd];
      cVar4 = param_2[0xc];
      cVar5 = param_2[0xf];
      uStack_60 = 0;
      uStack_5c = 0;
      iStack_58 = 0;
      iStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      iStack_74 = 0;
      uStack_70 = 0;
      uStack_64 = 0;
      uStack_78 = 0;
      uStack_6c = 0;
      uStack_68 = CONCAT13(cVar4,CONCAT12(cVar5,CONCAT11(0xff,cVar1)));
      FUN_0c141fe0(0,&uStack_78);
      uVar14 = (uint)((ulonglong)uStack_78 * 1000000000);
      iStack_58 = uVar14 + uStack_70;
      iStack_54 = iStack_74 * 1000000000 + (int)((ulonglong)uStack_78 * 1000000000 >> 0x20) +
                  ((int)uStack_70 >> 0x1f) + (uint)CARRY4(uVar14,uStack_70);
      func_0x0c4c8178(*(undefined4 *)(param_1 + 0x28),1,uStack_68,uStack_64,uStack_60,uStack_5c,
                      iStack_58,iStack_54,uStack_50,uStack_4c);
      uStack_78 = 0;
      iStack_74 = 0;
      uStack_70 = 0;
      uStack_6c = 0;
      FUN_0c141fe0(0,&uStack_78);
      uVar14 = uStack_78 * 0x7d;
      iVar11 = iStack_74 +
               ((((iStack_74 << 5 | uStack_78 >> 0x1b) - iStack_74) -
                (uint)(uStack_78 * 0x20 < uStack_78)) * 4 | uStack_78 * 0x1f >> 0x1e) +
               (uint)CARRY4(uStack_78 * 0x7c,uStack_78);
      uVar9 = (int)uStack_70 / 1000000;
      uVar12 = uStack_78 * 1000;
      uStack_6c = 0;
      uStack_78 = 0;
      iStack_74 = 0;
      uStack_70 = 0;
      FUN_0c141fe0(1,&uStack_78);
      uVar13 = (uint)((ulonglong)uStack_78 * 1000000000);
      LE_Set_Resolvable_Private_Address_Timeout
                (param_1,0,0x2cb7da24,*(undefined1 *)(param_1 + 0xd2),uVar12 + uVar9,
                 (iVar11 * 8 | uVar14 >> 0x1d) + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar12,uVar9),
                 uVar13 + uStack_70,
                 iStack_74 * 1000000000 + (int)((ulonglong)uStack_78 * 1000000000 >> 0x20) +
                 ((int)uStack_70 >> 0x1f) + (uint)CARRY4(uVar13,uStack_70),
                 *(undefined1 *)(param_1 + 0xd2),*(undefined1 *)(param_1 + 0xd0),
                 *(undefined1 *)(param_1 + 0xd1),cVar1,cVar5,cVar4,0xffffffff,0xffffffff,0xffffffff,
                 0xffffffff,0xffffffff);
    }
    else if (sVar2 == 0x80f) {
      FUN_0c130d20(6,0x2cb7da5c,0x2cb7ce68);
      func_0x0c4c8980(&uStack_68,0);
      uVar3 = *(ushort *)(param_2 + 0x14);
      sVar2 = *(short *)(param_2 + 0x10);
      sVar6 = *(short *)(param_2 + 0x12);
      sVar7 = *(short *)(param_2 + 0xc);
      uStack_78 = 0;
      uStack_60 = *(uint *)(param_2 + 0xc);
      sVar8 = *(short *)(param_2 + 0xe);
      iStack_74 = 0;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_64 = CONCAT22(sVar2,sVar6);
      uStack_5c = (uint)uVar3;
      FUN_0c141fe0(0,&uStack_78);
      uVar14 = (uint)((ulonglong)uStack_78 * 1000000000);
      iStack_58 = uVar14 + uStack_70;
      iStack_54 = iStack_74 * 1000000000 + (int)((ulonglong)uStack_78 * 1000000000 >> 0x20) +
                  ((int)uStack_70 >> 0x1f) + (uint)CARRY4(uVar14,uStack_70);
      func_0x0c4c8178(*(undefined4 *)(param_1 + 0x28),2,uStack_68,uStack_64,uStack_60,uStack_5c,
                      iStack_58,iStack_54,uStack_50,uStack_4c);
      uStack_78 = 0;
      iStack_74 = 0;
      uStack_70 = 0;
      uStack_6c = 0;
      FUN_0c141fe0(0,&uStack_78);
      uVar9 = (int)uStack_70 / 1000000;
      uVar14 = uStack_78 * 0x7d;
      iVar11 = iStack_74 +
               ((((iStack_74 << 5 | uStack_78 >> 0x1b) - iStack_74) -
                (uint)(uStack_78 * 0x20 < uStack_78)) * 4 | uStack_78 * 0x1f >> 0x1e) +
               (uint)CARRY4(uStack_78 * 0x7c,uStack_78);
      uVar12 = uStack_78 * 1000;
      uStack_6c = 0;
      uStack_78 = 0;
      iStack_74 = 0;
      uStack_70 = 0;
      FUN_0c141fe0(1,&uStack_78);
      uVar13 = (uint)((ulonglong)uStack_78 * 1000000000);
      LE_Set_Resolvable_Private_Address_Timeout
                (param_1,0,0x2cb7da68,*(undefined1 *)(param_1 + 0xd2),uVar12 + uVar9,
                 (iVar11 * 8 | uVar14 >> 0x1d) + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar12,uVar9),
                 uVar13 + uStack_70,
                 iStack_74 * 1000000000 + (int)((ulonglong)uStack_78 * 1000000000 >> 0x20) +
                 ((int)uStack_70 >> 0x1f) + (uint)CARRY4(uVar13,uStack_70),
                 *(undefined1 *)(param_1 + 0xd2),*(undefined1 *)(param_1 + 0xd0),
                 *(undefined1 *)(param_1 + 0xd1),0xffffffff,0xffffffff,0xffffffff,(int)sVar6,
                 (int)sVar2,(int)sVar7,(int)sVar8,(uint)uVar3);
    }
    else if (sVar2 == 0x605) {
      FUN_0c130d20(6,0x2cb7daa0,0x2cb7ce68);
      func_0x0c4c8980(&uStack_68,0,0x40);
      FUN_0c12a8bc(&uStack_68,0x3f,0x2cb75ab0,*(undefined4 *)(iRam2010b920 + 0xbc));
      FUN_0c36f73c(0x2cb717a4,&UNK_0c48ab79,&uStack_68,0);
    }
  }
  else if (cVar1 == '\a') {
    if (param_2[8] == '\x18') {
      uVar10 = FUN_0c360f10();
      *(undefined4 *)(param_1 + 0x20) = uVar10;
      hr_mode_state(param_1);
    }
    FUN_0c3cd0d8(param_1,param_2);
  }
  else if ((cVar1 == '\t') && (param_2[8] == '\x01')) {
    *(undefined1 *)(iRam2010b920 + 0xa4) = 3;
    uVar10 = *(undefined4 *)(param_1 + 0x28);
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    FUN_0c141fe0(0,&uStack_68);
    uVar14 = (uint)((ulonglong)uStack_68 * 1000000000);
    uVar10 = func_0x0c4c94b8(uVar10,uStack_60,uVar14 + uStack_60,
                             uStack_64 * 1000000000 +
                             (int)((ulonglong)uStack_68 * 1000000000 >> 0x20) +
                             ((int)uStack_60 >> 0x1f) + (uint)CARRY4(uVar14,uStack_60),0,0,7);
    FUN_0c130d20(6,0x2cb7dab8,0x2cb7ce68,uVar10);
    uVar10 = *(undefined4 *)(param_1 + 0x28);
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    FUN_0c141fe0(0,&uStack_68);
    uVar14 = (uint)((ulonglong)uStack_68 * 1000000000);
    uVar10 = func_0x0c4c8d50(uVar10,uStack_60,uVar14 + uStack_60,
                             uStack_64 * 1000000000 +
                             (int)((ulonglong)uStack_68 * 1000000000 >> 0x20) +
                             ((int)uStack_60 >> 0x1f) + (uint)CARRY4(uVar14,uStack_60),
                             *(undefined4 *)(iRam2010b920 + 0xbc),0);
    FUN_0c130d20(6,0x2cb7d6a4,0x2cb7ce68,uVar10);
    if (*(char *)(param_1 + 0xab) != '\0') {
      FUN_0c3cb098(2);
    }
  }
  return;
}


