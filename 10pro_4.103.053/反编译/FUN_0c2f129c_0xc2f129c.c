// FUN_0c2f129c @ 0xc2f129c  (thumb)

int FUN_0c2f129c(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;
  
  if ((param_1 == 0) || (*(ushort *)(param_1 + 0x108) <= param_2)) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x220);
  iVar1 = iVar3;
  if (iVar3 != 0) {
    iVar1 = (**(code **)(iVar3 + 0x10))(0);
    iVar2 = *(int *)(param_1 + 0x1dc);
    if (iVar2 == 0x10000) {
      if (param_2 < 0x102) {
        UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x10);
LAB_0c2f12e6:
                    /* WARNING: Could not recover jumptable at 0x0c2f12ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar1 = (*UNRECOVERED_JUMPTABLE)(param_2);
        return iVar1;
      }
    }
    else if (iVar2 == 0x20000) {
      if (((*(char *)(param_1 + 0x278) != '\0') || (iVar2 = FUN_0c2f0f54(param_1), iVar2 == 0)) &&
         (param_2 < *(ushort *)(param_1 + 0x27c))) {
        param_2 = (uint)*(ushort *)(*(int *)(param_1 + 0x280) + param_2 * 2);
        if (param_2 < 0x102) {
          UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x10);
          goto LAB_0c2f12e6;
        }
        iVar1 = *(int *)(*(int *)(param_1 + 0x284) + (param_2 + 0x3ffffefe) * 4);
      }
    }
    else if (((iVar2 == 0x25000) &&
             ((*(char *)(param_1 + 0x278) != '\0' || (iVar2 = FUN_0c2f0f54(param_1), iVar2 == 0))))
            && (param_2 < *(ushort *)(param_1 + 0x27c))) {
      UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x10);
      param_2 = (int)*(char *)(*(int *)(param_1 + 0x280) + param_2) + param_2;
      goto LAB_0c2f12e6;
    }
  }
  return iVar1;
}


