// FUN_0c793344 @ 0xc793344  (thumb)

void FUN_0c793344(int param_1)

{
  int iVar1;
  undefined4 auStack_18 [2];
  
  iVar1 = *(int *)(param_1 + 0x68);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc956c4,0x2cc946f0,0x2cde120c);
    auStack_18[0] = 0;
  }
  else {
    (**(code **)(iVar1 + 0x1c))(auStack_18,iVar1,4,0);
  }
  (*(code *)0x1c065829)(param_1 + 0x6c,auStack_18[0]);
  return;
}


