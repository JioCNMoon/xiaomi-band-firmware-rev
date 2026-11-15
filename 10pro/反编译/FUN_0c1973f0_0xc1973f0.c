// FUN_0c1973f0 @ 0xc1973f0  (FUN_0c3a2658)

undefined4 FUN_0c1973f0(int *param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if (*param_1 == 0) {
    uVar1 = 0xffffc180;
  }
  else {
    pcVar2 = *(code **)(*param_1 + 0x1c);
    if (pcVar2 == (code *)0x0) {
      uVar1 = 0xffffc100;
    }
    else {
      uVar1 = (*pcVar2)(param_1[1]);
    }
  }
  return uVar1;
}


