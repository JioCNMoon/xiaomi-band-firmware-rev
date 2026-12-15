// FUN_0c6bee68 @ 0xc6bee68  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6bee68(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x100) + 0x54))(param_2 + 0x10);
    if (iVar1 == 0) {
      FUN_0c8f7474(0xf0011,1);
    }
    else {
      FUN_0c8f7474(0xf000c,0xe,0);
    }
    (**(code **)(*(int *)(param_1 + 0x100) + 0x38))(param_2 + 0x10);
    *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + 1;
    (*(code *)0x1c065829)(param_1 + 0x1cc);
    return;
  }
  FUN_0ca4ef40(3,0,_FUN_0c6beee0,0x2cbd1080,0x2cdd11b4);
  return;
}


