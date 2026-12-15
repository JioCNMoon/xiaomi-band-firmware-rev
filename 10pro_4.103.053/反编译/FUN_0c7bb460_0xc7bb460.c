// FUN_0c7bb460 @ 0xc7bb460  (thumb)

void FUN_0c7bb460(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)FUN_0c7b0cb0();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde5564);
  }
  else if (*piVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde5564);
  }
  else {
    if (param_2 != 0) {
      if (param_1 < 0) {
        FUN_0ca4ef40(6,0,0x2cc9c500,0x2cc93848,0x2cde5564,param_1);
        return;
      }
      if (param_1 == 0) {
        if (*(char *)(*piVar1 + 0x3d) == '\0') {
          iVar2 = func_0x0c597210(param_2,2);
          uVar3 = 0x2a;
        }
        else {
          iVar2 = func_0x0c597210(param_2,3);
          uVar3 = 0x28;
        }
      }
      else {
        iVar2 = func_0x0c597210(param_2,0);
        uVar3 = 0x2a;
      }
      if (iVar2 != 0) {
        (*(code *)0x1c02afdd)(iVar2,2,0,uVar3);
        return;
      }
    }
    FUN_0ca4ef40(6,0,0x2cc9c4e4,0x2cc93848,0x2cde5564);
  }
  return;
}


