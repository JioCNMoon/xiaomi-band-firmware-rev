// gatt_msg_dispatch @ 0xc053370  (thumb)

int gatt_msg_dispatch(byte *param_1,int param_2,byte *param_3,int param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  bool bVar13;
  undefined8 uVar14;
  byte *pbStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  int iStack_4;
  
  if (param_1 == (byte *)0x0) {
    return 0;
  }
  iVar10 = 0;
  iVar7 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  pbStack_4c = (byte *)0x0;
  iVar6 = 1;
  piStack_3c = &iStack_4;
  pbVar12 = param_1 + param_2;
  pbVar11 = param_3;
  iStack_4 = param_4;
  do {
    uVar4 = (uint)*pbVar11;
    if (uVar4 == 0) {
      return iVar10;
    }
    if (pbVar12 <= param_1) {
      return iVar10;
    }
    if (iVar6 == 2) {
      iVar7 = 0;
      pbStack_4c = pbVar11;
LAB_0c0533e6:
      if (uVar4 - 0x30 < 10) {
        iVar6 = 3;
      }
      else {
        if (pbStack_4c < pbVar11) {
          if ((int)pbVar11 - (int)pbStack_4c < 0x100) {
            iVar7 = screen_lock_state_monitor_init(pbStack_4c,(int)pbVar11 - (int)pbStack_4c,10);
            goto LAB_0c053420;
          }
LAB_0c0533fc:
          bVar1 = pbVar11[1];
          if (((*pbVar11 & 0xdf) == 0x43) && (*param_1 != bVar1)) {
            iVar7 = 1;
            goto LAB_0c053424;
          }
          pbVar9 = pbVar12;
          if ((bVar1 != 0) &&
             (pbVar8 = (byte *)func_0x0c434920(param_1,bVar1,(int)pbVar12 - (int)param_1),
             pbVar8 != (byte *)0x0)) goto joined_r0x0c05351e;
        }
        else {
LAB_0c053420:
          if (iVar7 == 0) goto LAB_0c0533fc;
LAB_0c053424:
          pbVar8 = param_1 + iVar7;
joined_r0x0c05351e:
          pbVar9 = pbVar8;
          if (pbVar12 < pbVar8) {
            return iVar10;
          }
        }
        bVar1 = *pbVar11;
        piVar3 = piStack_3c + 1;
        pbVar8 = (byte *)*piStack_3c;
        iVar10 = iVar10 + 1;
        iVar7 = (int)pbVar9 - (int)param_1;
        if (bVar1 == 0x53) {
LAB_0c053450:
          if (iVar7 == 0) {
LAB_0c0534a2:
            piStack_3c = piVar3;
            if (pbVar8 == (byte *)0x0) goto LAB_0c053544;
            iVar7 = 0;
          }
          else {
            piStack_3c = piVar3;
            if (pbVar8 == (byte *)0x0) goto LAB_0c053544;
            func_0x0c4349f0(pbVar8,param_1,iVar7);
            pbVar8[iVar7] = 0;
          }
        }
        else {
          if (bVar1 < 0x54) {
            if ((bVar1 & 0xfd) == 0x45) {
LAB_0c053480:
              if (iVar7 != 0) {
                piStack_3c = piVar3;
                if (pbVar8 == (byte *)0x0) goto LAB_0c053544;
                if (iVar7 < 0x100) {
                  uVar14 = bt_app_init(param_1,iVar7);
                }
                else {
                  uVar14 = 0;
                }
                *(undefined8 *)pbVar8 = uVar14;
                goto LAB_0c05347c;
              }
              goto LAB_0c0534a2;
            }
            bVar13 = bVar1 == 0x43;
          }
          else {
            if (0x67 < bVar1) {
              if (bVar1 == 0x73) goto LAB_0c053450;
              goto LAB_0c053544;
            }
            if (100 < bVar1) goto LAB_0c053480;
            bVar13 = bVar1 == 99;
          }
          if (bVar13) {
            if (iVar7 == 0) goto LAB_0c0534a2;
            piStack_3c = piVar3;
            if (pbVar8 != (byte *)0x0) {
              *pbVar8 = *param_1;
              goto LAB_0c05347c;
            }
          }
LAB_0c053544:
          iVar6 = *piStack_3c;
          piStack_3c = piStack_3c + 1;
          if ((iVar6 != 0) && (iVar7 != 0)) {
            if (bVar1 == 0x6f) {
              if (iVar7 < 0x100) {
                uVar5 = 8;
                goto LAB_0c0534dc;
              }
LAB_0c0534f6:
              uStack_44 = 0;
LAB_0c0534e4:
              puVar2 = &uStack_44;
            }
            else {
              if (0x6f < bVar1) {
                if (bVar1 == 0x75) {
                  if (0xff < iVar7) goto LAB_0c0534f6;
                  uVar5 = 10;
                  goto LAB_0c0534dc;
                }
                bVar13 = bVar1 == 0x78;
LAB_0c053568:
                if (!bVar13) {
                  return iVar10;
                }
                if (0xff < iVar7) goto LAB_0c0534f6;
                uVar5 = 0x10;
LAB_0c0534dc:
                uStack_44 = screen_lock_state_monitor_init(param_1,iVar7,uVar5);
                goto LAB_0c0534e4;
              }
              if ((bVar1 != 100) && (bVar1 != 0x69)) {
                bVar13 = bVar1 == 0x58;
                goto LAB_0c053568;
              }
              if (iVar7 < 0x100) {
                uStack_40 = screen_lock_state_monitor_init(param_1,iVar7,10);
              }
              else {
                uStack_40 = 0;
              }
              puVar2 = &uStack_40;
            }
            func_0x0c4349f0(iVar6,puVar2,4);
          }
        }
LAB_0c05347c:
        iVar6 = 1;
        param_1 = pbVar9;
      }
    }
    else {
      if (iVar6 == 3) goto LAB_0c0533e6;
      if (iVar6 == 1) {
        if (uVar4 == 0x25) {
          iVar6 = 2;
        }
        else {
          pbVar8 = param_1 + 1;
          bVar1 = *param_1;
          param_1 = pbVar8;
          if ((bVar1 != uVar4) && (pbVar11 + -2 != param_3)) {
            return iVar10;
          }
        }
      }
    }
    pbVar11 = pbVar11 + 1;
  } while( true );
}


