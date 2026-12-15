// FUN_0c82cbf0 @ 0xc82cbf0  (thumb)

void FUN_0c82cbf0(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar4;
  
  puVar1 = (undefined1 *)func_0x0c595db0(param_2);
  if ((puVar1 != (undefined1 *)0x0) && (iRam20115834 != 0)) {
    FUN_0ca4ef40(6,0,0x2ccb2458,0x2ccb1358,0x2cded090,*puVar1);
    switch(*puVar1) {
    case 3:
      if (iRam201157a0 != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(iRam201157a0 + 0x20);
LAB_0c82cc88:
                    /* WARNING: Could not recover jumptable at 0x0c82cc90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(iRam201157a0,*(undefined4 *)(puVar1 + 4));
        return;
      }
      break;
    case 4:
      if (iRam201157a0 != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(iRam201157a0 + 0x24);
        goto LAB_0c82cc88;
      }
      break;
    case 5:
      if (iRam201157a0 != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(iRam201157a0 + 0x28);
        goto LAB_0c82cc88;
      }
      break;
    case 8:
      if (iRam201157a0 != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(iRam201157a0 + 0x2c);
        goto LAB_0c82cc88;
      }
      break;
    case 9:
      piVar4 = *(int **)(puVar1 + 4);
      if ((*piVar4 != 0) && (iVar2 = func_0x0c597140(*piVar4,iRam20115830 + 8), iVar2 == 0)) {
        if (iRam201157a0 != 0) {
          (**(code **)(iRam201157a0 + 0x84))(iRam201157a0,iRam20115834,0);
          (**(code **)(iRam201157a0 + 0x84))(iRam201157a0,iRam20115834,1);
          (**(code **)(iRam201157a0 + 0x84))(iRam201157a0,iRam20115834,0);
          (**(code **)(iRam201157a0 + 0x84))(iRam201157a0,iRam20115834,2);
        }
        if (iRam2011582c != 0) {
          FUN_0c81eb1c();
          iRam2011582c = 0;
        }
        iRam2011582c = FUN_0c81ea28(0x150);
        if (iRam2011582c == 0) {
          if (iRam2011583c == 0) {
            FUN_0ca4ef40(3,0,0x2ccb24a0,0x2ccb1358,0x2cded074);
          }
          else {
            iVar2 = FUN_0c88eb6c(iRam2011583c,0xf,0);
            if (iVar2 == 0) {
              FUN_0ca4ef40(3,0,0x2ccb24cc,0x2ccb1358,0x2cded074);
            }
            if ((iRam201157a0 == 0) ||
               (iVar3 = (**(code **)(iRam201157a0 + 0x104))(iRam201157a0,*piVar4,iVar2), iVar3 < 0))
            {
              FUN_0ca4ef40(3,0,0x2ccb2478,0x2ccb1358,0x2cded074);
            }
            FUN_0c88ebc8(iVar2);
          }
        }
        else {
          if ((iRam201157a0 == 0) ||
             (iVar2 = (**(code **)(iRam201157a0 + 0x104))(iRam201157a0,*piVar4), iVar2 < 0)) {
            FUN_0ca4ef40(3,0,0x2ccb2478,0x2ccb1358,0x2cded074);
          }
          FUN_0c81eb1c(iRam2011582c);
          iRam2011582c = 0;
        }
        if ((cRam2011582a != '\0') && (iRam201157a0 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c82cd36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(iRam201157a0 + 0x84))(iRam201157a0,iRam20115834,1);
          return;
        }
      }
      break;
    case 0xc:
      if (iRam201157a0 != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(iRam201157a0 + 0x30);
        goto LAB_0c82cc88;
      }
      break;
    case 0xd:
      if (iRam201157a0 != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(iRam201157a0 + 0x34);
        goto LAB_0c82cc88;
      }
    }
  }
  return;
}


