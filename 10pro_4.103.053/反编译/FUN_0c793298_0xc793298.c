// FUN_0c793298 @ 0xc793298  (thumb)

void FUN_0c793298(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 auStack_18 [2];
  
  iVar1 = *(int *)(param_1 + 0x68);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc956c4,0x2cc946f0,0x2cde1338);
    auStack_18[0] = 0;
  }
  else {
    (**(code **)(iVar1 + 0x1c))(auStack_18,iVar1,0x22,param_2);
  }
  (*(code *)0x1c065829)(param_1 + 0x6c,auStack_18[0]);
  return;
}


