// FUN_0c2f7214 @ 0xc2f7214  (thumb)

int FUN_0c2f7214(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = 0;
  piVar3 = (int *)0x200d2fac;
  do {
    iVar2 = *piVar3;
    if ((iVar2 != 0) && (*(ushort *)(iVar2 + 0x5e) == param_2)) {
      if (*(int *)(iVar2 + 0x20) == *param_1) {
        return iVar2;
      }
      if (*(int *)(iVar2 + 0x20) == 0) {
        return iVar2;
      }
    }
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
    if (iVar1 == 0x14) {
      return 0;
    }
  } while( true );
}


