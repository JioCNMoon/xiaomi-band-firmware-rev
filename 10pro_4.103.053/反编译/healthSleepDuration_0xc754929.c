// healthSleepDuration @ 0xc754929  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int healthSleepDuration(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = _DAT_0c754b08;
  if (*(int *)(_DAT_0c754b08 + 0xc) == 0x5f) {
    iVar3 = (**(code **)(*(int *)(_DAT_0c754b0c + 0x1c) + 4))(0xf);
    if (iVar3 != 0) goto LAB_0c75493a;
LAB_0c7549d0:
    iVar3 = 0;
  }
  else {
    if ((*(int *)(_DAT_0c754b08 + 0xc) == 0x18) &&
       (iVar3 = func_0x0c901054(), *(char *)(iVar3 + 0x120) != '\0')) goto LAB_0c7549d0;
LAB_0c75493a:
    iVar3 = 1;
  }
  if (*(int *)(iVar2 + 0x28) == 0x5f) {
    iVar1 = (**(code **)(*(int *)(_DAT_0c754b0c + 0x1c) + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c75494a;
  }
  else if ((*(int *)(iVar2 + 0x28) != 0x18) ||
          (iVar1 = func_0x0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c75494a:
    iVar3 = iVar3 + 1;
  }
  if (*(int *)(iVar2 + 0x44) == 0x5f) {
    iVar1 = (**(code **)(*(int *)(_DAT_0c754b0c + 0x1c) + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754958;
  }
  else if ((*(int *)(iVar2 + 0x44) != 0x18) ||
          (iVar1 = func_0x0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754958:
    iVar3 = iVar3 + 1;
  }
  if (*(int *)(iVar2 + 0x60) == 0x5f) {
    iVar1 = (**(code **)(*(int *)(_DAT_0c754b0c + 0x1c) + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754966;
  }
  else if ((*(int *)(iVar2 + 0x60) != 0x18) ||
          (iVar1 = func_0x0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754966:
    iVar3 = iVar3 + 1;
  }
  if (*(int *)(iVar2 + 0x7c) == 0x5f) {
    iVar1 = (**(code **)(*(int *)(_DAT_0c754b0c + 0x1c) + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754972;
  }
  else if ((*(int *)(iVar2 + 0x7c) != 0x18) ||
          (iVar1 = func_0x0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754972:
    iVar3 = iVar3 + 1;
  }
  if (*(int *)(iVar2 + 0x98) == 0x5f) {
    iVar1 = (**(code **)(*(int *)(_DAT_0c754b0c + 0x1c) + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754980;
  }
  else if ((*(int *)(iVar2 + 0x98) != 0x18) ||
          (iVar1 = func_0x0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754980:
    iVar3 = iVar3 + 1;
  }
  if (*(int *)(iVar2 + 0xb4) == 0x5f) {
    iVar1 = (**(code **)(*(int *)(_DAT_0c754b0c + 0x1c) + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754990;
  }
  else if ((*(int *)(iVar2 + 0xb4) != 0x18) ||
          (iVar1 = func_0x0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754990:
    iVar3 = iVar3 + 1;
  }
  if (*(int *)(iVar2 + 0xd0) == 0x5f) {
    iVar1 = (**(code **)(*(int *)(_DAT_0c754b0c + 0x1c) + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c7549a0;
  }
  else if ((*(int *)(iVar2 + 0xd0) != 0x18) ||
          (iVar1 = func_0x0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c7549a0:
    iVar3 = iVar3 + 1;
  }
  if (*(int *)(iVar2 + 0xec) == 0x5f) {
    iVar1 = (**(code **)(*(int *)(_DAT_0c754b0c + 0x1c) + 4))(0xf);
    if (iVar1 == 0) goto LAB_0c7549b0;
  }
  else if ((*(int *)(iVar2 + 0xec) == 0x18) &&
          (iVar1 = func_0x0c901054(), *(char *)(iVar1 + 0x120) != '\0')) goto LAB_0c7549b0;
  iVar3 = iVar3 + 1;
LAB_0c7549b0:
  if (*(int *)(iVar2 + 0x108) == 0x5f) {
    iVar2 = (**(code **)(*(int *)(_DAT_0c754b0c + 0x1c) + 4))(0xf);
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


