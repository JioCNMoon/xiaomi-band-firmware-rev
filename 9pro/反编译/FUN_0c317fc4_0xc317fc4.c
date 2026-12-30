// FUN_0c317fc4 @ 0xc317fc4  (thumb)

int FUN_0c317fc4(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*piRam200d4e88 + 8);
  do {
    if (iVar2 == 0) {
      return 0;
    }
    iVar1 = FUN_0c31690c(param_1,iVar2 + 0x10);
    if (iVar1 != 0) {
      if ((int)((uint)*(byte *)(iVar2 + 0x2b) << 0x1f) < 0) {
        if (param_2 == 1) {
          return iVar2;
        }
      }
      else if (param_2 == 0) {
        return iVar2;
      }
    }
    iVar2 = *(int *)(iVar2 + -8);
  } while( true );
}


