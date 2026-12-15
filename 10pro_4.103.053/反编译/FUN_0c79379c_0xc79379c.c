// FUN_0c79379c @ 0xc79379c  (thumb)

void FUN_0c79379c(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc93f40,0x2cc946f0,0x2cde129c);
    uVar2 = 0;
  }
  else {
    if (*param_2 == 0) {
      iVar1 = FUN_0c782750(param_2[1]);
    }
    else {
      iVar1 = FUN_0c782710();
    }
    if (iVar1 != 0) {
      FUN_0ca4ecfc(0x20110000,iVar1,0x80);
    }
    uVar2 = 0x20110000;
  }
  (*(code *)0x1c0658c5)(param_1 + 0x8c,uVar2);
  return;
}


