// FUN_0c3416dc @ 0xc3416dc  (thumb)

void FUN_0c3416dc(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) {
    iVar1 = *(int *)(param_1 + 0x14);
    if ((iVar1 == 0) || (*(code **)(iVar1 + 4) == (code *)0x0)) {
      iVar1 = FUN_0c3413d0(3,param_2,iVar1,param_3);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c6fdd29,0x2c704af7);
      }
    }
    else {
      (**(code **)(iVar1 + 4))(param_1,param_1 + 0xc,param_2);
    }
  }
  return;
}


