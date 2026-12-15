// FUN_0c14bbac @ 0xc14bbac  (thumb)

void FUN_0c14bbac(uint param_1,undefined4 *param_2,undefined2 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  switch(*param_3) {
  case 0:
    *(char *)(param_3 + 1) = (char)param_1;
    uVar2 = param_2[1];
    *(undefined4 *)(param_3 + 2) = *param_2;
    *(undefined4 *)(param_3 + 4) = uVar2;
    *param_3 = 1;
    if (param_1 == 0xf) goto LAB_0c14bc3e;
    break;
  case 2:
    *(char *)(param_3 + 1) = (char)param_1;
    if (param_1 < 4) {
      if (param_1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c14bc6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_3 + 0xc))(param_3);
        return;
      }
      uVar2 = param_2[1];
      *(undefined4 *)(param_3 + 2) = *param_2;
      *(undefined4 *)(param_3 + 4) = uVar2;
      *param_3 = 3;
    }
    else if (param_1 != 0xf) {
      (**(code **)(param_3 + 0xc))(param_3);
      *param_3 = 3;
    }
  case 3:
    (**(code **)(param_3 + 8))(param_3);
    uStack_18 = 0;
    uStack_14 = 0;
    while (iVar1 = (**(code **)(param_3 + 0xe))(param_3,&uStack_18,&uStack_19), iVar1 != 0) {
      (**(code **)(param_3 + 0x10))(uStack_19,&uStack_18,*(undefined4 *)(param_3 + 0x12));
    }
    *param_3 = 1;
  case 1:
    param_1 = (uint)*(byte *)(param_3 + 1);
    if (param_1 == 0xf) {
LAB_0c14bc3e:
                    /* WARNING: Could not recover jumptable at 0x0c14bc4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_3 + 0x10))(param_1,0,*(undefined4 *)(param_3 + 0x12));
      return;
    }
    break;
  default:
    goto LAB_0c14bc22;
  }
  (**(code **)(param_3 + 10))(param_3);
  (**(code **)(param_3 + 0xc))(param_3,param_3 + 2,0);
  *param_3 = 2;
LAB_0c14bc22:
  return;
}


