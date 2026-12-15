// FUN_0c793390 @ 0xc793390  (thumb)

void FUN_0c793390(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 auStack_18 [2];
  
  iVar1 = *(int *)(param_1 + 0x68);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc956c4,0x2cc946f0,0x2cde1320);
    auStack_18[0] = 0;
  }
  else {
    (**(code **)(iVar1 + 0x1c))(auStack_18,iVar1,9,param_2);
  }
  (*(code *)0x1c0658c5)(param_1 + 0x8c,auStack_18[0]);
  return;
}


