// FUN_0c8fcc64 @ 0xc8fcc64  (thumb)

int FUN_0c8fcc64(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = iRam200eb21c;
  if (iRam200eb21c != 0) {
    iVar1 = (**(code **)(iRam200eb21c + 8))();
    if (iVar1 != 0) {
      return 1;
    }
    if (param_2 != 0) {
      iVar2 = (**(code **)(iVar2 + 0x10))(param_2);
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      return iVar2;
    }
  }
  return 0;
}


