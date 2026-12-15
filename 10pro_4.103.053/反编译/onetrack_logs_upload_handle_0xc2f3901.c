// onetrack_logs_upload_handle @ 0xc2f3901  (thumb)

undefined4
onetrack_logs_upload_handle(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return 0x23;
  }
  if (*(ushort *)(param_1 + 0x108) <= param_2) {
    return 0x10;
  }
  iVar4 = *(int *)(param_1 + 0x220);
  if (iVar4 == 0) {
    uVar1 = 7;
  }
  else {
    uVar1 = (**(code **)(iVar4 + 0x10))(0);
    iVar3 = *(int *)(param_1 + 0x1dc);
    if (iVar3 == 0x10000) {
      if (param_2 < 0x102) {
        uVar1 = (**(code **)(iVar4 + 0x10))(param_2);
      }
    }
    else if (iVar3 == 0x20000) {
      if (((*(char *)(param_1 + 0x278) != '\0') || (iVar3 = func_0x0c2f0f54(param_1), iVar3 == 0))
         && (param_2 < *(ushort *)(param_1 + 0x27c))) {
        uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x280) + param_2 * 2);
        if (uVar2 < 0x102) {
          uVar1 = (**(code **)(iVar4 + 0x10))();
        }
        else {
          uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x284) + (uVar2 + 0x3ffffefe) * 4);
        }
      }
    }
    else if (((iVar3 == 0x25000) &&
             ((*(char *)(param_1 + 0x278) != '\0' || (iVar3 = func_0x0c2f0f54(param_1), iVar3 == 0))
             )) && (param_2 < *(ushort *)(param_1 + 0x27c))) {
      uVar1 = (**(code **)(iVar4 + 0x10))
                        ((int)*(char *)(*(int *)(param_1 + 0x280) + param_2) + param_2);
    }
    func_0x0c2de570(param_3,uVar1,param_4);
    uVar1 = 0;
  }
  return uVar1;
}


