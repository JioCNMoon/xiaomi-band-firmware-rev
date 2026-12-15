// FUN_0c7932e4 @ 0xc7932e4  (thumb)

void FUN_0c7932e4(int param_1,int param_2)

{
  int iVar1;
  undefined4 auStack_18 [2];
  
  iVar1 = *(int *)(param_1 + 0x68);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc956c4,0x2cc946f0,0x2cde12f0);
  }
  else {
    if (param_2 != 0) {
      (**(code **)(iVar1 + 0x1c))(auStack_18,iVar1,6);
      goto LAB_0c793300;
    }
    FUN_0ca4ef40(3,0,0x2cc93f40,0x2cc946f0,0x2cde12f0);
  }
  auStack_18[0] = 0;
LAB_0c793300:
  (*(code *)0x1c065829)(param_1 + 0x6c,auStack_18[0]);
  return;
}


