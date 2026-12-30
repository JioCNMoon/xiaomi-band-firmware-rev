// FUN_0c32a3f4 @ 0xc32a3f4  (thumb)

int FUN_0c32a3f4(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = *(int *)(*piRam200d513c + 0x10);
  do {
    if (iVar2 == 0) {
      return iVar1;
    }
    if (*(byte *)(iVar2 + 5) == param_1) {
      if (param_2 == 0) {
        return iVar2;
      }
      param_2 = param_2 - 1 & 0xff;
      iVar1 = iVar2;
    }
    else if (iVar1 != 0) {
      return iVar1;
    }
    iVar2 = *(int *)(iVar2 + -4);
  } while( true );
}


