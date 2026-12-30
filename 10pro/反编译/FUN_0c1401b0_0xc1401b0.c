// FUN_0c1401b0 @ 0xc1401b0  (thumb)

undefined4 FUN_0c1401b0(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)0x200f55ac;
  while( true ) {
    piVar4 = piVar3 + 1;
    iVar1 = *piVar3;
    if (((iVar1 != 0) && (*(ushort *)(iVar1 + 0x74) == param_3)) &&
       ((*(int *)(iVar1 + 0x28) == *(int *)(param_2 + 0x28) || (*(int *)(iVar1 + 0x28) == 0))))
    break;
    piVar3 = piVar4;
    if (piVar4 == (int *)0x200f55fc) {
      return 0xffffffea;
    }
  }
  if (*(code **)(iVar1 + 0xdc) == (code *)0x0) {
    return 0xffffffea;
  }
  uVar2 = (**(code **)(iVar1 + 0xdc))();
  return uVar2;
}


