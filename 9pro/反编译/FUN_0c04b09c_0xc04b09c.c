// FUN_0c04b09c @ 0xc04b09c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c04b09c(undefined4 param_1,int param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  longlong lVar9;
  longlong lVar10;
  
  lVar10 = lRam200b39c8;
  lVar9 = lRam200b39d0;
  lVar1 = lRam200b3f68;
  if ((1 < param_2 - 1U) || (param_3 < 0)) goto LAB_0c04b0cc;
  iVar5 = (int)cRam200b094c;
  uVar3 = _FUN_0c04b258;
  iVar6 = iVar5;
  if ((iVar5 == param_3) ||
     (iVar2 = FUN_0c03c16c(0x200b0934), uVar3 = _FUN_0c04b25c, iVar6 = param_3, iVar2 < 0)) {
    FUN_0c06b0e8(4,uVar3,0x2c5db753,0x2c5db78b,iVar6);
    lVar10 = CONCAT44(lRam200b39c8._4_4_,(uint)lRam200b39c8);
    lVar9 = CONCAT44(lRam200b39d0._4_4_,(uint)lRam200b39d0);
    lVar1 = CONCAT44(lRam200b3f68._4_4_,(uint)lRam200b3f68);
    goto LAB_0c04b0cc;
  }
  FUN_0c06b0e8(4,_FUN_0c04b260,0x2c5db753,0x2c5db78b,param_3);
  if (cRam200977c4 != '\0') {
    lRam200b3f68 = num_connects(0);
    cRam200977c4 = '\0';
  }
  if (param_3 == 1) {
    lVar10 = num_connects(0);
    if (iVar5 == 0) {
      FUN_0c043208();
      lRam200b39d0 = lVar10 + CONCAT44((lRam200b39d0._4_4_ - lRam200b3f68._4_4_) -
                                       (uint)((uint)lRam200b39d0 < (uint)lRam200b3f68),
                                       (uint)lRam200b39d0 - (uint)lRam200b3f68);
    }
    else if ((iVar5 - 2U & 0xff) < 2) {
      send_conn_state_change();
      FUN_0c043208();
      FUN_0c45f60c();
    }
LAB_0c04b116:
    iVar6 = 0;
    piVar7 = (int *)0x200b094c;
    do {
      piVar7 = piVar7 + 1;
      iVar5 = *piVar7;
      if (iVar5 != 0) {
        lRam200b3f68 = lVar10;
        (**(code **)(iVar5 + 0xc))(iVar5,param_2,param_3);
        lVar10 = lRam200b3f68;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 3);
  }
  else {
    lVar10 = lRam200b3f68;
    if (1 < param_3) {
      if ((param_3 - 2U & 0xff) < 2) {
        lVar9 = num_connects(0);
        FUN_0c45f5b0();
        if (iVar5 == 0) {
          FUN_0c043a60();
          puVar4 = (uint *)0x200b39d0;
          lVar10 = lRam200b3f68;
        }
        else {
          lVar10 = lRam200b3f68;
          if (iVar5 != 1) goto LAB_0c04b116;
          FUN_0c043ab0();
          FUN_0c043a60();
          puVar4 = (uint *)0x200b39c8;
          lVar10 = lRam200b3f68;
        }
        lRam200b3f68._4_4_ = (int)((ulonglong)lVar10 >> 0x20);
        lRam200b3f68._0_4_ = (uint)lVar10;
        bVar8 = *puVar4 < (uint)lRam200b3f68;
        iVar5 = *puVar4 - (uint)lRam200b3f68;
        iVar6 = puVar4[1] - lRam200b3f68._4_4_;
        lRam200b3f68 = lVar10;
        *(longlong *)puVar4 = lVar9 + CONCAT44(iVar6 - (uint)bVar8,iVar5);
        lVar10 = lRam200b3f68;
      }
      goto LAB_0c04b116;
    }
    lRam200b39d0 = CONCAT44(lRam200b39d0._4_4_,(uint)lRam200b39d0);
    if (param_3 != 0) goto LAB_0c04b116;
    lVar10 = num_connects(0);
    if (iVar5 == 1) {
      FUN_0c043ab0();
      lRam200b39c8 = lVar10 + CONCAT44((lRam200b39c8._4_4_ - lRam200b3f68._4_4_) -
                                       (uint)((uint)lRam200b39c8 < (uint)lRam200b3f68),
                                       (uint)lRam200b39c8 - (uint)lRam200b3f68);
    }
    else if ((iVar5 - 2U & 0xff) < 2) {
      send_conn_state_change();
      FUN_0c45f60c();
    }
    iVar6 = 3;
    piVar7 = (int *)0x200b095c;
    do {
      piVar7 = piVar7 + -1;
      iVar5 = *piVar7;
      if (iVar5 != 0) {
        lRam200b3f68 = lVar10;
        (**(code **)(iVar5 + 0xc))(iVar5,param_2,0);
        lVar10 = lRam200b3f68;
      }
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  lRam200b3f68 = lVar10;
  FUN_0c06b0e8(4,_FUN_0c04b270,0x2c5db753,(int)cRam200b094c,param_3);
  cRam200b094c = (char)param_3;
  FUN_0c03caf8(0x200b0934);
  lVar10 = lRam200b39c8;
  lVar9 = lRam200b39d0;
  lVar1 = lRam200b3f68;
LAB_0c04b0cc:
  lRam200b3f68._4_4_ = (int)((ulonglong)lVar1 >> 0x20);
  lRam200b3f68._0_4_ = (uint)lVar1;
  lRam200b39d0._4_4_ = (int)((ulonglong)lVar9 >> 0x20);
  lRam200b39d0._0_4_ = (uint)lVar9;
  lRam200b39c8._4_4_ = (int)((ulonglong)lVar10 >> 0x20);
  lRam200b39c8._0_4_ = (uint)lVar10;
  return;
}


