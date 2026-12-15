// FUN_0c676a10 @ 0xc676a10  (thumb)

void FUN_0c676a10(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5,
                 undefined8 *param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_48;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_4 < 1) {
    FUN_0ca4ef40(3,0,0x2cc5d5b4,0x2cc5eb3c,0x2cdcce58,param_4);
    if (0 < param_3) {
      (*(code *)0x2767f5)(param_6,0,param_3 << 3);
      return;
    }
  }
  else {
    uVar12 = FUN_0ca9d338(param_5);
    uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if (0 < param_3) {
      uVar13 = FUN_0ca9d338(param_4);
      iVar5 = 0;
      uVar14 = 0;
      puVar10 = (undefined4 *)(param_1 + -4);
      bVar1 = false;
      puVar8 = param_6;
      do {
        uStack_2c = (undefined4)((ulonglong)uVar14 >> 0x20);
        uStack_30 = (undefined4)uVar14;
        puVar10 = puVar10 + 1;
        uVar14 = FUN_0ca9d338(*puVar10);
        uVar14 = norflash_calib_magic_word_valid_4
                           ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                            (int)((ulonglong)uVar13 >> 0x20));
        uVar14 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar12,uVar3);
        uVar7 = (undefined4)((ulonglong)uVar14 >> 0x20);
        uVar4 = (undefined4)uVar14;
        if (iVar5 == 0) {
          uStack_48 = FUN_0ca9d96c();
          if (*param_2 == 0) {
            iVar2 = FUN_0ca9d8f0(uVar4,uVar7,0,0x40100000);
            if ((iVar2 == 0) && (iVar2 = FUN_0ca9d8f0(uVar4,uVar7,0,0x404b0000), iVar2 == 0)) {
              bVar1 = true;
            }
            else {
              uStack_48 = 0x36;
              bVar1 = true;
              uVar14 = 0x404b000000000000;
            }
          }
          else {
            bVar1 = true;
LAB_0c676af2:
            uVar14 = 0x4020000000000000;
          }
        }
        else {
          if (param_2[iVar5] != 0) goto LAB_0c676af2;
          iVar2 = FUN_0ca9d8f0(uVar4,uVar7,0,0x40100000);
          if (iVar2 != 0) {
            uVar14 = 0x4010000000000000;
          }
        }
        *puVar8 = uVar14;
        uVar14 = FUN_0ca9d0a0(uStack_30,uStack_2c,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
        iVar5 = iVar5 + 1;
        puVar8 = puVar8 + 1;
      } while (param_3 != iVar5);
      if (bVar1) {
        uRam20107bf8 = uStack_48;
      }
      uVar12 = FUN_0ca9d09c((int)uVar12,uVar3,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
      iVar2 = FUN_0ca9d8dc((int)uVar12,uVar3,0,0);
      if (iVar2 == 0) {
        uVar14 = 0;
        param_2 = param_2 + -1;
        piVar6 = param_2 + iVar5;
        puVar8 = param_6;
        piVar11 = param_2;
        do {
          piVar11 = piVar11 + 1;
          if (*piVar11 == 0) {
            uVar14 = FUN_0ca9d0a0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)puVar8
                                  ,*(undefined4 *)((int)puVar8 + 4));
          }
          uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
          puVar8 = puVar8 + 1;
        } while (piVar6 != piVar11);
        iVar5 = FUN_0ca9d92c((int)uVar14,uVar4,0,0);
        if (iVar5 != 0) {
          do {
            param_2 = param_2 + 1;
            if (*param_2 == 0) {
              uVar7 = *(undefined4 *)param_6;
              uVar9 = *(undefined4 *)((int)param_6 + 4);
              uVar13 = norflash_calib_magic_word_valid_4(uVar7,uVar9,(int)uVar14,uVar4);
              uVar13 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,uVar3);
              uVar13 = FUN_0ca9d0a0((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar7,uVar9);
              *param_6 = uVar13;
            }
            param_6 = param_6 + 1;
          } while (piVar6 != param_2);
          return;
        }
      }
    }
  }
  return;
}


