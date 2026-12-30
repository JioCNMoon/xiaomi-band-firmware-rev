// FUN_0c7cdaf0 @ 0xc7cdaf0  (thumb)

void FUN_0c7cdaf0(int *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  undefined8 uVar11;
  uint uStack_2e0;
  int iStack_2dc;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  int iStack_2a8;
  undefined4 uStack_29c;
  undefined1 auStack_290 [64];
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  char cStack_238;
  char acStack_237 [255];
  undefined4 uStack_138;
  undefined1 auStack_134 [272];
  
  iVar8 = *param_1;
  if (iVar8 != 0) {
    func_0x0c4c8980(&uStack_138,0,0x110);
    FUN_0c130bd8(&uStack_138,*(undefined4 *)(iVar8 + 0x44),0xff);
    iVar2 = FUN_0c22a918(*(undefined4 *)(iVar8 + 0x44));
    if (iVar2 == 0) {
      iVar2 = func_0x0c4c85b0(&uStack_138);
      *(undefined4 *)((int)&uStack_138 + iVar2) = uRam2cc94218;
      auStack_134[iVar2] = uRam2cc9421c;
      iVar2 = FUN_0c22a918(&uStack_138);
      if (iVar2 == 0) {
        FUN_0c7cda20(3,0x2cc94238,0x2cc94220,0x194,*(undefined4 *)(iVar8 + 0x44),
                     *(undefined4 *)(iVar8 + 0x44));
        return;
      }
    }
    iVar3 = FUN_0c135d60(*(undefined4 *)(iVar8 + 0x48));
    if (iVar3 == 0) {
      iVar3 = FUN_0c22a974(iVar2,&uStack_2e0);
      if (iVar3 == 0) {
        if (uStack_2e0 != 0 || iStack_2dc != 0) {
          iVar3 = FUN_0c21e850(param_1[8]);
          uVar10 = 0;
          while (iVar3 == 0) {
            iVar3 = FUN_0c22a9b4(iVar2,auStack_290,&cStack_238,0x100,0,0,0,0);
            if (iVar3 != 0) {
              FUN_0c7cda20(3,0x2cc94340,0x2cc94328,0xee,iVar3);
              goto LAB_0c7cdc7c;
            }
            iVar3 = report_screen_on_count_power_event(0x2000);
            if (iVar3 == 0) {
              FUN_0c7cda20(3,0x2cc94384,0x2cc94328,0xf5);
              goto LAB_0c7cdc7c;
            }
            if (cStack_238 == '\0') {
LAB_0c7cdd2a:
              FUN_0c1105e8(&cStack_238,0x1ed);
              aod_alarm_cb(iVar3);
            }
            else {
              pcVar1 = acStack_237;
              pcVar9 = &cStack_238;
              cVar6 = cStack_238;
              do {
                while (pcVar7 = pcVar1, cVar6 == '/') {
                  cVar6 = *pcVar7;
                  pcVar1 = pcVar7 + 1;
                  pcVar9 = pcVar7;
                  if (cVar6 == '\0') goto LAB_0c7cdbc6;
                }
                if (cVar6 == '\\') {
                  pcVar9 = pcVar7;
                }
                cVar6 = *pcVar7;
                pcVar1 = pcVar7 + 1;
              } while (cVar6 != '\0');
LAB_0c7cdbc6:
              if (*pcVar9 == '\0') goto LAB_0c7cdd2a;
              iVar4 = FUN_0c22af4c(iVar2);
              if (iVar4 != 0) {
                FUN_0c7cda20(3,0x2cc943b0,0x2cc94328,0x10a,iVar4);
LAB_0c7cdd80:
                FUN_0c22b1f8(iVar2);
                aod_alarm_cb(iVar3);
                goto LAB_0c7cdc7c;
              }
              iVar4 = aKz(&cStack_238,0x2cb2cb7c);
              if (iVar4 == 0) {
                FUN_0c7cda20(3,0x2cc943f8,0x2cc94328,0x110,&cStack_238);
                if (pcVar9 != &cStack_238) {
                  cVar6 = pcVar9[-1];
                  pcVar9[-1] = '\0';
                  FUN_0c7cda44(&cStack_238);
                  pcVar9[-1] = cVar6;
                  iVar4 = aKz(&cStack_238,0x2cb2cb7c);
                  if (iVar4 != 0) goto LAB_0c7cdbea;
                }
              }
              else {
LAB_0c7cdbea:
                while( true ) {
                  iVar5 = FUN_0c22af64(iVar2,iVar3,0x2000);
                  if (iVar5 < 0) {
                    FUN_0c7cda20(3,0x2cc94420,0x2cc94328,0x121,iVar5);
                    FUN_0c12aea0(iVar4);
                    goto LAB_0c7cdd80;
                  }
                  if (iVar5 == 0) break;
                  iVar5 = FUN_0c12b54c(iVar3,iVar5,1,iVar4);
                  if (iVar5 != 1) {
                    FUN_0c7cda20(3,0x2cc94460,0x2cc94328,0x126);
                    FUN_0c12aea0(iVar4);
                    goto LAB_0c7cdd80;
                  }
                }
                FUN_0c12aea0(iVar4);
                iStack_2a8 = uStack_23c;
                if (0x76c < uStack_23c) {
                  iStack_2a8 = uStack_23c + -0x76c;
                }
                uStack_2b4 = uStack_248;
                uStack_2bc = uStack_250;
                uStack_2b8 = uStack_24c;
                uStack_2b0 = uStack_244;
                uStack_2ac = uStack_240;
                uStack_29c = 0xffffffff;
                uVar11 = FUN_0c134b24(&uStack_2bc);
                uStack_2d0 = uVar11;
                uStack_2c8 = uVar11;
                definition(&cStack_238,&uStack_2d0);
              }
              iVar4 = FUN_0c22b1f8(iVar2);
              if (iVar4 != 0) {
                FUN_0c7cda20(3,0x2cc94494,0x2cc94328,0x135,iVar4);
                aod_alarm_cb(iVar3);
                goto LAB_0c7cdc7c;
              }
              aod_alarm_cb(iVar3);
            }
            uVar10 = uVar10 + 1;
            if ((uint)-iStack_2dc < (uint)(uStack_2e0 <= uVar10)) goto LAB_0c7cdc7c;
            iVar3 = FUN_0c22aab8(iVar2,uStack_2e0,iStack_2dc,
                                 -(uint)(uStack_2e0 > uVar10) - iStack_2dc);
            if (iVar3 != 0) {
              FUN_0c7cda20(3,0x2cc944d8,0x2cc94220,0x1af,iVar3);
              goto LAB_0c7cdc7c;
            }
            if ((uint)-iStack_2dc < (uint)(uStack_2e0 <= uVar10)) goto LAB_0c7cdc7c;
            iVar3 = FUN_0c21e850(param_1[8]);
          }
          FUN_0c7cda20(3,0x2cc942e0,0x2cc94220,0x1a5,0x2cc94220);
        }
LAB_0c7cdc7c:
        *(undefined1 *)(iVar8 + 0x40) = 1;
        FUN_0c22a928(iVar2);
        return;
      }
      FUN_0c7cda20(3,0x2cc942a0,0x2cc94220,0x19f,iVar3);
    }
    else {
      FUN_0c7cda20(3,0x2cc94268,0x2cc94220,0x199,*(undefined4 *)(iVar8 + 0x48));
    }
    FUN_0c22a928(iVar2);
  }
  return;
}


