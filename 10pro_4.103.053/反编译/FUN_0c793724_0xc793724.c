// FUN_0c793724 @ 0xc793724  (thumb)

void FUN_0c793724(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc93f40,0x2cc946f0,0x2cde12b8);
    uVar2 = 0;
  }
  else {
    piVar1 = (int *)FUN_0c782590(*(undefined4 *)(param_2 + 4));
    if (piVar1 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc8deac,0x2cc946f0,0x2cde12b8);
    }
    else if (*piVar1 != 0) {
      uRam20110080 = 0;
      FUN_0ca46938(0x20110080,0x80,0x2cc9316c,*piVar1);
    }
    uVar2 = 0x20110080;
  }
  (*(code *)0x1c0658c5)(param_1 + 0x8c,uVar2);
  return;
}


