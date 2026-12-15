// FUN_0c7b33ac @ 0xc7b33ac  (thumb)

void FUN_0c7b33ac(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0c7b0cb0();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848,0x2cde49e4);
  }
  else if (*piVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde49e4);
  }
  else {
    iVar2 = piVar1[1];
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848,0x2cde49e4);
    }
    else if (*(int *)(*piVar1 + 0x10) != 0) {
      (**(code **)(iVar2 + 0x30))(iVar2,1);
      func_0x0c597748(*(undefined4 *)(*piVar1 + 0x10));
      *(undefined4 *)(*piVar1 + 0x10) = 0;
    }
  }
  return;
}


