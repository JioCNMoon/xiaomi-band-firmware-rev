// FUN_0c7bbaec @ 0xc7bbaec  (thumb)

void FUN_0c7bbaec(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  
  iVar2 = func_0x0c596428(param_2);
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_0c7b0cb0();
    if (piVar3 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde56a4);
    }
    else if (*piVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde56a4);
    }
    else if (piVar3[1] == 0) {
      FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848,0x2cde56a4);
    }
    else if (*(char *)((int)piVar3 + 0x46) == '\0') {
      if (*(int *)(*piVar3 + 8) != 0) {
        FUN_0c7bb7f8();
      }
      piVar3 = (int *)FUN_0c7b0cb0();
      if (piVar3 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde5500);
      }
      else if (*piVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde5500);
      }
      else {
        if (piVar3[1] != 0) {
          uVar1 = FUN_0c7bb764();
          func_0x0c5964b8(uVar1,1);
          *(undefined1 *)((int)piVar3 + 0x46) = 1;
          (**(code **)(piVar3[1] + 0x6c))();
          uVar1 = FUN_0c76ba24(8);
          iVar2 = FUN_0c7785ec();
          if ((((iVar2 != 0) || (iVar2 = FUN_0c77861c(uVar1), iVar2 != 0)) ||
              (iVar2 = FUN_0c77863c(uVar1), iVar2 != 0)) || (lVar4 = FUN_0c76ba24(5), lVar4 == 0x80)
             ) {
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
  return;
}


