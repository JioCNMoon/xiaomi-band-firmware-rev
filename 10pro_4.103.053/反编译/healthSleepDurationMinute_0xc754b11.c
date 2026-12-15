// healthSleepDurationMinute @ 0xc754b11  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int healthSleepDurationMinute(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = _DAT_0c754cf0;
  if (*(int *)(_DAT_0c754cf0 + 0xc) == 0x5f) {
    iVar3 = (**(code **)(*(int *)(_DAT_0c754cf4 + 0x1c) + 4))(0xf);
    if (iVar3 != 0) goto LAB_0c754b22;
LAB_0c754bb8:
    iVar3 = 0;
  }
  else {
    if ((*(int *)(_DAT_0c754cf0 + 0xc) == 0x18) &&
       (iVar3 = func_0x0c901054(), *(char *)(iVar3 + 0x120) != '\0')) goto LAB_0c754bb8;
LAB_0c754b22:
    iVar3 = 1;
  }
  if (*(int *)(iVar2 + 0x28) == 0x5f) {
    iVar1 = (**(code **)(*(int *)(_DAT_0c754cf4 + 0x1c) + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754b32;
  }
  else if ((*(int *)(iVar2 + 0x28) != 0x18) ||
          (iVar1 = func_0x0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754b32:
    iVar3 = iVar3 + 1;
  }
  if (*(int *)(iVar2 + 0x44) == 0x5f) {
    iVar1 = (**(code **)(*(int *)(_DAT_0c754cf4 + 0x1c) + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754b40;
  }
  else if ((*(int *)(iVar2 + 0x44) != 0x18) ||
          (iVar1 = func_0x0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754b40:
    iVar3 = iVar3 + 1;
  }
  if (*(int *)(iVar2 + 0x60) == 0x5f) {
    iVar1 = (**(code **)(*(int *)(_DAT_0c754cf4 + 0x1c) + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754b4e;
  }
  else if ((*(int *)(iVar2 + 0x60) != 0x18) ||
          (iVar1 = func_0x0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754b4e:
    iVar3 = iVar3 + 1;
  }
  if (*(int *)(iVar2 + 0x7c) == 0x5f) {
    iVar1 = (**(code **)(*(int *)(_DAT_0c754cf4 + 0x1c) + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754b5a;
  }
  else if ((*(int *)(iVar2 + 0x7c) != 0x18) ||
          (iVar1 = func_0x0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754b5a:
    iVar3 = iVar3 + 1;
  }
  if (*(int *)(iVar2 + 0x98) == 0x5f) {
    iVar1 = (**(code **)(*(int *)(_DAT_0c754cf4 + 0x1c) + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754b68;
  }
  else if ((*(int *)(iVar2 + 0x98) != 0x18) ||
          (iVar1 = func_0x0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754b68:
    iVar3 = iVar3 + 1;
  }
  if (*(int *)(iVar2 + 0xb4) == 0x5f) {
    iVar1 = (**(code **)(*(int *)(_DAT_0c754cf4 + 0x1c) + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754b78;
  }
  else if ((*(int *)(iVar2 + 0xb4) != 0x18) ||
          (iVar1 = func_0x0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754b78:
    iVar3 = iVar3 + 1;
  }
  if (*(int *)(iVar2 + 0xd0) == 0x5f) {
    iVar1 = (**(code **)(*(int *)(_DAT_0c754cf4 + 0x1c) + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754b88;
  }
  else if ((*(int *)(iVar2 + 0xd0) != 0x18) ||
          (iVar1 = func_0x0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754b88:
    iVar3 = iVar3 + 1;
  }
  if (*(int *)(iVar2 + 0xec) == 0x5f) {
    iVar1 = (**(code **)(*(int *)(_DAT_0c754cf4 + 0x1c) + 4))(0xf);
    if (iVar1 == 0) goto LAB_0c754b98;
  }
  else if ((*(int *)(iVar2 + 0xec) == 0x18) &&
          (iVar1 = func_0x0c901054(), *(char *)(iVar1 + 0x120) != '\0')) goto LAB_0c754b98;
  iVar3 = iVar3 + 1;
LAB_0c754b98:
  if (*(int *)(iVar2 + 0x108) == 0x5f) {
    iVar2 = (**(code **)(*(int *)(_DAT_0c754cf4 + 0x1c) + 4))(0xf);
    if (iVar2 == 0) {
      return iVar3;
    }
  }
  else if ((*(int *)(iVar2 + 0x108) == 0x18) &&
          (iVar2 = func_0x0c901054(), *(char *)(iVar2 + 0x120) != '\0')) {
    return iVar3;
  }
  return iVar3 + 1;
}


