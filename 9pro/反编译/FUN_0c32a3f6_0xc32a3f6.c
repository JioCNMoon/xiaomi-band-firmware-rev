// FUN_0c32a3f6 @ 0xc32a3f6  (thumb)

int FUN_0c32a3f6(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*piRam200d513c + 0x10);
  do {
    if (iVar1 == 0) {
      return param_3;
    }
    if (*(byte *)(iVar1 + 5) == param_1) {
      if (param_2 == 0) {
        return iVar1;
      }
      param_2 = param_2 - 1 & 0xff;
      param_3 = iVar1;
    }
    else if (param_3 != 0) {
      return param_3;
    }
    iVar1 = *(int *)(iVar1 + -4);
  } while( true );
}


