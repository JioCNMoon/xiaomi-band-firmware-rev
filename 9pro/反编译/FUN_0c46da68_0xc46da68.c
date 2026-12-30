// FUN_0c46da68 @ 0xc46da68  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c46da68(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c75213b,0x2c69dc67,_FUN_0c46daa0,param_4);
  }
  else {
    iVar1 = FUN_0c3d7160(*(undefined1 *)(param_1 + 0x1d));
    if (iVar1 == 0) {
      for (iVar1 = *(int *)(param_1 + 0x2c); iVar1 != param_1 + 0x28; iVar1 = *(int *)(iVar1 + 4)) {
        FUN_0c3d80f8(iVar1,param_2);
      }
    }
  }
  return;
}


