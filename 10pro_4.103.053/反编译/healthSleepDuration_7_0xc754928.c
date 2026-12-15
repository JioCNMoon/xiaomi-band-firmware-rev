// healthSleepDuration_7 @ 0xc754928  (thumb)

int healthSleepDuration_7(void)

{
  int iVar1;
  int iVar2;
  
  if (iRam200e1c04 == 0x5f) {
    iVar2 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar2 != 0) goto LAB_0c75493a;
LAB_0c7549d0:
    iVar2 = 0;
  }
  else {
    if ((iRam200e1c04 == 0x18) && (iVar2 = FUN_0c901054(), *(char *)(iVar2 + 0x120) != '\0'))
    goto LAB_0c7549d0;
LAB_0c75493a:
    iVar2 = 1;
  }
  if (iRam200e1c20 == 0x5f) {
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c75494a;
  }
  else if ((iRam200e1c20 != 0x18) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c75494a:
    iVar2 = iVar2 + 1;
  }
  if (iRam200e1c3c == 0x5f) {
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754958;
  }
  else if ((iRam200e1c3c != 0x18) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754958:
    iVar2 = iVar2 + 1;
  }
  if (iRam200e1c58 == 0x5f) {
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754966;
  }
  else if ((iRam200e1c58 != 0x18) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754966:
    iVar2 = iVar2 + 1;
  }
  if (iRam200e1c74 == 0x5f) {
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754972;
  }
  else if ((iRam200e1c74 != 0x18) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754972:
    iVar2 = iVar2 + 1;
  }
  if (iRam200e1c90 == 0x5f) {
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754980;
  }
  else if ((iRam200e1c90 != 0x18) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754980:
    iVar2 = iVar2 + 1;
  }
  if (iRam200e1cac == 0x5f) {
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754990;
  }
  else if ((iRam200e1cac != 0x18) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754990:
    iVar2 = iVar2 + 1;
  }
  if (iRam200e1cc8 == 0x5f) {
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c7549a0;
  }
  else if ((iRam200e1cc8 != 0x18) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c7549a0:
    iVar2 = iVar2 + 1;
  }
  if (iRam200e1ce4 == 0x5f) {
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 == 0) goto LAB_0c7549b0;
  }
  else if ((iRam200e1ce4 == 0x18) && (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) != '\0'))
  goto LAB_0c7549b0;
  iVar2 = iVar2 + 1;
LAB_0c7549b0:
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


