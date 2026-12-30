// FUN_0c2707a8 @ 0xc2707a8  (thumb)

undefined1 * FUN_0c2707a8(int param_1,undefined4 param_2,int *param_3,int *param_4,byte param_5)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  byte bStack_49;
  undefined1 *puStack_48;
  undefined1 *puStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined1 *apuStack_34 [2];
  
  iStack_3c = 0;
  iStack_38 = 0;
  puVar9 = (undefined1 *)(uint)param_5;
  iStack_40 = 0;
  apuStack_34[0] = (undefined1 *)0x0;
  if (*param_4 == 0) {
    puVar2 = (undefined1 *)async_complete_screen_state_change(1,0x48);
    if (puVar2 != (undefined1 *)0x0) {
      *param_3 = (int)puVar2;
      *(undefined4 *)(puVar2 + 4) = 0;
      *param_4 = (int)puVar2;
      *puVar2 = 1;
      goto LAB_0c2707d6;
    }
    *param_3 = 0;
  }
  else {
LAB_0c2707d6:
    puVar2 = (undefined1 *)FUN_0c1306b4(param_2);
    if (puVar2 != (undefined1 *)0x0) {
      puVar3 = (undefined1 *)FUN_0c130bb0(puVar2,0x3d);
      if (puVar3 == (undefined1 *)0x0) {
        FUN_0c2747fc(*(undefined4 *)(param_1 + 0x2c0),0x2cb4866c);
        puVar9 = (undefined1 *)0x1;
        puVar10 = (undefined1 *)0x0;
        goto LAB_0c2708dc;
      }
      cVar1 = puVar3[1];
      puStack_48 = puVar3 + 1;
      *puVar3 = 0;
      if (puVar2 < puVar3) {
        puVar10 = puVar2;
        if (cVar1 == '(') {
          if (puVar9 != (undefined1 *)0x0) goto LAB_0c2709fa;
LAB_0c270b02:
          iVar8 = FUN_0c26f6a8(param_1,0,&puStack_48,&puStack_44,&iStack_40,0,0,apuStack_34);
          if (iVar8 < 0) goto LAB_0c2709e6;
          iVar8 = *param_4;
          puVar3 = (undefined1 *)async_complete_screen_state_change(1,0x48);
          if (puVar3 == (undefined1 *)0x0) {
            puVar10 = apuStack_34[0];
            puVar9 = (undefined1 *)0x1;
            goto LAB_0c2708dc;
          }
          *(int *)(puVar3 + 4) = iVar8;
          *puVar3 = 1;
          if (iVar8 != 0) {
            *(undefined4 *)(puVar3 + 8) = *(undefined4 *)(iVar8 + 0x24);
            *(undefined1 **)(iVar8 + 0x24) = puVar3;
          }
          *param_4 = (int)puVar3;
          *(undefined1 **)(puVar3 + 0x20) = apuStack_34[0];
          apuStack_34[0] = (undefined1 *)0x0;
          if (iStack_40 != 0) {
            iVar8 = FUN_0c1306b4();
            *(int *)(puVar3 + 0x18) = iVar8;
            if (iVar8 == 0) goto LAB_0c270b68;
          }
        }
        else {
LAB_0c27080a:
          if (cVar1 == '@') {
            if (puVar9 != (undefined1 *)0x0) goto LAB_0c2709fa;
            puVar9 = (undefined1 *)0x0;
            do {
              puStack_48 = puStack_48 + 1;
              iVar8 = FUN_0c26f6a8(param_1,0x2c,&puStack_48,&puStack_44,&iStack_40,&iStack_3c,
                                   &iStack_38,apuStack_34);
              if (iVar8 < 0) {
LAB_0c270ba0:
                puVar10 = apuStack_34[0];
                puVar9 = (undefined1 *)0x1;
                goto LAB_0c2708dc;
              }
              if ((puVar9 == (undefined1 *)0x0) &&
                 (puVar3 = (undefined1 *)*param_4, puVar9 = puVar3, iVar8 == 0x2c)) {
                puVar9 = (undefined1 *)async_complete_screen_state_change(1,0x48);
                if (puVar9 == (undefined1 *)0x0) goto LAB_0c270ba0;
                *(undefined1 **)(puVar9 + 4) = puVar3;
                *puVar9 = 1;
                if (puVar3 != (undefined1 *)0x0) {
                  *(undefined4 *)(puVar9 + 8) = *(undefined4 *)(puVar3 + 0x24);
                  *(undefined1 **)(puVar3 + 0x24) = puVar9;
                }
              }
              iVar5 = FUN_0c26fe9c(puVar9,puStack_44,1,&bStack_49);
              if (iVar5 == 0) {
                puVar10 = apuStack_34[0];
                puVar9 = (undefined1 *)0x1;
                goto LAB_0c2708dc;
              }
              *(undefined1 **)(iVar5 + 0x20) = apuStack_34[0];
              uVar6 = *(undefined4 *)(param_1 + 0x2c0);
              *(undefined4 *)(iVar5 + 0x40) = uVar6;
              apuStack_34[0] = (undefined1 *)0x0;
              if (bStack_49 == 0x1a) {
                if ((int)(uint)(*(int *)(iVar5 + 0x30) == 0) <= *(int *)(iVar5 + 0x34)) {
                  FUN_0c2747fc(uVar6,0x2cb4861c);
                  goto LAB_0c270b68;
                }
                aod_alarm_cb(*(undefined4 *)(iVar5 + 0xc));
                *(undefined8 *)(iVar5 + 0x30) = 0xffffffffffffffff;
                *(undefined4 *)(iVar5 + 0xc) = 0;
                bStack_49 = 0;
              }
              if (iStack_3c != 0) {
                iVar7 = FUN_0c1306b4();
                *(int *)(iVar5 + 0x14) = iVar7;
                if (iVar7 == 0) goto LAB_0c270b68;
              }
              if (iStack_40 != 0) {
                iVar7 = FUN_0c1306b4();
                *(int *)(iVar5 + 0x18) = iVar7;
                if (iVar7 == 0) goto LAB_0c270b68;
              }
              if (iStack_38 != 0) {
                iVar7 = FUN_0c1306b4();
                *(int *)(iVar5 + 0x1c) = iVar7;
                if (iVar7 == 0) goto LAB_0c270b68;
              }
            } while (iVar8 != 0);
            puVar3 = *(undefined1 **)(*param_4 + 0x24);
          }
          else {
            if (cVar1 == '<') {
              if (puVar9 != (undefined1 *)0x0) {
LAB_0c2709fa:
                iVar8 = *param_4;
                goto LAB_0c2709fe;
              }
              puStack_48 = puVar3 + 2;
              puVar4 = (undefined1 *)
                       FUN_0c26f6a8(param_1,0,&puStack_48,&puStack_44,&iStack_40,0,&iStack_38,
                                    apuStack_34);
              if ((int)puVar4 < 0) {
LAB_0c2709e6:
                puVar10 = apuStack_34[0];
                puVar9 = (undefined1 *)0x1;
                goto LAB_0c2708dc;
              }
              puVar3 = (undefined1 *)FUN_0c26fe9c(*param_4,puStack_44,0,&bStack_49);
              if (puVar3 == (undefined1 *)0x0) {
                puVar10 = apuStack_34[0];
                puVar9 = (undefined1 *)0x1;
                goto LAB_0c2708dc;
              }
              *(undefined1 **)(puVar3 + 0x20) = apuStack_34[0];
              uVar6 = *(undefined4 *)(param_1 + 0x2c0);
              *(undefined4 *)(puVar3 + 0x40) = uVar6;
              apuStack_34[0] = puVar9;
              if (bStack_49 == 0x1a) {
                if ((int)(uint)(*(int *)(puVar3 + 0x30) == 0) <= *(int *)(puVar3 + 0x34)) {
                  FUN_0c2747fc(uVar6,0x2cb4861c);
                  puVar10 = (undefined1 *)0x0;
                  puVar9 = (undefined1 *)0x1;
                  goto LAB_0c2708dc;
                }
                aod_alarm_cb(*(undefined4 *)(puVar3 + 0xc));
                *(undefined4 *)(puVar3 + 0xc) = 0;
                *(undefined4 *)(puVar3 + 0x30) = 0xffffffff;
                *(undefined4 *)(puVar3 + 0x34) = 0xffffffff;
                bStack_49 = param_5;
              }
            }
            else {
              if (puVar9 != (undefined1 *)0x0) goto LAB_0c2709fa;
              puVar4 = (undefined1 *)
                       FUN_0c26f6a8(param_1,0,&puStack_48,&puStack_44,&iStack_40,&iStack_3c,
                                    &iStack_38,apuStack_34);
              if ((int)puVar4 < 0) goto LAB_0c2709e6;
              iVar8 = *param_4;
              puVar9 = apuStack_34[0];
LAB_0c270854:
              iVar5 = FUN_0c1306b4(puStack_44);
              if (iVar5 == 0) {
                puVar10 = puVar9;
                puVar9 = (undefined1 *)0x1;
                goto LAB_0c2708dc;
              }
              puVar3 = (undefined1 *)async_complete_screen_state_change(1,0x48);
              if (puVar3 == (undefined1 *)0x0) {
                aod_alarm_cb(iVar5);
                puVar10 = puVar9;
                puVar9 = (undefined1 *)0x1;
                goto LAB_0c2708dc;
              }
              *puVar3 = 2;
              *(int *)(puVar3 + 4) = iVar8;
              if (iVar8 != 0) {
                *(undefined4 *)(puVar3 + 8) = *(undefined4 *)(iVar8 + 0x24);
                *(undefined1 **)(iVar8 + 0x24) = puVar3;
              }
              *(int *)(puVar3 + 0xc) = iVar5;
              *(undefined1 **)(puVar3 + 0x20) = puVar9;
              apuStack_34[0] = (undefined1 *)0x0;
              if (iStack_3c != 0) {
                iVar8 = FUN_0c1306b4();
                *(int *)(puVar3 + 0x14) = iVar8;
                if (iVar8 == 0) goto LAB_0c270b68;
              }
            }
            if (iStack_40 != 0) {
              iVar8 = FUN_0c1306b4();
              *(int *)(puVar3 + 0x18) = iVar8;
              if (iVar8 == 0) goto LAB_0c270b68;
            }
            if (iStack_38 != 0) {
              iVar8 = FUN_0c1306b4();
              *(int *)(puVar3 + 0x1c) = iVar8;
              if (iVar8 == 0) goto LAB_0c270b68;
            }
            if (puVar4 != (undefined1 *)0x0) {
              *puStack_48 = (char)puVar4;
              FUN_0c2747fc(*(undefined4 *)(param_1 + 0x2c0),0x2cb48640);
            }
          }
        }
        if (puVar10 == (undefined1 *)0x0) {
          puVar10 = (undefined1 *)0x0;
          puVar9 = (undefined1 *)0x0;
        }
        else {
          iVar8 = FUN_0c1306b4(puVar10);
          *(int *)(puVar3 + 0x10) = iVar8;
          puVar10 = (undefined1 *)0x0;
          puVar9 = (undefined1 *)(uint)(iVar8 == 0);
        }
      }
      else {
        if (cVar1 == '(') {
          if (puVar9 == (undefined1 *)0x0) {
            puVar10 = (undefined1 *)0x0;
            goto LAB_0c270b02;
          }
          puVar10 = (undefined1 *)0x0;
          goto LAB_0c2709fa;
        }
        if ((cVar1 != ')') || (puVar3[2] != '\0')) {
          puVar10 = (undefined1 *)0x0;
          goto LAB_0c27080a;
        }
        iVar8 = *param_4;
        puVar10 = (undefined1 *)0x0;
        if (puVar9 != (undefined1 *)0x0) {
LAB_0c2709fe:
          puVar9 = (undefined1 *)0x0;
          puVar4 = puVar9;
          puStack_44 = puStack_48;
          goto LAB_0c270854;
        }
        if (*param_3 != iVar8) {
          *param_4 = *(int *)(iVar8 + 4);
          puVar9 = puVar10;
          goto LAB_0c2708dc;
        }
        FUN_0c2747fc(*(undefined4 *)(param_1 + 0x2c0),0x2cb48600);
LAB_0c270b68:
        puVar10 = (undefined1 *)0x0;
        puVar9 = (undefined1 *)0x1;
      }
      goto LAB_0c2708dc;
    }
  }
  puVar10 = (undefined1 *)0x0;
  puVar9 = (undefined1 *)0x1;
  puVar2 = (undefined1 *)0x0;
LAB_0c2708dc:
  aod_alarm_cb(puVar2);
  FUN_0c25fd7c(puVar10);
  return puVar9;
}


