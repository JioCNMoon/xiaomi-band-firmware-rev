// FUN_0c62e8e4 @ 0xc62e8e4  (thumb)

void FUN_0c62e8e4(float param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  char in_ZR;
  float in_s15;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  
  if (in_ZR == '\0') {
    in_s15 = 1e+06;
  }
  if (in_ZR == '\0') {
    param_1 = in_s15 / param_1;
  }
  else {
    param_1 = 0.0;
  }
  iStack_48 = param_4;
  iStack_44 = param_5;
  piStack_34 = param_2;
  piVar2 = (int *)report_screen_on_count_power_event(param_3 * 0x18);
  if (piVar2 != (int *)0x0) {
    piStack_38 = (int *)async_complete_screen_state_change(param_3,4);
    if (piStack_38 == (int *)0x0) {
      aod_alarm_cb(piVar2);
    }
    else {
      piVar11 = (int *)*piStack_34;
      if (piVar11 != (int *)0x0) {
        if (param_1 == 0.0) {
          iVar8 = 0;
          iVar6 = 0;
          do {
            while( true ) {
              iVar3 = FUN_0c2297ac(piVar11[1],piVar11[2]);
              iVar5 = iVar6 + iVar8;
              if (iVar3 < 0) break;
              piVar2[iVar5 * 2] = iVar3;
              piVar2[iVar5 * 2 + 1] = 1;
              piVar11 = (int *)*piVar11;
              iVar8 = iVar8 + 1;
              if (piVar11 == (int *)0x0) goto LAB_0c62e990;
              iVar6 = iVar8 * 2;
            }
            piVar2[iVar5 * 2] = -1;
            piVar2[iVar5 * 2 + 1] = 0;
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
        else if (iStack_48 == 0) {
          iVar6 = 0;
          iVar8 = 0;
          do {
            while( true ) {
              iVar3 = FUN_0c2297ac(piVar11[1],piVar11[2]);
              iVar5 = iVar8 + iVar6;
              if (iVar3 < 0) break;
              piVar2[iVar5 * 2] = iVar3;
              piVar2[iVar5 * 2 + 1] = 1;
              Music(iVar3,(uint)(0.0 < param_1) * (int)param_1);
              piVar11 = (int *)*piVar11;
              iVar6 = iVar6 + 1;
              if (piVar11 == (int *)0x0) goto LAB_0c62e990;
              iVar8 = iVar6 * 2;
            }
            piVar2[iVar5 * 2] = -1;
            piVar2[iVar5 * 2 + 1] = iStack_48;
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
        else {
          iVar8 = 0;
          iVar6 = 0;
          do {
            while( true ) {
              iVar3 = FUN_0c2297ac(piVar11[1],piVar11[2]);
              iVar5 = iVar6 + iVar8;
              if (iVar3 < 0) break;
              piVar2[iVar5 * 2] = iVar3;
              piVar2[iVar5 * 2 + 1] = 1;
              Music(iVar3,(uint)(0.0 < param_1) * (int)param_1);
              FUN_0c22986c(iVar3,iStack_48);
              piVar11 = (int *)*piVar11;
              iVar8 = iVar8 + 1;
              if (piVar11 == (int *)0x0) goto LAB_0c62e990;
              iVar6 = iVar8 * 2;
            }
            piVar2[iVar5 * 2] = -1;
            piVar2[iVar5 * 2 + 1] = 0;
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
      }
LAB_0c62e990:
      iVar8 = iStack_44;
      iVar6 = iStack_44;
      piVar11 = piStack_3c;
      if (iStack_44 == 0) {
        do {
          while( true ) {
            piStack_3c = piVar11;
            if (cRam20125594 != '\0') {
              piVar11 = (int *)*piStack_34;
              iVar8 = iVar6;
              piVar7 = piStack_38;
              if (piVar11 != (int *)0x0) goto joined_r0x0c62ea2c;
              goto LAB_0c62ea90;
            }
            iVar8 = FUN_0c110d1c(piVar2,param_3,param_6 * 1000);
            if (iVar8 < 1) break;
            piVar11 = piStack_3c;
            piVar10 = piStack_38;
            piVar9 = piVar2;
            piStack_3c = piVar2;
            for (piVar7 = (int *)*piStack_34; piVar2 = piStack_3c, piVar7 != (int *)0x0;
                piVar7 = (int *)*piVar7) {
              if (piVar9[2] << 0x1f < 0) {
                uVar1 = *(ushort *)(piVar7[1] + 4);
                *piVar10 = *piVar10 + 1;
                FUN_0c2297c4(*piVar9,(int)&iStack_48 - (uVar1 + 7 & 0xfffffff8));
                iVar6 = iVar6 + 1;
              }
              piVar9 = piVar9 + 6;
              piVar10 = piVar10 + 1;
              piVar11 = piStack_3c;
            }
          }
          piVar7 = (int *)FUN_0c1245bc();
          piVar11 = piStack_3c;
        } while (*piVar7 == 4);
      }
      else {
        iVar6 = 0;
        iStack_40 = param_3;
joined_r0x0c62e9ae:
        do {
          piStack_3c = piVar11;
          if ((iVar8 <= iVar6) || (cRam20125594 != '\0')) {
            piVar11 = (int *)*piStack_34;
            iVar8 = iStack_44;
            piVar7 = piStack_38;
            if (piVar11 == (int *)0x0) goto LAB_0c62ea90;
            goto joined_r0x0c62ea2c;
          }
          iVar3 = FUN_0c110d1c(piVar2,iStack_40,param_6 * 1000);
          if (0 < iVar3) {
            piVar11 = piStack_3c;
            piVar10 = piStack_38;
            piVar9 = piVar2;
            piStack_3c = piVar2;
            for (piVar7 = (int *)*piStack_34; piVar2 = piStack_3c, piVar7 != (int *)0x0;
                piVar7 = (int *)*piVar7) {
              if (piVar9[2] << 0x1f < 0) {
                uVar1 = *(ushort *)(piVar7[1] + 4);
                *piVar10 = *piVar10 + 1;
                iVar6 = iVar6 + 1;
                FUN_0c2297c4(*piVar9,(int)&iStack_48 - (uVar1 + 7 & 0xfffffff8));
                piVar2 = piStack_3c;
                piVar11 = piStack_3c;
                if (iVar8 <= iVar6) break;
              }
              piVar9 = piVar9 + 6;
              piVar10 = piVar10 + 1;
              piVar11 = piStack_3c;
            }
            goto joined_r0x0c62e9ae;
          }
          piVar7 = (int *)FUN_0c1245bc();
          piVar11 = piStack_3c;
        } while (*piVar7 == 4);
      }
      puVar4 = (undefined4 *)FUN_0c1245bc();
      FUN_0c12a810(0x2cc0743c,param_6,*puVar4);
      piVar11 = (int *)*piStack_34;
      piVar7 = piStack_38;
      if (piVar11 != (int *)0x0) {
joined_r0x0c62ea2c:
        piVar10 = piVar2;
        piStack_38 = piVar7;
        if (iStack_48 != 0) {
          iVar8 = 0;
LAB_0c62ea3e:
          iVar3 = piVar2[iVar8];
          if (iVar3 < 0) goto LAB_0c62ec14;
          do {
            FUN_0c22986c(iVar3,0);
            FUN_0c229650(piVar2[iVar8]);
            FUN_0c12a810(0x2cc07478,*(undefined4 *)piVar11[1],piVar11[2],*piVar7);
            while( true ) {
              if (piVar11[7] != 0) {
                FUN_0c12b678();
                FUN_0c12aea0(piVar11[7]);
                piVar11 = (int *)*piVar11;
                iVar8 = iVar8 + 6;
                piVar7 = piVar7 + 1;
                if (piVar11 == (int *)0x0) goto joined_r0x0c62eb64;
                goto LAB_0c62ea3e;
              }
              piVar11 = (int *)*piVar11;
              iVar8 = iVar8 + 6;
              piVar7 = piVar7 + 1;
              if (piVar11 == (int *)0x0) goto joined_r0x0c62eb64;
              iVar3 = piVar2[iVar8];
              if (-1 < iVar3) break;
LAB_0c62ec14:
              FUN_0c12a810(0x2cc07498,*(undefined4 *)piVar11[1],piVar11[2]);
            }
          } while( true );
        }
LAB_0c62eb00:
        if (*piVar10 < 0) goto LAB_0c62eb40;
        do {
          FUN_0c229650();
          FUN_0c12a810(0x2cc07478,*(undefined4 *)piVar11[1],piVar11[2],*piVar7);
          iVar8 = piVar11[7];
          while( true ) {
            if (iVar8 == 0) {
              piVar11 = (int *)*piVar11;
              piVar7 = piVar7 + 1;
              piVar10 = piVar10 + 6;
              if (piVar11 != (int *)0x0) goto LAB_0c62eb00;
              goto joined_r0x0c62eb64;
            }
            FUN_0c12b678();
            FUN_0c12aea0(piVar11[7]);
            piVar11 = (int *)*piVar11;
            piVar10 = piVar10 + 6;
            piVar7 = piVar7 + 1;
            if (piVar11 == (int *)0x0) goto joined_r0x0c62eb64;
            if (-1 < *piVar10) break;
LAB_0c62eb40:
            FUN_0c12a810(0x2cc07498,*(undefined4 *)piVar11[1],piVar11[2]);
            iVar8 = piVar11[7];
          }
        } while( true );
      }
joined_r0x0c62eb64:
      iVar8 = iStack_44;
      if (iStack_44 == 0) {
        iVar8 = iVar6;
      }
LAB_0c62ea90:
      FUN_0c12a810(0x2cc074bc,iVar6,iVar8);
      aod_alarm_cb(piVar2);
      aod_alarm_cb(piStack_38);
    }
  }
  return;
}


