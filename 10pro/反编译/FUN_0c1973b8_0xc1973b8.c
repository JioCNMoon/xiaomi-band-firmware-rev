// FUN_0c1973b8 @ 0xc1973b8  (FUN_0c3a2658)

undefined4 FUN_0c1973b8(int *param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if (*param_1 == 0) {
    uVar1 = 0xffffc180;
  }
  else {
    pcVar2 = *(code **)(*param_1 + 0x18);
    if (pcVar2 == (code *)0x0) {
      uVar1 = 0xffffc100;
    }
    else {
      uVar1 = (*pcVar2)(param_1[1]);
    }
  }
  return uVar1;
}


