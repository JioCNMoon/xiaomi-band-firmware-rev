// FUN_0c7bbb74 @ 0xc7bbb74  (thumb)

void FUN_0c7bbb74(uint param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  
  if ((param_2 == param_1) || (1 < param_2)) {
    return;
  }
  cVar1 = FUN_0c76ba24(0);
  piVar3 = (int *)FUN_0c7b0cb0();
  if (piVar3 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde549c);
  }
  else if (*piVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde549c);
  }
  else {
    iVar5 = *(int *)(*piVar3 + 8);
    if ((cVar1 != '\x03') || (iVar4 = FUN_0c895cec(iVar5), iVar4 != 0)) {
      iVar4 = FUN_0c79d5e4();
      if (iVar4 != 0) {
        FUN_0c77d974(8);
      }
      if (iVar5 != 0) {
        FUN_0c7bb7f8(iVar5);
      }
      iVar5 = FUN_0c775e18();
      if ((iVar5 != 0) && (*(char *)((int)piVar3 + 0x46) == '\0')) {
        piVar3 = (int *)FUN_0c7b0cb0();
        if (piVar3 == (int *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde5500);
        }
        else if (*piVar3 == 0) {
          FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde5500);
        }
        else {
          if (piVar3[1] != 0) {
            uVar2 = FUN_0c7bb764();
            func_0x0c5964b8(uVar2,1);
            *(undefined1 *)((int)piVar3 + 0x46) = 1;
            (**(code **)(piVar3[1] + 0x6c))();
            uVar2 = FUN_0c76ba24(8);
            iVar5 = FUN_0c7785ec();
            if ((((iVar5 != 0) || (iVar5 = FUN_0c77861c(uVar2), iVar5 != 0)) ||
                (iVar5 = FUN_0c77863c(uVar2), iVar5 != 0)) ||
               (lVar6 = FUN_0c76ba24(5), lVar6 == 0x80)) {
              FUN_0c7bb6a0();
            }
                    /* WARNING: Could not recover jumptable at 0x0c7bba7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(piVar3[1] + 0x78))();
            return;
          }
          FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848,0x2cde5500);
        }
        return;
      }
    }
  }
  return;
}


