// FUN_0c9dc29c @ 0xc9dc29c  (thumb)

void FUN_0c9dc29c(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccb5ef4,0x2ccb5ed0,0x2cdbfc48);
  }
  else {
    for (piVar1 = (int *)func_0x0ca00c98(0x20140348); piVar1 != (int *)0x0;
        piVar1 = (int *)func_0x0ca00fb8(0x20140348,piVar1)) {
      if (*piVar1 == param_1) {
        for (piVar2 = (int *)func_0x0ca00c98(0x20140354); piVar2 != (int *)0x0;
            piVar2 = (int *)func_0x0ca00fb8(0x20140354,piVar2)) {
          iVar3 = piVar2[1];
          if ((((iVar3 == *piVar1) && (*piVar2 != 0)) &&
              ((int)((uint)*(byte *)(piVar2 + 3) << 0x1f) < 0)) &&
             (*(code **)(iVar3 + 0x18) != (code *)0x0)) {
            (**(code **)(iVar3 + 0x18))(iVar3,*piVar2,piVar2[2]);
          }
        }
      }
    }
  }
  return;
}


