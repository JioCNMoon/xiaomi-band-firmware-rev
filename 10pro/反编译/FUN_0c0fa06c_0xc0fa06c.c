// FUN_0c0fa06c @ 0xc0fa06c  (thumb)

int FUN_0c0fa06c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int unaff_r6;
  int unaff_r8;
  int iVar6;
  
  Malformat();
  iVar1 = FUN_0c0fad48(param_1);
  if (iVar1 < 0) {
LAB_0c0fa094:
    fzjFD();
    return iVar1;
  }
  if (*(int *)(param_1 + 4) != 0) {
    psVar3 = (short *)(*(int *)(param_1 + 4) + 0xc);
    *psVar3 = *psVar3 + 1;
    goto LAB_0c0fa094;
  }
  FUN_0c124180(0x2cb25918,0x43);
  iVar2 = *(int *)(param_4 + iVar1);
  if (iVar2 == 0) {
    return 0;
  }
  iVar5 = *(int *)(iVar2 + 4);
  if ((*(ushort *)(iVar2 + 0xe) & 0xf) == 8) {
    iVar4 = 8;
    if (iVar5 != 0) goto LAB_0c0fa524;
    iVar4 = *(int *)(iVar2 + 8);
    if (iVar4 != 0) goto LAB_0c0fa524;
  }
  else {
    if (iVar5 == 0) {
      iVar5 = *(int *)(iVar2 + 8);
      if (iVar5 == 0) goto LAB_0c0fa3c8;
LAB_0c0fa22e:
      unaff_r6 = *(int *)(iVar5 + 4);
      if ((*(ushort *)(iVar5 + 0xe) & 0xf) == 8) {
        iVar4 = 8;
        if (unaff_r6 != 0) goto LAB_0c0fa524;
        iVar4 = *(int *)(iVar5 + 8);
        if (iVar4 != 0) goto LAB_0c0fa524;
LAB_0c0fa4d0:
        if (*(int *)(iVar5 + 0x10) != 0) {
          aod_alarm_cb();
        }
      }
      else if (unaff_r6 == 0) {
        unaff_r6 = *(int *)(iVar5 + 8);
        if (unaff_r6 != 0) goto LAB_0c0fa2e0;
      }
      else {
        unaff_r8 = *(int *)(unaff_r6 + 4);
        if ((*(ushort *)(unaff_r6 + 0xe) & 0xf) == 8) {
          iVar4 = 8;
          if (unaff_r8 != 0) goto LAB_0c0fa524;
          iVar4 = *(int *)(unaff_r6 + 8);
          if (iVar4 != 0) goto LAB_0c0fa524;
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
            iVar4 = 8;
            if (*(int *)(unaff_r8 + 4) != 0) goto LAB_0c0fa524;
            iVar4 = *(int *)(unaff_r8 + 8);
            if (iVar4 != 0) goto LAB_0c0fa524;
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
              iVar4 = 8;
              if (*(int *)(unaff_r8 + 4) != 0) goto LAB_0c0fa524;
              iVar4 = *(int *)(unaff_r8 + 8);
              if (iVar4 != 0) goto LAB_0c0fa524;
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
        unaff_r6 = *(int *)(iVar5 + 8);
        if (unaff_r6 != 0) {
LAB_0c0fa2e0:
          unaff_r8 = *(int *)(unaff_r6 + 4);
          if ((*(ushort *)(unaff_r6 + 0xe) & 0xf) == 8) {
            iVar4 = 8;
            if (unaff_r8 != 0) goto LAB_0c0fa524;
            iVar4 = *(int *)(unaff_r6 + 8);
            if (iVar4 != 0) goto LAB_0c0fa524;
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
            iVar6 = *(int *)(unaff_r8 + 4);
            if ((*(ushort *)(unaff_r8 + 0xe) & 0xf) == 8) {
              iVar4 = 8;
              if (iVar6 != 0) goto LAB_0c0fa524;
              iVar6 = *(int *)(unaff_r8 + 8);
              if (iVar6 != 0) goto LAB_0c0fa524;
            }
            else {
              if (iVar6 != 0) {
                if ((*(ushort *)(iVar6 + 0xe) & 0xf) == 8) {
                  iVar4 = 8;
                  if (*(int *)(iVar6 + 4) != 0) goto LAB_0c0fa524;
                  iVar4 = *(int *)(iVar6 + 8);
                  if (iVar4 != 0) goto LAB_0c0fa524;
                }
                FUN_0c0fa0a8();
                FUN_0c0fa0a8(*(undefined4 *)(iVar6 + 8));
                if (((*(ushort *)(iVar6 + 0xe) & 0xf) == 8) && (*(int *)(iVar6 + 0x10) != 0)) {
                  aod_alarm_cb();
                }
                aod_alarm_cb(iVar6);
              }
              iVar6 = *(int *)(unaff_r8 + 8);
            }
            FUN_0c0fa0a8(iVar6);
            if ((*(ushort *)(unaff_r8 + 0xe) & 0xf) == 8) goto LAB_0c0fa52e;
            while( true ) {
              aod_alarm_cb(unaff_r8);
              unaff_r8 = *(int *)(unaff_r6 + 8);
              if (unaff_r8 == 0) break;
LAB_0c0fa368:
              if (((*(ushort *)(unaff_r8 + 0xe) & 0xf) != 8) ||
                 ((iVar4 = 8, *(int *)(unaff_r8 + 4) == 0 &&
                  (iVar4 = *(int *)(unaff_r8 + 8), iVar4 == 0)))) {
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
              FUN_0c124180(0x2cb2593c,0x3b,0,iVar4,param_4,iVar1,param_1);
LAB_0c0fa52e:
              if (*(int *)(unaff_r8 + 0x10) != 0) {
                aod_alarm_cb();
              }
            }
            if ((*(ushort *)(unaff_r6 + 0xe) & 0xf) == 8) goto LAB_0c0fa4f2;
          }
          aod_alarm_cb(unaff_r6);
        }
        if ((*(ushort *)(iVar5 + 0xe) & 0xf) == 8) goto LAB_0c0fa4d0;
      }
      aod_alarm_cb(iVar5);
    }
    else {
      unaff_r6 = *(int *)(iVar5 + 4);
      if ((*(ushort *)(iVar5 + 0xe) & 0xf) == 8) {
        iVar4 = 8;
        if (unaff_r6 != 0) goto LAB_0c0fa524;
        iVar4 = *(int *)(iVar5 + 8);
        if (iVar4 != 0) goto LAB_0c0fa524;
LAB_0c0fa4bc:
        if (*(int *)(iVar5 + 0x10) != 0) {
          aod_alarm_cb();
        }
      }
      else if (unaff_r6 == 0) {
        unaff_r6 = *(int *)(iVar5 + 8);
        if (unaff_r6 != 0) goto LAB_0c0fa17c;
      }
      else {
        unaff_r8 = *(int *)(unaff_r6 + 4);
        if ((*(ushort *)(unaff_r6 + 0xe) & 0xf) == 8) {
          iVar4 = 8;
          if (unaff_r8 != 0) goto LAB_0c0fa524;
          iVar4 = *(int *)(unaff_r6 + 8);
          if (iVar4 != 0) goto LAB_0c0fa524;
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
            iVar4 = 8;
            if (*(int *)(unaff_r8 + 4) != 0) goto LAB_0c0fa524;
            iVar4 = *(int *)(unaff_r8 + 8);
            if (iVar4 != 0) goto LAB_0c0fa524;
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
              iVar4 = 8;
              if (*(int *)(unaff_r8 + 4) != 0) goto LAB_0c0fa524;
              iVar4 = *(int *)(unaff_r8 + 8);
              if (iVar4 != 0) goto LAB_0c0fa524;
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
        unaff_r6 = *(int *)(iVar5 + 8);
        if (unaff_r6 != 0) {
LAB_0c0fa17c:
          unaff_r8 = *(int *)(unaff_r6 + 4);
          if ((*(ushort *)(unaff_r6 + 0xe) & 0xf) == 8) {
            iVar4 = 8;
            if (unaff_r8 != 0) goto LAB_0c0fa524;
            iVar4 = *(int *)(unaff_r6 + 8);
            if (iVar4 != 0) goto LAB_0c0fa524;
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
              iVar4 = 8;
              if (*(int *)(unaff_r8 + 4) != 0) goto LAB_0c0fa524;
              iVar4 = *(int *)(unaff_r8 + 8);
              if (iVar4 != 0) goto LAB_0c0fa524;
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
                iVar4 = 8;
                if (*(int *)(unaff_r8 + 4) != 0) goto LAB_0c0fa524;
                iVar4 = *(int *)(unaff_r8 + 8);
                if (iVar4 != 0) goto LAB_0c0fa524;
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
        if ((*(ushort *)(iVar5 + 0xe) & 0xf) == 8) goto LAB_0c0fa4bc;
      }
      aod_alarm_cb(iVar5);
      iVar5 = *(int *)(iVar2 + 8);
      if (iVar5 != 0) goto LAB_0c0fa22e;
    }
    if ((*(ushort *)(iVar2 + 0xe) & 0xf) != 8) goto LAB_0c0fa3c8;
  }
  if (*(int *)(iVar2 + 0x10) != 0) {
    aod_alarm_cb();
    iVar1 = aod_alarm_cb(iVar2);
    return iVar1;
  }
LAB_0c0fa3c8:
  iVar1 = aod_alarm_cb(iVar2);
  return iVar1;
}


