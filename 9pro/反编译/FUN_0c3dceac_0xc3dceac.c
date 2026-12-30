// FUN_0c3dceac @ 0xc3dceac  (thumb)

void FUN_0c3dceac(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = piRam200d1650;
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c7553b6,0x2c6eb22e,0x2c75834a);
  }
  else {
    for (; piVar3 != (int *)0x0; piVar3 = *(int **)((int)piVar3 + iRam200d164c + 4)) {
      piVar2 = piRam200d165c;
      if (*piVar3 == param_1) {
        for (; piVar2 != (int *)0x0; piVar2 = *(int **)((int)piVar2 + iRam200d1658 + 4)) {
          iVar1 = piVar2[1];
          if ((((iVar1 == *piVar3) && (*piVar2 != 0)) &&
              ((int)((uint)*(byte *)(piVar2 + 3) << 0x1f) < 0)) &&
             (*(code **)(iVar1 + 0x18) != (code *)0x0)) {
            (**(code **)(iVar1 + 0x18))(iVar1,*piVar2,piVar2[2]);
          }
        }
      }
    }
  }
  return;
}


