// FUN_0c7e1058 @ 0xc7e1058  (thumb)

void FUN_0c7e1058(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  FUN_0ca4ef40(6,0,0x2cca3c90,0x2cc946f0,0x2cde755c);
  piVar2 = *(int **)(param_1 + 0x48);
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar3 = piVar2[7];
  if (iVar3 == 0) {
    iVar3 = FUN_0c793ad0();
    piVar2[7] = iVar3;
    piVar2[0x36] = 0;
    piVar2[0x37] = 0;
    if (iVar3 == 0) {
LAB_0c7e3110:
      FUN_0ca4ef40(3,0,0x2cca4044,0x2cc946f0,0x2cde7610);
      return;
    }
    (**(code **)(iVar3 + 0x1c))(iVar3,&UNK_0c7e2e0d,0,piVar2);
    iVar3 = piVar2[7];
    if (iVar3 == 0) goto LAB_0c7e3110;
  }
  if (*piVar2 == 0) {
    iVar3 = func_0x0c596910(0xd88);
    *piVar2 = iVar3;
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cca398c,0x2cc946f0,0x2cde7610);
      return;
    }
    iVar3 = piVar2[7];
    if (iVar3 != 0) goto LAB_0c7e3064;
  }
  else {
LAB_0c7e3064:
    if (piVar2[0x36] == 0) {
      iVar1 = (**(code **)(iVar3 + 0x14))(iVar3,0,0);
      piVar2[0x36] = iVar1;
    }
    if (piVar2[0x37] == 0) {
      iVar1 = (**(code **)(iVar3 + 0x18))(iVar3,0,0);
      iVar3 = piVar2[7];
      piVar2[0x37] = iVar1;
    }
    else {
      iVar3 = piVar2[7];
    }
  }
  (**(code **)(iVar3 + 0x20))(iVar3);
  if ((undefined4 *)piVar2[0x36] == (undefined4 *)0x0) {
    if (piVar2[0x31] == 0) {
      if ((char)piVar2[0x38] == '\0') {
        return;
      }
      *(undefined1 *)((int)piVar2 + 0xe1) = 0;
      piVar2[0x30] = 0;
    }
    else {
      *(undefined1 *)((int)piVar2 + 0xe1) = 0;
      piVar2[0x30] = 0;
    }
  }
  else {
    iVar3 = func_0x0c596428(*(undefined4 *)piVar2[0x36]);
    if (piVar2[0x31] == iVar3) {
      if ((char)piVar2[0x38] == '\0') {
        return;
      }
    }
    else {
      *(undefined1 *)(piVar2 + 0x38) = 1;
    }
    *(undefined1 *)((int)piVar2 + 0xe1) = 0;
    if (iVar3 < 0) {
      iVar3 = piVar2[7];
      if (iVar3 != 0) {
        if (piVar2[0x36] == 0) {
          iVar1 = (**(code **)(iVar3 + 0x14))(iVar3,0,0);
          piVar2[0x36] = iVar1;
        }
        if (piVar2[0x37] == 0) {
          iVar1 = (**(code **)(iVar3 + 0x18))(iVar3,0,0);
          iVar3 = piVar2[7];
          piVar2[0x37] = iVar1;
        }
        else {
          iVar3 = piVar2[7];
        }
      }
      (**(code **)(iVar3 + 0x20))(iVar3);
      if ((undefined4 *)piVar2[0x36] == (undefined4 *)0x0) {
        piVar2[0x30] = 0;
        goto LAB_0c7e3166;
      }
      iVar3 = func_0x0c596428(*(undefined4 *)piVar2[0x36]);
    }
    piVar2[0x30] = iVar3;
    if (iVar3 != 0) {
      piVar2[0x31] = iVar3;
      FUN_0c7e2e24(piVar2);
      goto LAB_0c7e30e4;
    }
  }
LAB_0c7e3166:
  piVar2[0x31] = 0;
LAB_0c7e30e4:
  *(undefined1 *)(piVar2 + 0x38) = 0;
  return;
}


