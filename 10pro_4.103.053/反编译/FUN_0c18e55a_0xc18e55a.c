// FUN_0c18e55a @ 0xc18e55a  (thumb)

int FUN_0c18e55a(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 < 0) {
    if (*(int *)(param_1 + 0x4c) != 0) {
      if (param_2 == -1) {
        return *(int *)(param_1 + 0x4c);
      }
      iVar2 = -1;
      do {
        iVar1 = FUN_0c175b94(param_1 + 0x44);
        iVar2 = iVar2 + -1;
        if (iVar1 == 0) {
          return 0;
        }
      } while (param_2 != iVar2);
      return iVar1;
    }
  }
  else if (*(int *)(param_1 + 0x48) != 0) {
    if (param_2 == 0) {
      return *(int *)(param_1 + 0x48);
    }
    iVar2 = 0;
    while( true ) {
      iVar1 = FUN_0c175b80(param_1 + 0x44);
      iVar2 = iVar2 + 1;
      if (iVar1 == 0) break;
      if (param_2 == iVar2) {
        return iVar1;
      }
    }
  }
  return 0;
}


