// FUN_0c9fd66c @ 0xc9fd66c  (thumb)

int FUN_0c9fd66c(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = async_complete_screen_state_change(1,0x4c,param_3,param_4,param_4);
  if (iVar1 != 0) {
    iVar2 = FUN_0c9f7920(param_1);
    *(int *)(iVar1 + 0x44) = iVar2;
    if (iVar2 != 0) {
      uVar4 = *param_2;
      *(int *)iVar1 = iVar1;
      *(int *)(iVar1 + 4) = iVar1;
      *(undefined4 *)(iVar1 + 0x48) = uVar4;
      if (param_3 != (undefined4 *)0x0) {
        uVar4 = param_3[1];
        uVar3 = param_3[2];
        uVar5 = param_3[3];
        *(undefined4 *)(iVar1 + 8) = *param_3;
        *(undefined4 *)(iVar1 + 0xc) = uVar4;
        *(undefined4 *)(iVar1 + 0x10) = uVar3;
        *(undefined4 *)(iVar1 + 0x14) = uVar5;
        uVar4 = param_3[5];
        uVar3 = param_3[6];
        uVar5 = param_3[7];
        *(undefined4 *)(iVar1 + 0x18) = param_3[4];
        *(undefined4 *)(iVar1 + 0x1c) = uVar4;
        *(undefined4 *)(iVar1 + 0x20) = uVar3;
        *(undefined4 *)(iVar1 + 0x24) = uVar5;
        uVar4 = param_3[9];
        uVar3 = param_3[10];
        uVar5 = param_3[0xb];
        *(undefined4 *)(iVar1 + 0x28) = param_3[8];
        *(undefined4 *)(iVar1 + 0x2c) = uVar4;
        *(undefined4 *)(iVar1 + 0x30) = uVar3;
        *(undefined4 *)(iVar1 + 0x34) = uVar5;
        uVar4 = param_3[0xd];
        *(undefined4 *)(iVar1 + 0x38) = param_3[0xc];
        *(undefined4 *)(iVar1 + 0x3c) = uVar4;
      }
      *(undefined4 *)(iVar2 + 8) = param_4;
      *(undefined4 *)(iVar1 + 0x40) = 0x2cdc2ff0;
      return iVar1;
    }
    aod_alarm_cb(iVar1);
  }
  return 0;
}


