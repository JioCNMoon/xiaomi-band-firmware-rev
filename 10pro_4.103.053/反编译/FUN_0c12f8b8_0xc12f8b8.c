// FUN_0c12f8b8 @ 0xc12f8b8  (thumb)

undefined8 FUN_0c12f8b8(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = *(int *)(param_1 + 0x11dc);
  sVar1 = (short)iVar2;
  iVar3 = sVar1 * 1000;
  if (iVar3 == 0) {
    iVar2 = *(int *)(param_1 + 0x11c8);
    if (*(int *)(param_1 + 0x11d8) <= *(int *)(param_1 + 0x11c8)) {
      iVar2 = *(int *)(param_1 + 0x11d8);
    }
    return CONCAT44(iVar2 * 0x10624dd3,iVar2 / 1000);
  }
  iVar4 = *(int *)(param_1 + 0x11c8);
  iVar5 = *(int *)(param_1 + 0x11d0);
  iVar6 = *(int *)(param_1 + 0x11d4);
  if (((iVar4 < iVar3) || (iVar5 < iVar3)) || (iVar3 < iVar6)) {
    if (iVar5 <= iVar4) {
      iVar4 = iVar5;
    }
    if (iVar4 < iVar6) {
      iVar4 = iVar6;
    }
    iVar2 = iVar4 / 1000;
    goto LAB_0c12f90e;
  }
  iVar4 = *(int *)(param_1 + 0x18);
  if (0xff < iVar4) {
    iVar3 = 0;
  }
  if (0xff < iVar4) {
    *(int *)(param_1 + 0x1c) = iVar3;
  }
  if ((*(int *)(param_1 + 0x11b4) == 0) && (*(int *)(param_2 + 0x40) == 0)) goto LAB_0c12f90e;
  iVar3 = *(int *)(param_1 + 0x11d8);
  iVar5 = sVar1 * 1000;
  if (iVar5 <= iVar3) {
    if (iVar3 == iVar5 || iVar3 + sVar1 * -1000 < 0 != SBORROW4(iVar3,iVar5)) {
      if (-1 < *(int *)(param_1 + 0x1c)) goto LAB_0c12f90e;
    }
    else {
      if (*(int *)(param_2 + 0x40) != 0) {
        if (iVar2 == 8) {
          iVar2 = 0xc;
        }
        else {
          iVar2 = 0x10;
        }
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_1 + 0x14) = 0;
        *(undefined4 *)(param_1 + 0x1c) = 1;
        goto LAB_0c12f90e;
      }
      if (*(int *)(param_1 + 0x1c) == 0) goto LAB_0c12f94e;
    }
    *(undefined4 *)(param_1 + 0x1c) = 1;
    goto LAB_0c12f90e;
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0x100;
    if (*(int *)(param_2 + 0x40) != 0) goto LAB_0c12f992;
  }
  else {
    if (*(int *)(param_2 + 0x40) != 0) {
LAB_0c12f992:
      if (iVar2 == 0x10) {
        iVar2 = 0xc;
      }
      else {
        iVar2 = 8;
      }
      *(undefined4 *)(param_1 + 0x1c) = 0;
      goto LAB_0c12f90e;
    }
    if (iVar4 < 1) {
LAB_0c12f94e:
      *(undefined4 *)(param_2 + 0x58) = 1;
      *(int *)(param_2 + 0x38) =
           *(int *)(param_2 + 0x38) -
           (*(int *)(param_2 + 0x38) * 5) / (*(int *)(param_2 + 0x18) + 5);
      goto LAB_0c12f90e;
    }
  }
  *(undefined4 *)(param_1 + 0x1c) = 0xfffffffe;
LAB_0c12f90e:
  return CONCAT44(param_2,iVar2);
}


