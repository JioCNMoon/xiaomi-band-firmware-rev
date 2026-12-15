// healthBloodPressureUnit_7 @ 0xc754604  (thumb)

int healthBloodPressureUnit_7(void)

{
  int iVar1;
  int iVar2;
  
  if (iRam200e1c04 == 0x5f) {
    iVar2 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar2 != 0) goto LAB_0c754616;
LAB_0c7546ac:
    iVar2 = 0;
  }
  else {
    if ((iRam200e1c04 == 0x18) && (iVar2 = FUN_0c901054(), *(char *)(iVar2 + 0x120) != '\0'))
    goto LAB_0c7546ac;
LAB_0c754616:
    iVar2 = 1;
  }
  if (iRam200e1c20 == 0x5f) {
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754626;
  }
  else if ((iRam200e1c20 != 0x18) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754626:
    iVar2 = iVar2 + 1;
  }
  if (iRam200e1c3c == 0x5f) {
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754634;
  }
  else if ((iRam200e1c3c != 0x18) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754634:
    iVar2 = iVar2 + 1;
  }
  if (iRam200e1c58 == 0x5f) {
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754642;
  }
  else if ((iRam200e1c58 != 0x18) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754642:
    iVar2 = iVar2 + 1;
  }
  if (iRam200e1c74 == 0x5f) {
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c75464e;
  }
  else if ((iRam200e1c74 != 0x18) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c75464e:
    iVar2 = iVar2 + 1;
  }
  if (iRam200e1c90 == 0x5f) {
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c75465c;
  }
  else if ((iRam200e1c90 != 0x18) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c75465c:
    iVar2 = iVar2 + 1;
  }
  if (iRam200e1cac == 0x5f) {
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c75466c;
  }
  else if ((iRam200e1cac != 0x18) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c75466c:
    iVar2 = iVar2 + 1;
  }
  if (iRam200e1cc8 == 0x5f) {
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c75467c;
  }
  else if ((iRam200e1cc8 != 0x18) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c75467c:
    iVar2 = iVar2 + 1;
  }
  if (iRam200e1ce4 == 0x5f) {
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 == 0) goto LAB_0c75468c;
  }
  else if ((iRam200e1ce4 == 0x18) && (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) != '\0'))
  goto LAB_0c75468c;
  iVar2 = iVar2 + 1;
LAB_0c75468c:
  if (iRam200e1d00 == 0x5f) {
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 == 0) {
      return iVar2;
    }
  }
  else if ((iRam200e1d00 == 0x18) && (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) != '\0')) {
    return iVar2;
  }
  return iVar2 + 1;
}


