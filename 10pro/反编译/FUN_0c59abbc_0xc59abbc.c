// FUN_0c59abbc @ 0xc59abbc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c59abbc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  undefined *puStack_fc;
  undefined *puStack_f0;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined *puStack_d4;
  undefined *puStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined *puStack_c4;
  undefined1 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 uStack_b4;
  undefined1 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar5 = *(int *)(param_1 + 0x1c);
  puVar9 = &uStack_130;
  if (iVar5 == 0) {
    FUN_0c130d20(3,0x2cb8b68c,0x2cbe3f14,0x2cd3c918);
    uVar10 = CONCAT44(uRam2011ee88._4_4_,(undefined4)uRam2011ee88);
    goto LAB_0c59abf6;
  }
  FUN_0c130d20(6,0x2cbe4334,0x2cbe3f14,0x2cd3c918,iVar5);
  iVar3 = *(int *)(param_1 + 0x18);
  uVar10 = CONCAT44(uRam2011ee88._4_4_,(undefined4)uRam2011ee88);
  switch(*(undefined1 *)(iVar3 + 1)) {
  case 0x17:
    iVar1 = FUN_0c31ae94(0x2cbe40fc,0);
    if (iVar1 == 0) {
      FUN_0c31ae44(0x2cbe40fc,1);
      FUN_0c130d20(6,0x2cbe4368,0x2cbe3f14,0x2cd3c86c,iVar5);
    }
    else {
      FUN_0c130d20(6,0x2cbe4394,0x2cbe3f14,0x2cd3c86c,iVar5);
    }
    iRam2011eea8 = *(uint *)(iVar3 + 0x10) - uRam200dbc18;
    iRam2011eeac = (*(int *)(iVar3 + 0x14) - iRam200dbc1c) -
                   (uint)(*(uint *)(iVar3 + 0x10) < uRam200dbc18);
    FUN_0c130d20(6,0x2cbe43c8,0x2cbe3f14,0x2cd3c8fc,iRam2011eea8,iRam2011eeac);
    iVar5 = FUN_0c59c728();
    uVar10 = CONCAT44(uRam2011ee88._4_4_,(undefined4)uRam2011ee88);
    if (iVar5 != 0) {
      uRam200dbc24 = 0;
      FUN_0c59c524(iRam2011eea8,iRam2011eeac);
      uVar10 = CONCAT44(uRam2011ee88._4_4_,(undefined4)uRam2011ee88);
      uRam200dbc24 = 1;
    }
    break;
  case 0x18:
    iVar3 = FUN_0c31ae94(0x2cbe40fc,0);
    if (iVar3 == 0) {
      FUN_0c31ae44(0x2cbe40fc,1);
      FUN_0c130d20(6,0x2cbe4368,0x2cbe3f14,0x2cd3c86c,iVar5);
    }
    else {
      FUN_0c130d20(6,0x2cbe4394,0x2cbe3f14,0x2cd3c86c,iVar5);
    }
    FUN_0c130d20(6,0x2cbe43f4,0x2cbe3f14,0x2cd3c8e4,iVar5);
    iRam2011eea8 = 0;
    iRam2011eeac = 0;
    uRam200dbc24 = 0;
    FUN_0c59c73c();
    uRam200dbc24 = 1;
    (*pcRam200eb6f0)(0);
    goto LAB_0c59ac44;
  case 0x19:
    iVar1 = FUN_0c31ae94(0x2cbe40fc,0);
    if (iVar1 == 0) {
      FUN_0c31ae44(0x2cbe40fc,1);
      FUN_0c130d20(6,0x2cbe4368,0x2cbe3f14,0x2cd3c86c,iVar5);
    }
    else {
      FUN_0c130d20(6,0x2cbe4394,0x2cbe3f14,0x2cd3c86c,iVar5);
    }
    FUN_0c130d20(6,0x2cbe440c,0x2cbe3f14,0x2cd3c8cc,iVar5);
    uVar4 = *(undefined4 *)(iVar3 + 0x10);
    uVar6 = uVar4;
    FUN_0c130d20(6,0x2cbe4430,0x2cbe3f14,0x2cd3c8c0,uVar4);
    iVar5 = FUN_0c175e18(uVar4);
    if (iVar5 == 0) {
      FUN_0c130d20(3,0x2cbe4444,0x2cbe3f14,0x2cd3c8c0,uVar6);
      uVar10 = CONCAT44(uRam2011ee88._4_4_,(undefined4)uRam2011ee88);
      break;
    }
    iVar3 = FUN_0c1760c8(iVar5,0x2cb5ece4);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cbe4464,0x2cbe3f14,0x2cd3c8c0,uVar6);
    }
    else {
      iVar1 = FUN_0c1760c8(iVar5,0x2cc90f2c);
      if (iVar1 == 0) {
        FUN_0c130d20(3,0x2cbe4484,0x2cbe3f14,0x2cd3c8c0,uVar6);
      }
      else {
        iVar3 = *(int *)(iVar3 + 0x10);
        if ((iVar3 == 0) || (iVar1 = *(int *)(iVar1 + 0x10), iVar1 == 0)) {
          FUN_0c130d20(3,0x2cbe44a4,0x2cbe3f14,0x2cd3c8c0,uVar6);
          uVar10 = CONCAT44(uRam2011ee88._4_4_,(undefined4)uRam2011ee88);
          break;
        }
        iVar2 = func_0x0c4c9518(iVar3,0x2cb7aa24);
        if ((iVar2 == 0) && (iVar2 = func_0x0c4c9518(iVar1,0x2cb40904), iVar2 == 0)) {
          iVar3 = FUN_0c1760c8(iVar5,0x2cc96c58);
          if (iVar3 == 0) {
LAB_0c59b2fc:
            FUN_0c130d20(3,0x2cbe44c0,0x2cbe3f14,0x2cd3c8c0);
          }
          else {
            uVar6 = *(undefined4 *)(iVar3 + 0x18);
            iVar3 = FUN_0c59a2b8(1);
            if (iVar3 != 0) {
              (*pcRam200eb6f0)(0);
              (*pcRam200eb6f8)(0x2cbe3f14,0);
              FUN_0c9d9c64(6);
              FUN_0c59c73c();
              circlularInOut(0x2cbe4124,0x10);
              func_0x0c4c8980(auStack_110,0,0x2c);
              uStack_100 = 0x2cbbf924;
              puStack_fc = &UNK_0ca461f1;
              puStack_f0 = &UNK_0ca4621d;
              (*pcRam200eb6e4)(auStack_110);
              iVar3 = FUN_0c4ba2a4();
              if (iVar3 == 0) {
                uVar7 = 0x18;
              }
              else {
                uVar7 = 8;
                puVar9 = (undefined4 *)0x0;
              }
              uStack_12c = 0;
              uStack_128 = 0;
              uStack_124 = 0;
              uStack_120 = 0;
              uStack_11c = 0;
              uStack_118 = 0;
              uStack_114 = 0;
              uStack_130 = uVar6;
              func_0x0c4c8980(&uStack_e4,0,0x2c);
              uStack_dc = CONCAT31(uStack_dc._1_3_,2);
              puStack_d0 = &UNK_0ca46249;
              uStack_e0 = CONCAT22(0xf,uVar7);
              puStack_c4 = &UNK_0ca462d9;
              puStack_d8 = puVar9;
              (*pcRam200eb6e4)(&uStack_e4);
            }
          }
        }
        else {
          iVar2 = func_0x0c4c9518(iVar3,0x2cbe5e7c);
          if ((iVar2 == 0) && (iVar2 = func_0x0c4c9518(iVar1,0x2cba6f4c), iVar2 == 0)) {
            iVar3 = FUN_0c1760c8(iVar5,0x2cc96c58);
            if (iVar3 == 0) goto LAB_0c59b2fc;
            uVar8 = *(uint *)(iVar3 + 0x18);
            iVar3 = FUN_0c59a2b8(2,1);
            if (iVar3 != 0) {
              iVar3 = 0x200eb6e0;
              (*pcRam200eb6f0)(0);
              (*pcRam200eb6f8)(0x2cbe3f14,0);
              FUN_0c9d9c64(6);
              uVar8 = uVar8 & 0xff;
              FUN_0c59c73c();
              circlularInOut(0x2cbe4124,0x10);
              func_0x0c4c8980(&uStack_e4,0,0x2c);
              if (uVar8 == 1) {
                puStack_d4 = (undefined *)0x2cbd9940;
              }
              else if (uVar8 == 2) {
                puStack_d4 = (undefined *)0x2cbd9a24;
              }
              else if (uVar8 == 3) {
                puStack_d4 = (undefined *)0x2cbd99c0;
              }
LAB_0c59ae82:
              puStack_d0 = &UNK_0ca46249;
              puStack_c4 = &UNK_0ca462d9;
              (**(code **)(iVar3 + 4))(&uStack_e4);
            }
          }
          else {
            iVar2 = func_0x0c4c9518(iVar3,0x2cb3fd1c);
            if ((iVar2 == 0) && (iVar2 = func_0x0c4c9518(iVar1,0x2cbe44e0), iVar2 == 0)) {
              iVar3 = FUN_0c1760c8(iVar5,0x2ccbbda8);
              if (iVar3 == 0) {
                FUN_0c130d20(3,0x2cbe44e8,0x2cbe3f14,0x2cd3c8c0);
              }
              else {
                iVar1 = FUN_0c1760c8(iVar5,0x2cbe4508);
                if (iVar1 == 0) {
                  FUN_0c130d20(3,0x2cbe4510,0x2cbe3f14,0x2cd3c8c0);
                }
                else {
                  uVar6 = *(undefined4 *)(iVar3 + 0x10);
                  uVar4 = *(undefined4 *)(iVar1 + 0x10);
                  iVar1 = FUN_0c59a2b8(3,1);
                  iVar3 = _FUN_0c59b3b0;
                  if (iVar1 != 0) {
                    (**(code **)(_FUN_0c59b3b0 + 0x10))(0);
                    (**(code **)(iVar3 + 0x18))(0x2cbe3f14,0);
                    FUN_0c9d9c64(6);
                    FUN_0c59c73c();
                    circlularInOut(0x2cbe4124,0x10);
                    FUN_0c59c74c(uVar6,uVar4);
                  }
                }
              }
            }
            else {
              iVar2 = func_0x0c4c9518(iVar3,0x2cbe4530);
              if (iVar2 == 0) {
                iVar2 = func_0x0c4c9518(iVar1,0x2cb40904);
                if (iVar2 == 0) {
                  iVar3 = FUN_0c1760c8(iVar5,0x2cc96c58);
                  if (iVar3 == 0) goto LAB_0c59b2fc;
                  iVar2 = *(int *)(iVar3 + 0x18);
                  iVar1 = FUN_0c59a2b8(4,1);
                  iVar3 = _FUN_0c59b3b0;
                  if (iVar1 != 0) {
                    (**(code **)(_FUN_0c59b3b0 + 0x10))(0);
                    (**(code **)(iVar3 + 0x18))(0x2cbe3f14,0);
                    FUN_0c9d9c64(6);
                    FUN_0c59c73c();
                    circlularInOut(0x2cbe4124,0x10);
                    func_0x0c4c8980(&uStack_e4,0,0x2c);
                    if ((iVar2 - 1U & 0xff) < 2) {
                      puStack_d4 = (undefined *)0x2cb99b98;
                    }
                    goto LAB_0c59ae82;
                  }
                }
                else {
                  iVar2 = func_0x0c4c9518(iVar3,0x2cb9da24);
                  if (iVar2 != 0) goto LAB_0c59ae02;
LAB_0c59b052:
                  FUN_0c130d20(6,0x2cbe45c0,0x2cbe3f14,0x2cd3c8c0,iVar3,iVar1);
                }
              }
              else {
                iVar2 = func_0x0c4c9518(iVar3,0x2cb9da24);
                if (iVar2 == 0) {
                  iVar2 = func_0x0c4c9518(iVar1,0x2cb40904);
                  if (iVar2 != 0) goto LAB_0c59b052;
                  iVar3 = FUN_0c1760c8(iVar5,0x2cc96c58);
                  if (iVar3 == 0) goto LAB_0c59b2fc;
                  iVar3 = FUN_0c59a2b8(5,1);
                  if (iVar3 != 0) {
                    FUN_0c59a3c8();
                    (*pcRam200eb6f0)(0);
                    (*pcRam200eb6f8)(0x2cbe3f14,0);
                    FUN_0c9d9c64(6);
                    FUN_0c59c73c();
                    circlularInOut(0x2cbe4124,0x10);
                    func_0x0c4c8980(&uStack_e4,0,0xc4);
                    uStack_cc = 0x2cbe456c;
                    uStack_b8 = 0x63ffff01;
                    uStack_ac = 0x2cbe4580;
                    uStack_e0 = 0x2cbe453c;
                    uStack_dc = 0x2cbe4550;
                    uStack_b4 = 0;
                    uStack_e4 = CONCAT31(uStack_e4._1_3_,1);
                    puStack_d0 = (undefined *)CONCAT31(puStack_d0._1_3_,1);
                    uStack_c0 = 1;
                    uStack_b0 = 1;
                    uStack_bc = 0x2cbe4574;
                    uStack_30 = uRam2cbe4610;
                    uStack_2c = uRam2cbe4614;
                    uVar10 = FUN_0c9da774(0x32,0,0);
                    FUN_0c59aab4((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x2cbe4590,0x2cbe4550,
                                 0x2cbe4574,1,2,&uStack_e4);
                    if (cRam2011ee90 != '\0') {
                      FUN_0c4033fc(1);
                    }
                    uRam2011ee88 = FUN_0c9da774(0x32,0);
                    FUN_0c130d20(6,0x2cb9c638,0x2cbe3f14,0x2cd3c8ac,uRam2011ee88);
                    uStack_cc = 0;
                    uStack_c8 = 0;
                    uStack_e0 = 8;
                    puStack_d8 = (undefined4 *)&UNK_0c65a981;
                    puStack_d4 = &UNK_0c65a8ad;
                    uStack_dc = 0x2cb9c660;
                    uStack_e4 = 1;
                    puStack_d0 = &UNK_0c65a86d;
                    Waitobj(&uStack_e4);
                    cRam2011ee90 = '\x01';
                  }
                }
                else {
LAB_0c59ae02:
                  iVar2 = func_0x0c4c9518(iVar3,0x2cb5c168);
                  if ((iVar2 != 0) || (iVar2 = func_0x0c4c9518(iVar1,0x2cb40904), iVar2 != 0))
                  goto LAB_0c59b052;
                  iVar3 = FUN_0c1760c8(iVar5,0x2cc96c58);
                  if (iVar3 == 0) goto LAB_0c59b2fc;
                  uVar8 = *(uint *)(iVar3 + 0x18);
                  iVar3 = FUN_0c59a2b8(6,1);
                  if (iVar3 != 0) {
                    iVar3 = 0x200eb6e0;
                    (*pcRam200eb6f0)(0);
                    (*pcRam200eb6f8)(0x2cbe3f14,0);
                    FUN_0c9d9c64(6);
                    FUN_0c59c73c();
                    circlularInOut(0x2cbe4124,0x10);
                    func_0x0c4c8980(&uStack_e4,0,0x2c);
                    uStack_e0 = CONCAT22(0x52,(undefined2)uStack_e0);
                    if ((uVar8 & 0xff) < 2) {
                      puStack_d4 = (undefined *)0x2cbe45a0;
                    }
                    goto LAB_0c59ae82;
                  }
                }
              }
            }
          }
        }
      }
    }
    png_set_keep_unknown_chunks(iVar5);
    uVar10 = uRam2011ee88;
    break;
  case 0x1a:
    iVar3 = FUN_0c31ae94(0x2cbe40fc,0);
    if (iVar3 == 0) {
      FUN_0c31ae44(0x2cbe40fc,1);
      FUN_0c130d20(6,0x2cbe4368,0x2cbe3f14,0x2cd3c86c,iVar5);
    }
    else {
      FUN_0c130d20(6,0x2cbe4394,0x2cbe3f14,0x2cd3c86c,iVar5);
    }
    FUN_0c130d20(6,0x2cbe45ec,0x2cbe3f14,0x2cd3c854,iVar5);
    circlularInOut(0x2cbe4124,0x10);
    (*pcRam200eb6f0)(0);
LAB_0c59ac44:
    (*pcRam200eb6f8)(0x2cbe3f14,0);
    FUN_0c9d9c64(6);
    FUN_0c59a2b8(0,1);
    return;
  }
LAB_0c59abf6:
  uRam2011ee88._4_4_ = (undefined4)((ulonglong)uVar10 >> 0x20);
  uRam2011ee88._0_4_ = (undefined4)uVar10;
  return;
}


