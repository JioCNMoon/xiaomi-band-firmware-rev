// FUN_0c1400c0 @ 0xc1400c0  (thumb)

int FUN_0c1400c0(int *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)0x200f55ac;
  while( true ) {
    piVar3 = piVar2 + 1;
    iVar1 = *piVar2;
    if (((iVar1 != 0) && (*(ushort *)(iVar1 + 0x74) == param_2)) &&
       ((*(int *)(iVar1 + 0x28) == *param_1 || (*(int *)(iVar1 + 0x28) == 0)))) break;
    piVar2 = piVar3;
    if (piVar3 == (int *)0x200f55fc) {
      return 0;
    }
  }
  return iVar1;
}


