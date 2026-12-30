// FUN_0c488774 @ 0xc488774  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c488774(int param_1)

{
  int *******pppppppiVar1;
  int *******pppppppiVar2;
  int iVar3;
  int ******ppppppiVar4;
  int *******pppppppiVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int *****pppppiVar10;
  int ******ppppppiVar11;
  int iStack_34;
  int *******pppppppiStack_30;
  int *******pppppppiStack_2c;
  
  iVar3 = FUN_0c48aa3c();
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cb8d6b8,0x2cba699c,0x2cd23ea4);
  }
  else {
    iVar3 = FUN_0c1760c8(iVar3,0x2cba77dc);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cba77e4,0x2cba699c,0x2cd23ea4);
    }
    else {
      if (param_1 != 0) {
        iStack_34 = 0;
LAB_0c4887a4:
        pppppppiStack_30 = (int *******)&pppppppiStack_30;
        pppppppiStack_2c = (int *******)&pppppppiStack_30;
        for (piVar9 = *(int **)(iVar3 + 8); piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          ppppppiVar4 = (int ******)FUN_0c4885b8(piVar9);
          pppppppiVar5 = (int *******)report_screen_on_count_power_event(0xc);
          *pppppppiVar5 = (int ******)pppppppiStack_30;
          pppppppiVar5[1] = (int ******)&pppppppiStack_30;
          pppppppiVar5[2] = ppppppiVar4;
          pppppppiStack_30[1] = (int ******)pppppppiVar5;
          pppppppiStack_30 = pppppppiVar5;
        }
        piVar9 = *(int **)(param_1 + 8);
        do {
          if (piVar9 == (int *)0x0) {
            iVar3 = FUN_0c176920();
            uVar6 = PhJfKmI();
            pppppppiVar5 = pppppppiStack_2c;
            if ((int ********)pppppppiStack_2c != &pppppppiStack_30) {
              do {
                ppppppiVar4 = pppppppiVar5[2];
                uVar7 = FUN_0c176920();
                FUN_0c176490(uVar7,0x2cb3d838,*ppppppiVar4);
                FUN_0c176490(uVar7,0x2cb61ac8,ppppppiVar4[1]);
                FUN_0c176490(uVar7,0x2cba779c,ppppppiVar4[2]);
                uVar8 = FUN_0c67ddd8(ppppppiVar4[3]);
                FUN_0c1763a8(uVar8,uVar7,0x2cba77a8);
                FUN_0c176110(uVar6,uVar7);
                pppppppiVar1 = pppppppiVar5 + 1;
                pppppppiVar5 = (int *******)*pppppppiVar1;
                pppppppiVar2 = pppppppiStack_2c;
              } while ((int ********)*pppppppiVar1 != &pppppppiStack_30);
              while (pppppppiStack_2c = pppppppiVar2,
                    (int ********)pppppppiVar2 != &pppppppiStack_30) {
                ppppppiVar4 = *pppppppiVar2;
                *pppppppiVar2[1] = (int *****)ppppppiVar4;
                ppppppiVar4[1] = (int *****)pppppppiVar2[1];
                ppppppiVar4 = pppppppiVar2[2];
                *pppppppiVar2 = (int ******)0x0;
                pppppppiVar2[1] = (int ******)0x0;
                if (ppppppiVar4 != (int ******)0x0) {
                  if (*ppppppiVar4 != (int *****)0x0) {
                    aod_alarm_cb();
                  }
                  if (ppppppiVar4[1] != (int *****)0x0) {
                    aod_alarm_cb();
                  }
                  if (ppppppiVar4[2] != (int *****)0x0) {
                    aod_alarm_cb();
                  }
                  aod_alarm_cb(ppppppiVar4);
                }
                aod_alarm_cb(pppppppiVar2);
                pppppppiVar2 = pppppppiStack_2c;
              }
            }
            FUN_0c176148(iVar3,0x2cba77dc,uVar6);
            uVar6 = FUN_0c175efc(iVar3);
            if (iStack_34 != 0) {
              png_set_keep_unknown_chunks(iStack_34);
            }
            if (iVar3 == 0) {
              return uVar6;
            }
            png_set_keep_unknown_chunks(iVar3);
            return uVar6;
          }
          ppppppiVar4 = (int ******)FUN_0c4885b8(piVar9);
          if ((int ********)pppppppiStack_2c != &pppppppiStack_30) {
            pppppiVar10 = ppppppiVar4[1];
            pppppppiVar5 = pppppppiStack_2c;
            do {
              iVar3 = func_0x0c4c9518(pppppppiVar5[2][1],pppppiVar10);
              if (iVar3 == 0) {
                FUN_0c130d20(6,0x2cba78e4,0x2cba699c,0x2cd23e94,pppppiVar10);
                ppppppiVar11 = pppppppiVar5[2];
                if (ppppppiVar11 != (int ******)0x0) {
                  if (*ppppppiVar11 != (int *****)0x0) {
                    aod_alarm_cb();
                  }
                  if (ppppppiVar11[1] != (int *****)0x0) {
                    aod_alarm_cb();
                  }
                  if (ppppppiVar11[2] != (int *****)0x0) {
                    aod_alarm_cb();
                  }
                  aod_alarm_cb(ppppppiVar11);
                }
                pppppppiVar5[2] = ppppppiVar4;
                goto LAB_0c48884c;
              }
              pppppppiVar5 = (int *******)pppppppiVar5[1];
            } while ((int ********)pppppppiVar5 != &pppppppiStack_30);
          }
          pppppppiVar5 = (int *******)report_screen_on_count_power_event(0xc);
          *pppppppiVar5 = (int ******)pppppppiStack_30;
          pppppppiVar5[1] = (int ******)&pppppppiStack_30;
          pppppppiVar5[2] = ppppppiVar4;
          pppppppiStack_30[1] = (int ******)pppppppiVar5;
          pppppppiStack_30 = pppppppiVar5;
LAB_0c48884c:
          piVar9 = (int *)*piVar9;
        } while( true );
      }
      uVar6 = FUN_0c4062cc(0x2cba7894);
      iStack_34 = FUN_0c175e18();
      aod_alarm_cb(uVar6);
      if (iStack_34 == 0) {
        FUN_0c130d20(3,0x2cba78ac,0x2cba699c,0x2cd23ea4);
      }
      else {
        param_1 = FUN_0c1760c8(iStack_34,0x2cba77dc);
        if (param_1 != 0) goto LAB_0c4887a4;
        FUN_0c130d20(3,0x2cba78c8,0x2cba699c,0x2cd23ea4);
      }
    }
  }
  return 0;
}


