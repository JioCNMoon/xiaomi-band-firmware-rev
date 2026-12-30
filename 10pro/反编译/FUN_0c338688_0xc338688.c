// FUN_0c338688 @ 0xc338688  (thumb)

void FUN_0c338688(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  cVar1 = cRam20106d1c;
  if ((-1 < param_3) && (cRam20106d1c != param_3)) {
    cVar1 = (char)param_3;
    if (param_3 == 0) {
      piVar3 = (int *)0x20106d34;
      do {
        piVar3 = piVar3 + -1;
        iVar2 = *piVar3;
        if (iVar2 != 0) {
          (**(code **)(iVar2 + 0xc))(iVar2,1,0);
        }
      } while (piVar3 != (int *)0x20106d20);
    }
    else {
      piVar3 = (int *)0x20106d1c;
      do {
        piVar3 = piVar3 + 1;
        iVar2 = *piVar3;
        if (iVar2 != 0) {
          (**(code **)(iVar2 + 0xc))(iVar2,1,param_3);
        }
      } while (piVar3 != (int *)0x20106d30);
    }
  }
  cRam20106d1c = cVar1;
  return;
}


