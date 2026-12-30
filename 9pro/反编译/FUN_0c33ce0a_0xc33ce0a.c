// FUN_0c33ce0a @ 0xc33ce0a  (thumb)

void FUN_0c33ce0a(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  if (param_4 != 0) {
    if (*(int *)(param_4 + 4) == 0) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c6f9d2d);
      }
    }
    else {
      (**(code **)(*(int *)(param_4 + 4) + 8))(param_2);
    }
  }
  return;
}


