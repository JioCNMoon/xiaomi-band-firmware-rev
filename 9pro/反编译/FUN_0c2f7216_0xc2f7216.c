// FUN_0c2f7216 @ 0xc2f7216  (thumb)

int FUN_0c2f7216(int *param_1,uint param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x200d2fac;
  do {
    iVar1 = *piVar2;
    if ((iVar1 != 0) && (*(ushort *)(iVar1 + 0x5e) == param_2)) {
      if (*(int *)(iVar1 + 0x20) == *param_1) {
        return iVar1;
      }
      if (*(int *)(iVar1 + 0x20) == 0) {
        return iVar1;
      }
    }
    param_3 = param_3 + 1;
    piVar2 = piVar2 + 1;
    if (param_3 == 0x14) {
      return 0;
    }
  } while( true );
}


