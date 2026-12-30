// FUN_0c17b61c @ 0xc17b61c  (thumb)

int FUN_0c17b61c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int iStack_1c;
  
  iStack_1c = 0;
  iVar1 = FUN_0c12a898(&iStack_1c,0x2cb2dff4,param_3,param_4 + 1,param_2);
  if ((-1 < iVar1) && (iStack_1c != 0)) {
    iVar1 = FUN_0c17dffc(param_1,0x2cc4e198,iStack_1c,
                         *(int *)(param_5 + 0x40) + *(int *)(param_5 + 0x38),
                         *(int *)(param_5 + 0x3c) - *(int *)(param_5 + 0x40));
    if (-1 < iVar1) {
      iVar1 = func_0x0c4c85b0(*(int *)(param_5 + 0x38) + *(int *)(param_5 + 0x40));
      iVar1 = iVar1 + 1;
    }
    aod_alarm_cb(iStack_1c);
    return iVar1;
  }
  pcVar3 = *(code **)(param_1 + 0x18);
  puVar2 = (undefined4 *)FUN_0c1245bc();
  (*pcVar3)(param_1,0x2ccdb138,0x2cc4e198,0x2cb2de7c,*puVar2);
  *(undefined1 *)(*(int *)(param_5 + 0x38) + *(int *)(param_5 + 0x40)) = 0;
  return iVar1;
}


