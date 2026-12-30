// FUN_0c77b14a @ 0xc77b14a  (thumb)

void FUN_0c77b14a(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = (int *)*puRam2013c488;
  if (*piVar1 == 0) {
    if (param_3 != 0) {
      FUN_0c77b9bc();
      *(int *)*puRam2013c488 = param_3;
      return;
    }
  }
  else if (param_3 == 0) {
    FUN_0c77bd48();
    piVar1 = (int *)*puRam2013c488;
  }
  *piVar1 = param_3;
  return;
}


