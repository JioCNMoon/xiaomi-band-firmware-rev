// FUN_0c7cdcc4 @ 0xc7cdcc4  (thumb)

void FUN_0c7cdcc4(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int *unaff_r7;
  int *piVar13;
  int unaff_r11;
  undefined8 uVar14;
  
  uVar1 = *(undefined1 *)(param_3 + 4);
  *(undefined4 *)(param_2 + param_4) = param_1;
  *(undefined1 *)(param_4 + param_2 + 4) = uVar1;
  iVar7 = FUN_0c22a918(param_2);
  if (iVar7 == 0) {
    FUN_0c7cda20(3,0x2cc94238,0x2cc94220,0x194);
  }
  else {
    iVar4 = FUN_0c135d60(*(undefined4 *)(*unaff_r7 + 0x48));
    if (iVar4 == 0) {
      iVar4 = FUN_0c22a974(iVar7,unaff_r7 + 2);
      if (iVar4 == 0) {
        if (unaff_r7[2] != 0 || unaff_r7[3] != 0) {
          piVar13 = unaff_r7 + 0x2c;
          iVar4 = FUN_0c21e850(*(undefined4 *)(unaff_r11 + 0x20));
          uVar12 = 0;
          while (iVar4 == 0) {
            iVar4 = FUN_0c22a9b4(iVar7,unaff_r7 + 0x16,piVar13,0x100);
            if (iVar4 != 0) {
              FUN_0c7cda20(3,0x2cc94340,0x2cc94328,0xee);
              goto LAB_0c7cdc7c;
            }
            iVar4 = report_screen_on_count_power_event(0x2000);
            if (iVar4 == 0) {
              FUN_0c7cda20(3,0x2cc94384,0x2cc94328,0xf5);
              goto LAB_0c7cdc7c;
            }
            cVar8 = (char)*piVar13;
            if (cVar8 == '\0') {
LAB_0c7cdd2a:
              FUN_0c1105e8(piVar13,0x1ed);
              aod_alarm_cb(iVar4);
            }
            else {
              piVar3 = (int *)((int)unaff_r7 + 0xb1);
              piVar11 = piVar13;
              do {
                while (piVar10 = piVar3, cVar8 == '/') {
                  cVar8 = (char)*piVar10;
                  piVar3 = (int *)((int)piVar10 + 1);
                  piVar11 = piVar10;
                  if (cVar8 == '\0') goto LAB_0c7cdbc6;
                }
                if (cVar8 == '\\') {
                  piVar11 = piVar10;
                }
                cVar8 = (char)*piVar10;
                piVar3 = (int *)((int)piVar10 + 1);
              } while (cVar8 != '\0');
LAB_0c7cdbc6:
              if ((char)*piVar11 == '\0') goto LAB_0c7cdd2a;
              iVar5 = FUN_0c22af4c(iVar7);
              if (iVar5 != 0) {
                FUN_0c7cda20(3,0x2cc943b0,0x2cc94328,0x10a);
LAB_0c7cdd80:
                FUN_0c22b1f8(iVar7);
                aod_alarm_cb(iVar4);
                goto LAB_0c7cdc7c;
              }
              iVar5 = aKz(piVar13,0x2cb2cb7c);
              if (iVar5 == 0) {
                FUN_0c7cda20(3,0x2cc943f8,0x2cc94328,0x110);
                if (piVar11 != piVar13) {
                  bVar2 = *(byte *)((int)piVar11 + -1);
                  *(char *)((int)piVar11 + -1) = '\0';
                  unaff_r7[1] = (uint)bVar2;
                  FUN_0c7cda44(piVar13);
                  *(char *)((int)piVar11 + -1) = (char)unaff_r7[1];
                  iVar5 = aKz(piVar13,0x2cb2cb7c);
                  if (iVar5 != 0) goto LAB_0c7cdbea;
                }
              }
              else {
LAB_0c7cdbea:
                while( true ) {
                  iVar6 = FUN_0c22af64(iVar7,iVar4,0x2000);
                  if (iVar6 < 0) {
                    FUN_0c7cda20(3,0x2cc94420,0x2cc94328,0x121);
                    FUN_0c12aea0(iVar5);
                    goto LAB_0c7cdd80;
                  }
                  if (iVar6 == 0) break;
                  iVar6 = FUN_0c12b54c(iVar4,iVar6,1,iVar5);
                  if (iVar6 != 1) {
                    FUN_0c7cda20(3,0x2cc94460,0x2cc94328,0x126);
                    FUN_0c12aea0(iVar5);
                    goto LAB_0c7cdd80;
                  }
                }
                FUN_0c12aea0(iVar5);
                unaff_r7[1] = unaff_r7[0x29];
                iVar5 = unaff_r7[0x2b];
                if (0x76c < iVar5) {
                  iVar5 = iVar5 + -0x76c;
                }
                unaff_r7[0x10] = iVar5;
                unaff_r7[0xd] = unaff_r7[0x28];
                unaff_r7[0xb] = unaff_r7[0x26];
                unaff_r7[0xc] = unaff_r7[0x27];
                unaff_r7[0xe] = unaff_r7[1];
                unaff_r7[0xf] = unaff_r7[0x2a];
                unaff_r7[0x13] = -1;
                uVar14 = FUN_0c134b24(unaff_r7 + 0xb);
                *(undefined8 *)(unaff_r7 + 8) = uVar14;
                *(undefined8 *)(unaff_r7 + 6) = uVar14;
                definition(piVar13,unaff_r7 + 6);
              }
              iVar5 = FUN_0c22b1f8(iVar7);
              if (iVar5 != 0) {
                FUN_0c7cda20(3,0x2cc94494,0x2cc94328,0x135);
                aod_alarm_cb(iVar4);
                goto LAB_0c7cdc7c;
              }
              aod_alarm_cb(iVar4);
            }
            uVar9 = unaff_r7[2];
            iVar4 = unaff_r7[3];
            uVar12 = uVar12 + 1;
            if ((uint)-iVar4 < (uint)(uVar9 <= uVar12)) goto LAB_0c7cdc7c;
            iVar4 = FUN_0c22aab8(iVar7,uVar9,iVar4,-(uint)(uVar9 > uVar12) - iVar4);
            if (iVar4 != 0) {
              FUN_0c7cda20(3,0x2cc944d8,0x2cc94220,0x1af);
              goto LAB_0c7cdc7c;
            }
            if ((uint)-unaff_r7[3] < (uint)((uint)unaff_r7[2] <= uVar12)) goto LAB_0c7cdc7c;
            iVar4 = FUN_0c21e850(*(undefined4 *)(unaff_r11 + 0x20));
          }
          FUN_0c7cda20(3,0x2cc942e0,0x2cc94220,0x1a5);
        }
LAB_0c7cdc7c:
        *(undefined1 *)(*unaff_r7 + 0x40) = 1;
        FUN_0c22a928(iVar7);
        return;
      }
      FUN_0c7cda20(3,0x2cc942a0,0x2cc94220,0x19f);
    }
    else {
      FUN_0c7cda20(3,0x2cc94268,0x2cc94220,0x199);
    }
    FUN_0c22a928(iVar7);
  }
  return;
}


