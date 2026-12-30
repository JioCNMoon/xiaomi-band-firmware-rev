// FUN_0c33839c @ 0xc33839c  (thumb)

void FUN_0c33839c(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  cVar1 = cRam20106cf4;
  if ((-1 < param_3) && (cRam20106cf4 != param_3)) {
    cVar1 = (char)param_3;
    if (param_3 == 0) {
      piVar3 = (int *)0x20106d04;
      do {
        piVar3 = piVar3 + -1;
        iVar2 = *piVar3;
        if (iVar2 != 0) {
          (**(code **)(iVar2 + 0xc))(iVar2,1,0);
        }
      } while (piVar3 != (int *)0x20106cf8);
    }
    else {
      piVar3 = (int *)0x20106cf4;
      do {
        piVar3 = piVar3 + 1;
        iVar2 = *piVar3;
        if (iVar2 != 0) {
          (**(code **)(iVar2 + 0xc))(iVar2,1,param_3);
        }
      } while (piVar3 != (int *)0x20106d00);
    }
  }
  cRam20106cf4 = cVar1;
  return;
}


