// healthSleepDurationMinute_7 @ 0xc754b10  (thumb)

int healthSleepDurationMinute_7(void)

{
  int iVar1;
  int iVar2;
  
  if (iRam200e1c04 == 0x5f) {
    iVar2 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar2 != 0) goto LAB_0c754b22;
LAB_0c754bb8:
    iVar2 = 0;
  }
  else {
    if ((iRam200e1c04 == 0x18) && (iVar2 = FUN_0c901054(), *(char *)(iVar2 + 0x120) != '\0'))
    goto LAB_0c754bb8;
LAB_0c754b22:
    iVar2 = 1;
  }
  if (iRam200e1c20 == 0x5f) {
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754b32;
  }
  else if ((iRam200e1c20 != 0x18) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754b32:
    iVar2 = iVar2 + 1;
  }
  if (iRam200e1c3c == 0x5f) {
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754b40;
  }
  else if ((iRam200e1c3c != 0x18) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754b40:
    iVar2 = iVar2 + 1;
  }
  if (iRam200e1c58 == 0x5f) {
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754b4e;
  }
  else if ((iRam200e1c58 != 0x18) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754b4e:
    iVar2 = iVar2 + 1;
  }
  if (iRam200e1c74 == 0x5f) {
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754b5a;
  }
  else if ((iRam200e1c74 != 0x18) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754b5a:
    iVar2 = iVar2 + 1;
  }
  if (iRam200e1c90 == 0x5f) {
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754b68;
  }
  else if ((iRam200e1c90 != 0x18) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754b68:
    iVar2 = iVar2 + 1;
  }
  if (iRam200e1cac == 0x5f) {
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754b78;
  }
  else if ((iRam200e1cac != 0x18) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754b78:
    iVar2 = iVar2 + 1;
  }
  if (iRam200e1cc8 == 0x5f) {
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754b88;
  }
  else if ((iRam200e1cc8 != 0x18) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754b88:
    iVar2 = iVar2 + 1;
  }
  if (iRam200e1ce4 == 0x5f) {
    iVar1 = (**(code **)(iRam200eb21c + 4))(0xf);
    if (iVar1 == 0) goto LAB_0c754b98;
  }
  else if ((iRam200e1ce4 == 0x18) && (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) != '\0'))
  goto LAB_0c754b98;
  iVar2 = iVar2 + 1;
LAB_0c754b98:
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


