// FUN_0c0fa0a8 @ 0xc0fa0a8  (thumb)

void FUN_0c0fa0a8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r6;
  int unaff_r8;
  int iVar3;
  
  if (param_1 == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 4);
  if ((*(ushort *)(param_1 + 0xe) & 0xf) == 8) {
    iVar1 = 8;
    if (iVar2 != 0) goto LAB_0c0fa524;
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 != 0) goto LAB_0c0fa524;
  }
  else {
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 8);
      if (iVar2 == 0) goto LAB_0c0fa3c8;
LAB_0c0fa22e:
      unaff_r6 = *(int *)(iVar2 + 4);
      if ((*(ushort *)(iVar2 + 0xe) & 0xf) == 8) {
        iVar1 = 8;
        if (unaff_r6 != 0) goto LAB_0c0fa524;
        iVar1 = *(int *)(iVar2 + 8);
        if (iVar1 != 0) goto LAB_0c0fa524;
LAB_0c0fa4d0:
        if (*(int *)(iVar2 + 0x10) != 0) {
          aod_alarm_cb();
        }
      }
      else if (unaff_r6 == 0) {
        unaff_r6 = *(int *)(iVar2 + 8);
        if (unaff_r6 != 0) goto LAB_0c0fa2e0;
      }
      else {
        unaff_r8 = *(int *)(unaff_r6 + 4);
        if ((*(ushort *)(unaff_r6 + 0xe) & 0xf) == 8) {
          iVar1 = 8;
          if (unaff_r8 != 0) goto LAB_0c0fa524;
          iVar1 = *(int *)(unaff_r6 + 8);
          if (iVar1 != 0) goto LAB_0c0fa524;
LAB_0c0fa444:
          if (*(int *)(unaff_r6 + 0x10) != 0) {
            aod_alarm_cb();
          }
        }
        else if (unaff_r8 == 0) {
          unaff_r8 = *(int *)(unaff_r6 + 8);
          if (unaff_r8 != 0) goto LAB_0c0fa296;
        }
        else {
          if ((*(ushort *)(unaff_r8 + 0xe) & 0xf) == 8) {
            iVar1 = 8;
            if (*(int *)(unaff_r8 + 4) != 0) goto LAB_0c0fa524;
            iVar1 = *(int *)(unaff_r8 + 8);
            if (iVar1 != 0) goto LAB_0c0fa524;
          }
          FUN_0c0fa0a8();
          FUN_0c0fa0a8(*(undefined4 *)(unaff_r8 + 8));
          if (((*(ushort *)(unaff_r8 + 0xe) & 0xf) == 8) && (*(int *)(unaff_r8 + 0x10) != 0)) {
            aod_alarm_cb();
          }
          aod_alarm_cb(unaff_r8);
          unaff_r8 = *(int *)(unaff_r6 + 8);
          if (unaff_r8 != 0) {
LAB_0c0fa296:
            if ((*(ushort *)(unaff_r8 + 0xe) & 0xf) == 8) {
              iVar1 = 8;
              if (*(int *)(unaff_r8 + 4) != 0) goto LAB_0c0fa524;
              iVar1 = *(int *)(unaff_r8 + 8);
              if (iVar1 != 0) goto LAB_0c0fa524;
            }
            FUN_0c0fa0a8();
            FUN_0c0fa0a8(*(undefined4 *)(unaff_r8 + 8));
            if (((*(ushort *)(unaff_r8 + 0xe) & 0xf) == 8) && (*(int *)(unaff_r8 + 0x10) != 0)) {
              aod_alarm_cb();
            }
            aod_alarm_cb(unaff_r8);
          }
          if ((*(ushort *)(unaff_r6 + 0xe) & 0xf) == 8) goto LAB_0c0fa444;
        }
        aod_alarm_cb(unaff_r6);
        unaff_r6 = *(int *)(iVar2 + 8);
        if (unaff_r6 != 0) {
LAB_0c0fa2e0:
          unaff_r8 = *(int *)(unaff_r6 + 4);
          if ((*(ushort *)(unaff_r6 + 0xe) & 0xf) == 8) {
            iVar1 = 8;
            if (unaff_r8 != 0) goto LAB_0c0fa524;
            iVar1 = *(int *)(unaff_r6 + 8);
            if (iVar1 != 0) goto LAB_0c0fa524;
LAB_0c0fa4f2:
            if (*(int *)(unaff_r6 + 0x10) != 0) {
              aod_alarm_cb();
            }
          }
          else if (unaff_r8 == 0) {
            unaff_r8 = *(int *)(unaff_r6 + 8);
            if (unaff_r8 != 0) goto LAB_0c0fa368;
          }
          else {
            iVar3 = *(int *)(unaff_r8 + 4);
            if ((*(ushort *)(unaff_r8 + 0xe) & 0xf) == 8) {
              iVar1 = 8;
              if (iVar3 != 0) goto LAB_0c0fa524;
              iVar3 = *(int *)(unaff_r8 + 8);
              if (iVar3 != 0) goto LAB_0c0fa524;
            }
            else {
              if (iVar3 != 0) {
                if ((*(ushort *)(iVar3 + 0xe) & 0xf) == 8) {
                  iVar1 = 8;
                  if (*(int *)(iVar3 + 4) != 0) goto LAB_0c0fa524;
                  iVar1 = *(int *)(iVar3 + 8);
                  if (iVar1 != 0) goto LAB_0c0fa524;
                }
                FUN_0c0fa0a8();
                FUN_0c0fa0a8(*(undefined4 *)(iVar3 + 8));
                if (((*(ushort *)(iVar3 + 0xe) & 0xf) == 8) && (*(int *)(iVar3 + 0x10) != 0)) {
                  aod_alarm_cb();
                }
                aod_alarm_cb(iVar3);
              }
              iVar3 = *(int *)(unaff_r8 + 8);
            }
            FUN_0c0fa0a8(iVar3);
            if ((*(ushort *)(unaff_r8 + 0xe) & 0xf) == 8) goto LAB_0c0fa52e;
            while( true ) {
              aod_alarm_cb(unaff_r8);
              unaff_r8 = *(int *)(unaff_r6 + 8);
              if (unaff_r8 == 0) break;
LAB_0c0fa368:
              if (((*(ushort *)(unaff_r8 + 0xe) & 0xf) != 8) ||
                 ((iVar1 = 8, *(int *)(unaff_r8 + 4) == 0 &&
                  (iVar1 = *(int *)(unaff_r8 + 8), iVar1 == 0)))) {
                FUN_0c0fa0a8();
                FUN_0c0fa0a8(*(undefined4 *)(unaff_r8 + 8));
                if (((*(ushort *)(unaff_r8 + 0xe) & 0xf) == 8) && (*(int *)(unaff_r8 + 0x10) != 0))
                {
                  aod_alarm_cb();
                }
                aod_alarm_cb(unaff_r8);
                break;
              }
LAB_0c0fa524:
              FUN_0c124180(0x2cb2593c,0x3b,0,iVar1,param_4);
LAB_0c0fa52e:
              if (*(int *)(unaff_r8 + 0x10) != 0) {
                aod_alarm_cb();
              }
            }
            if ((*(ushort *)(unaff_r6 + 0xe) & 0xf) == 8) goto LAB_0c0fa4f2;
          }
          aod_alarm_cb(unaff_r6);
        }
        if ((*(ushort *)(iVar2 + 0xe) & 0xf) == 8) goto LAB_0c0fa4d0;
      }
      aod_alarm_cb(iVar2);
    }
    else {
      unaff_r6 = *(int *)(iVar2 + 4);
      if ((*(ushort *)(iVar2 + 0xe) & 0xf) == 8) {
        iVar1 = 8;
        if (unaff_r6 != 0) goto LAB_0c0fa524;
        iVar1 = *(int *)(iVar2 + 8);
        if (iVar1 != 0) goto LAB_0c0fa524;
LAB_0c0fa4bc:
        if (*(int *)(iVar2 + 0x10) != 0) {
          aod_alarm_cb();
        }
      }
      else if (unaff_r6 == 0) {
        unaff_r6 = *(int *)(iVar2 + 8);
        if (unaff_r6 != 0) goto LAB_0c0fa17c;
      }
      else {
        unaff_r8 = *(int *)(unaff_r6 + 4);
        if ((*(ushort *)(unaff_r6 + 0xe) & 0xf) == 8) {
          iVar1 = 8;
          if (unaff_r8 != 0) goto LAB_0c0fa524;
          iVar1 = *(int *)(unaff_r6 + 8);
          if (iVar1 != 0) goto LAB_0c0fa524;
LAB_0c0fa410:
          if (*(int *)(unaff_r6 + 0x10) != 0) {
            aod_alarm_cb();
          }
        }
        else if (unaff_r8 == 0) {
          unaff_r8 = *(int *)(unaff_r6 + 8);
          if (unaff_r8 != 0) goto LAB_0c0fa132;
        }
        else {
          if ((*(ushort *)(unaff_r8 + 0xe) & 0xf) == 8) {
            iVar1 = 8;
            if (*(int *)(unaff_r8 + 4) != 0) goto LAB_0c0fa524;
            iVar1 = *(int *)(unaff_r8 + 8);
            if (iVar1 != 0) goto LAB_0c0fa524;
          }
          FUN_0c0fa0a8();
          FUN_0c0fa0a8(*(undefined4 *)(unaff_r8 + 8));
          if (((*(ushort *)(unaff_r8 + 0xe) & 0xf) == 8) && (*(int *)(unaff_r8 + 0x10) != 0)) {
            aod_alarm_cb();
          }
          aod_alarm_cb(unaff_r8);
          unaff_r8 = *(int *)(unaff_r6 + 8);
          if (unaff_r8 != 0) {
LAB_0c0fa132:
            if ((*(ushort *)(unaff_r8 + 0xe) & 0xf) == 8) {
              iVar1 = 8;
              if (*(int *)(unaff_r8 + 4) != 0) goto LAB_0c0fa524;
              iVar1 = *(int *)(unaff_r8 + 8);
              if (iVar1 != 0) goto LAB_0c0fa524;
            }
            FUN_0c0fa0a8();
            FUN_0c0fa0a8(*(undefined4 *)(unaff_r8 + 8));
            if (((*(ushort *)(unaff_r8 + 0xe) & 0xf) == 8) && (*(int *)(unaff_r8 + 0x10) != 0)) {
              aod_alarm_cb();
            }
            aod_alarm_cb(unaff_r8);
          }
          if ((*(ushort *)(unaff_r6 + 0xe) & 0xf) == 8) goto LAB_0c0fa410;
        }
        aod_alarm_cb(unaff_r6);
        unaff_r6 = *(int *)(iVar2 + 8);
        if (unaff_r6 != 0) {
LAB_0c0fa17c:
          unaff_r8 = *(int *)(unaff_r6 + 4);
          if ((*(ushort *)(unaff_r6 + 0xe) & 0xf) == 8) {
            iVar1 = 8;
            if (unaff_r8 != 0) goto LAB_0c0fa524;
            iVar1 = *(int *)(unaff_r6 + 8);
            if (iVar1 != 0) goto LAB_0c0fa524;
LAB_0c0fa42a:
            if (*(int *)(unaff_r6 + 0x10) != 0) {
              aod_alarm_cb();
            }
          }
          else if (unaff_r8 == 0) {
            unaff_r8 = *(int *)(unaff_r6 + 8);
            if (unaff_r8 != 0) goto LAB_0c0fa1d0;
          }
          else {
            if ((*(ushort *)(unaff_r8 + 0xe) & 0xf) == 8) {
              iVar1 = 8;
              if (*(int *)(unaff_r8 + 4) != 0) goto LAB_0c0fa524;
              iVar1 = *(int *)(unaff_r8 + 8);
              if (iVar1 != 0) goto LAB_0c0fa524;
            }
            FUN_0c0fa0a8();
            FUN_0c0fa0a8(*(undefined4 *)(unaff_r8 + 8));
            if (((*(ushort *)(unaff_r8 + 0xe) & 0xf) == 8) && (*(int *)(unaff_r8 + 0x10) != 0)) {
              aod_alarm_cb();
            }
            aod_alarm_cb(unaff_r8);
            unaff_r8 = *(int *)(unaff_r6 + 8);
            if (unaff_r8 != 0) {
LAB_0c0fa1d0:
              if ((*(ushort *)(unaff_r8 + 0xe) & 0xf) == 8) {
                iVar1 = 8;
                if (*(int *)(unaff_r8 + 4) != 0) goto LAB_0c0fa524;
                iVar1 = *(int *)(unaff_r8 + 8);
                if (iVar1 != 0) goto LAB_0c0fa524;
              }
              FUN_0c0fa0a8();
              FUN_0c0fa0a8(*(undefined4 *)(unaff_r8 + 8));
              if (((*(ushort *)(unaff_r8 + 0xe) & 0xf) == 8) && (*(int *)(unaff_r8 + 0x10) != 0)) {
                aod_alarm_cb();
              }
              aod_alarm_cb(unaff_r8);
            }
            if ((*(ushort *)(unaff_r6 + 0xe) & 0xf) == 8) goto LAB_0c0fa42a;
          }
          aod_alarm_cb(unaff_r6);
        }
        if ((*(ushort *)(iVar2 + 0xe) & 0xf) == 8) goto LAB_0c0fa4bc;
      }
      aod_alarm_cb(iVar2);
      iVar2 = *(int *)(param_1 + 8);
      if (iVar2 != 0) goto LAB_0c0fa22e;
    }
    if ((*(ushort *)(param_1 + 0xe) & 0xf) != 8) goto LAB_0c0fa3c8;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    aod_alarm_cb();
    aod_alarm_cb(param_1);
    return;
  }
LAB_0c0fa3c8:
  aod_alarm_cb(param_1);
  return;
}


