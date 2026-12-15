// FUN_0c202844 @ 0xc202844  (thumb)

void FUN_0c202844(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((-1 < *(int *)(param_1 + 0x5bc)) && (*(int *)(param_1 + 0x5bc) != 1)) goto LAB_0c202884;
  do {
    iVar1 = *(int *)(param_1 + 0x5c0);
    if ((-1 < iVar1) && ((iVar1 != 2 && (iVar1 != *(int *)(param_1 + 0x5bc))))) {
      FUN_0ca2661c();
    }
    if (0 < *(int *)(param_1 + 0x5b8)) {
      FUN_0ca2661c();
    }
    FUN_0ca57f88(param_1);
    FUN_0ca48078(param_2);
LAB_0c202884:
    FUN_0ca2661c();
  } while( true );
}


