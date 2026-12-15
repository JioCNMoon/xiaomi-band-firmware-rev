// GreenFixed @ 0xc6b041c  (thumb)

void GreenFixed(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  int iVar5;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc68a78,0x2cc68e54,0x2cdd05c8);
    return;
  }
  iVar1 = (**(code **)(iRam200eb21c + 0x58))(0x2cc50ec0);
  if (iVar1 == 0) {
    if (param_3 == 0) goto LAB_0c6b0440;
  }
  else {
    if (param_3 == 0) {
LAB_0c6b0440:
      if (*(char *)(param_2 + 0x2d) != '\x11') {
        return;
      }
      if (*(code **)(param_2 + 0x68) == (code *)0x0) {
        return;
      }
      (**(code **)(param_2 + 0x68))(param_2);
      *(undefined1 *)(param_2 + 0x2d) = 0x12;
      goto FUN_0c81e9d0;
    }
    iVar1 = *(int *)(iVar1 + 0x44);
    if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 0x44), iVar2 != 0)) {
      if (*(int *)(iVar1 + 0x3c) != 0) {
        func_0x0c595ea0(*(int *)(iVar1 + 0x3c));
        iVar2 = *(int *)(iVar1 + 0x44);
      }
      iVar2 = func_0x0c596478(iVar2);
      if (iVar2 != 0) {
        iVar5 = 0;
        do {
          iVar3 = func_0x0c597210(*(undefined4 *)(iVar1 + 0x44),iVar5);
          if (((((iVar3 != 0) && (iVar4 = func_0x0c596478(), iVar4 != 0)) &&
               (iVar3 = func_0x0c597210(iVar3,0), iVar3 != 0)) &&
              ((iVar4 = func_0x0c596478(), iVar4 != 0 &&
               (iVar3 = func_0x0c597210(iVar3,0), iVar3 != 0)))) &&
             (iVar4 = func_0x0c596168(iVar3,0x2cdfbd50), iVar4 != 0)) {
            FUN_0c8ac7a8(iVar3,0);
          }
          iVar5 = iVar5 + 1;
        } while (iVar2 != iVar5);
      }
    }
  }
  if (((*(char *)(param_2 + 0x2d) != '\x05') && (*(char *)(param_2 + 0x2d) != '\x12')) ||
     (*(code **)(param_2 + 0x5c) == (code *)0x0)) {
    return;
  }
  (**(code **)(param_2 + 0x5c))(param_2);
  *(undefined1 *)(param_2 + 0x2d) = 0x11;
FUN_0c81e9d0:
  if (iRam20115364 == 0) {
    iRam20115364 = FUN_0c836780();
    UNRECOVERED_JUMPTABLE = *(code **)(iRam20115364 + 0x14);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(iRam20115364 + 0x14);
  }
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c81e9e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}


