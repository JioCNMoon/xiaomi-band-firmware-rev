// FUN_0c4bdc3a @ 0xc4bdc3a  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4bdc3a(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,byte param_9,uint param_10
                 )

{
  undefined1 uVar1;
  char cVar2;
  ushort uVar3;
  short sVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  longlong lVar14;
  undefined1 auStack_d8 [8];
  undefined2 uStack_d0;
  undefined1 uStack_ce;
  byte bStack_cd;
  undefined1 uStack_cc;
  byte bStack_cb;
  byte bStack_ca;
  undefined1 uStack_c8;
  undefined1 uStack_c7;
  undefined2 uStack_c0;
  undefined1 uStack_be;
  undefined2 uStack_bc;
  undefined1 uStack_ba;
  undefined4 uStack_b8;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  undefined1 uStack_4a;
  
  param_5 = param_3;
  param_6 = param_4;
  if (4 < param_9) {
    FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,_FUN_0c4bdf74,param_9);
    return;
  }
  func_0x0c4c8980(auStack_d8,0,0xc0);
  auStack_d8[0] = 1;
  uStack_d0 = (undefined2)param_2;
  uStack_ce = (undefined1)param_1;
  bStack_cd = param_9;
  bStack_cb = FUN_0c4ba58c(0x19);
  bStack_ca = FUN_0c4ba58c(0x1a);
  uVar11 = (uint)bStack_ca;
  uVar12 = (uint)bStack_cb;
  FUN_0c130d20(6,0x2cbb1568,0x2cb7aa24,_FUN_0c4bdf74,param_1,uVar12,uVar11);
  if ((bStack_cb != 0) && (param_1 == 5)) {
    FUN_0c4ba698(param_9,param_2,0,0,0x19);
code_r0x0c4bddf4:
    iVar6 = FUN_0c4ba58c(0x10);
    uVar9 = 0x2cbb13a4;
    uVar10 = uVar9;
    if (iVar6 != 0) {
      uVar10 = 0x2cbb139c;
      uVar9 = 1;
    }
    uStack_c7 = (undefined1)uVar9;
    if (iVar6 == 0) {
      uStack_c7 = 0;
    }
    FUN_0c130d20(6,0x2cbb13ac,0x2cb7aa24,0x2cd26cc4,uVar10,uVar12,uVar11);
    iVar6 = FUN_0c4ba58c(0xf);
    if (iVar6 != 0) {
      iVar6 = 1;
    }
    uStack_c8 = (undefined1)iVar6;
    uVar3 = FUN_0c4ba58c(5);
    if (0x7e < uVar3) {
      uVar3 = 0x7f;
    }
    uStack_cc = (undefined1)uVar3;
    uVar3 = FUN_0c4ba58c(5);
    if (0x7e < uVar3) {
      uVar3 = 0x7f;
    }
    uStack_c0 = CONCAT11(uStack_c0._1_1_,(char)uVar3);
    goto LAB_0c4bdd66;
  }
  if ((bStack_ca != 0) && (param_1 == 6)) {
    FUN_0c4ba698(param_9,param_2,0,0,0x1a);
code_r0x0c4bdd16:
code_r0x0c4bdd18:
    iVar6 = FUN_0c4ba58c(0x10);
    uVar9 = 0x2cbb13a4;
    uVar10 = uVar9;
    if (iVar6 != 0) {
      uVar10 = 0x2cbb139c;
      uVar9 = 1;
    }
    uStack_c7 = (undefined1)uVar9;
    if (iVar6 == 0) {
      uStack_c7 = 0;
    }
    FUN_0c130d20(6,0x2cbb13ac,0x2cb7aa24,0x2cd26cc4,uVar10,uVar12,uVar11);
    iVar6 = FUN_0c4ba58c(0xf);
    if (iVar6 != 0) {
      iVar6 = 1;
    }
    uStack_c8 = (undefined1)iVar6;
    uVar3 = FUN_0c4ba58c(5);
    if (0x7e < uVar3) {
      uVar3 = 0x7f;
    }
    uStack_cc = (undefined1)uVar3;
    goto LAB_0c4bdd66;
  }
  switch(param_1) {
  case 2:
    uVar3 = FUN_0c4ba58c(5);
    bVar13 = 0x7e < uVar3;
    if (bVar13) {
      uVar3 = 0x7f;
    }
    uStack_be = (undefined1)uVar3;
    uStack_c0 = CONCAT11(!bVar13,(undefined1)uStack_c0);
    uStack_bc = FUN_0c4ba58c(0xb);
    uStack_b8 = FUN_0c4ba58c(0x11);
    lVar14 = FUN_0c4ba58c(0x16);
    uStack_ba = lVar14 == 1;
    FUN_0c130d20(6,0x2cbb1594,0x2cb7aa24,0x2cd26ca8,uStack_ba);
    break;
  case 3:
  case 0x13:
    FUN_0c4bd54c(param_2,param_9,param_5,param_6,param_7,param_8,param_10,&uStack_d0);
    iVar6 = PcCmd(auStack_d8);
    if (iVar6 == 0) {
      return;
    }
    goto LAB_0c4bdd7e;
  case 4:
    uVar1 = FUN_0c4ba58c(6);
    uStack_c0 = CONCAT11(uStack_c0._1_1_,uVar1);
    goto code_r0x0c4bdd18;
  case 5:
    goto code_r0x0c4bddf4;
  case 6:
    goto code_r0x0c4bdd16;
  case 7:
  case 8:
    sVar4 = FUN_0c4ba58c(5);
    if (sVar4 == 0x83) {
      uStack_c0 = 6;
    }
    else {
      if (sVar4 == 0x84) {
        uStack_c0 = 1;
      }
      else {
        if (sVar4 != 0x82) {
          uStack_c0 = 10;
          break;
        }
        uStack_c0 = 6;
      }
      if (param_2 == 0x11) {
        iVar6 = FUN_0c4f81a4(0x11);
        if (iVar6 != 0) {
          iVar7 = FUN_0c4f7738(iVar6,0x18);
          if (iVar7 != 0) {
            iVar7 = FUN_0c4f7d2c();
            if (iVar7 == 0) {
              uStack_a4 = 0;
              uStack_a8 = 0;
            }
            else {
              puVar8 = (undefined4 *)FUN_0c4f7738(iVar6,0x19);
              uVar5 = FUN_0c4f7af4(puVar8,*puVar8,4);
              uStack_a8 = CONCAT22(uStack_a8._2_2_,uVar5);
              puVar8 = (undefined4 *)FUN_0c4f7738(iVar6,0x1a);
              uVar5 = FUN_0c4f7af4(puVar8,*puVar8,4);
              uStack_a8 = CONCAT22(uVar5,(undefined2)uStack_a8);
              uStack_a4 = 1;
            }
          }
          FUN_0c4f75d8(iVar6);
        }
      }
      else {
        FUN_0c130d20(6,0x2cbb15b0,0x2cb7aa24,0x2cd26c88,param_2,uVar12,uVar11);
      }
    }
    break;
  case 9:
    cVar2 = FUN_0c4ba878(1,0x18);
    if ((cVar2 == '\x01') || (cVar2 == '\x02')) {
      uStack_c0 = CONCAT11(uStack_c0._1_1_,cVar2);
    }
    break;
  case 0xb:
  case 0xc:
  case 0xd:
    uVar1 = FUN_0c4ba58c(0x14);
    FUN_0c130d20(6,0x2cbb13d0,0x2cb7aa24,0x2cd26c70,0,uVar1,uVar11);
    uStack_c0._1_1_ = uVar1;
    uVar1 = FUN_0c4ba58c(0x15);
    FUN_0c130d20(6,0x2cbb13d0,0x2cb7aa24,0x2cd26c70,1,uVar1);
    uStack_c0 = CONCAT11(uStack_c0._1_1_,uVar1);
    break;
  case 0x19:
    if (param_2 == 0xd0) {
      iVar6 = FUN_0c4dcf98();
      FUN_0c130d20(6,0x2cbb15d0,0x2cb7aa24,0x2cd26bd0,iVar6,uVar12,uVar11);
      if ((iVar6 - 1U & 0xff) < 8) {
        uStack_4a = (undefined1)iVar6;
      }
    }
  }
LAB_0c4bdd66:
  iVar6 = PcCmd(auStack_d8);
  param_10 = uVar11;
  if (iVar6 != 0) {
LAB_0c4bdd7e:
    FUN_0c130d20(3,0x2cbb15f0,0x2cb7aa24,_FUN_0c4bdf74,param_1,iVar6,param_10);
  }
  return;
}


