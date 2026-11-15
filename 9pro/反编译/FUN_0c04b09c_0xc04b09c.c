//  @ 0xc04b09c  (thumb)

void FUN_0c04b09c(undefined4 param_1,int param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  longlong lVar8;
  longlong lVar9;
  
  lVar9 = lRam200b39c8;
  lVar8 = lRam200b39d0;
  lVar1 = lRam200b3f68;
  if ((1 < param_2 - 1U) || (param_3 < 0)) goto LAB_0c04b0cc;
  iVar5 = (int)cRam200b094c;
  if (iVar5 == param_3) {
    uVar3 = 0x2c5db560;
    param_3 = iVar5;
  }
  else {
    iVar2 = FUN_0c03c16c(0x200b0934);
    if (-1 < iVar2) {
      func_0x0c06b0e8(4,0x2c5db5ca,0x2c5db753,0x2c5db78b,param_3);
      if (cRam200977c4 != '\0') {
        lRam200b3f68 = func_0x0c06b470(0);
        cRam200977c4 = '\0';
      }
      if (param_3 == 1) {
        lVar9 = func_0x0c06b470(0);
        if (iVar5 == 0) {
          FUN_0c043208();
          lRam200b39d0 = lVar9 + CONCAT44((lRam200b39d0._4_4_ - lRam200b3f68._4_4_) -
                                          (uint)((uint)lRam200b39d0 < (uint)lRam200b3f68),
                                          (uint)lRam200b39d0 - (uint)lRam200b3f68);
        }
        else if ((iVar5 - 2U & 0xff) < 2) {
          send_conn_state_change();
          FUN_0c043208();
          func_0x0c45f60c();
        }
LAB_0c04b116:
        iVar5 = 0;
        piVar6 = (int *)0x200b094c;
        do {
          piVar6 = piVar6 + 1;
          iVar2 = *piVar6;
          if (iVar2 != 0) {
            lRam200b3f68 = lVar9;
            (**(code **)(iVar2 + 0xc))(iVar2,param_2,param_3);
            lVar9 = lRam200b3f68;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 != 3);
      }
      else {
        lVar9 = lRam200b3f68;
        if (1 < param_3) {
          if ((param_3 - 2U & 0xff) < 2) {
            lVar8 = func_0x0c06b470(0);
            func_0x0c45f5b0();
            if (iVar5 == 0) {
              FUN_0c043a60();
              puVar4 = (uint *)0x200b39d0;
              lVar9 = lRam200b3f68;
            }
            else {
              lVar9 = lRam200b3f68;
              if (iVar5 != 1) goto LAB_0c04b116;
              report_file_parse();
              FUN_0c043a60();
              puVar4 = (uint *)0x200b39c8;
              lVar9 = lRam200b3f68;
            }
            lRam200b3f68._4_4_ = (int)((ulonglong)lVar9 >> 0x20);
            lRam200b3f68._0_4_ = (uint)lVar9;
            bVar7 = *puVar4 < (uint)lRam200b3f68;
            iVar2 = *puVar4 - (uint)lRam200b3f68;
            iVar5 = puVar4[1] - lRam200b3f68._4_4_;
            lRam200b3f68 = lVar9;
            *(longlong *)puVar4 = lVar8 + CONCAT44(iVar5 - (uint)bVar7,iVar2);
            lVar9 = lRam200b3f68;
          }
          goto LAB_0c04b116;
        }
        lRam200b39d0 = CONCAT44(lRam200b39d0._4_4_,(uint)lRam200b39d0);
        if (param_3 != 0) goto LAB_0c04b116;
        lVar9 = func_0x0c06b470(0);
        if (iVar5 == 1) {
          report_file_parse();
          lRam200b39c8 = lVar9 + CONCAT44((lRam200b39c8._4_4_ - lRam200b3f68._4_4_) -
                                          (uint)((uint)lRam200b39c8 < (uint)lRam200b3f68),
                                          (uint)lRam200b39c8 - (uint)lRam200b3f68);
        }
        else if ((iVar5 - 2U & 0xff) < 2) {
          send_conn_state_change();
          func_0x0c45f60c();
        }
        iVar5 = 3;
        piVar6 = (int *)0x200b095c;
        do {
          piVar6 = piVar6 + -1;
          iVar2 = *piVar6;
          if (iVar2 != 0) {
            lRam200b3f68 = lVar9;
            (**(code **)(iVar2 + 0xc))(iVar2,param_2,0);
            lVar9 = lRam200b3f68;
          }
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      lRam200b3f68 = lVar9;
      func_0x0c06b0e8(4,0x2c5db5ec,0x2c5db753,(int)cRam200b094c,param_3);
      cRam200b094c = (char)param_3;
      FUN_0c03caf8(0x200b0934);
      lVar9 = lRam200b39c8;
      lVar8 = lRam200b39d0;
      lVar1 = lRam200b3f68;
      goto LAB_0c04b0cc;
    }
    uVar3 = 0x2c5db595;
  }
  func_0x0c06b0e8(4,uVar3,0x2c5db753,0x2c5db78b,param_3);
  lVar9 = CONCAT44(lRam200b39c8._4_4_,(uint)lRam200b39c8);
  lVar8 = CONCAT44(lRam200b39d0._4_4_,(uint)lRam200b39d0);
  lVar1 = CONCAT44(lRam200b3f68._4_4_,(uint)lRam200b3f68);
LAB_0c04b0cc:
  lRam200b3f68._4_4_ = (int)((ulonglong)lVar1 >> 0x20);
  lRam200b3f68._0_4_ = (uint)lVar1;
  lRam200b39d0._4_4_ = (int)((ulonglong)lVar8 >> 0x20);
  lRam200b39d0._0_4_ = (uint)lVar8;
  lRam200b39c8._4_4_ = (int)((ulonglong)lVar9 >> 0x20);
  lRam200b39c8._0_4_ = (uint)lVar9;
  return;
}


