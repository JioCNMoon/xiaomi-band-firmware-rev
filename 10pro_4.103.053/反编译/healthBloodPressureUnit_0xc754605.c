// healthBloodPressureUnit @ 0xc754605  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int healthBloodPressureUnit(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = _DAT_0c7547e4;
  if (*(int *)(_DAT_0c7547e4 + 0xc) == 0x5f) {
    iVar3 = (**(code **)(*(int *)(_DAT_0c7547e8 + 0x1c) + 4))(0xf);
    if (iVar3 != 0) goto LAB_0c754616;
LAB_0c7546ac:
    iVar3 = 0;
  }
  else {
    if ((*(int *)(_DAT_0c7547e4 + 0xc) == 0x18) &&
       (iVar3 = func_0x0c901054(), *(char *)(iVar3 + 0x120) != '\0')) goto LAB_0c7546ac;
LAB_0c754616:
    iVar3 = 1;
  }
  if (*(int *)(iVar2 + 0x28) == 0x5f) {
    iVar1 = (**(code **)(*(int *)(_DAT_0c7547e8 + 0x1c) + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754626;
  }
  else if ((*(int *)(iVar2 + 0x28) != 0x18) ||
          (iVar1 = func_0x0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754626:
    iVar3 = iVar3 + 1;
  }
  if (*(int *)(iVar2 + 0x44) == 0x5f) {
    iVar1 = (**(code **)(*(int *)(_DAT_0c7547e8 + 0x1c) + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754634;
  }
  else if ((*(int *)(iVar2 + 0x44) != 0x18) ||
          (iVar1 = func_0x0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754634:
    iVar3 = iVar3 + 1;
  }
  if (*(int *)(iVar2 + 0x60) == 0x5f) {
    iVar1 = (**(code **)(*(int *)(_DAT_0c7547e8 + 0x1c) + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c754642;
  }
  else if ((*(int *)(iVar2 + 0x60) != 0x18) ||
          (iVar1 = func_0x0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c754642:
    iVar3 = iVar3 + 1;
  }
  if (*(int *)(iVar2 + 0x7c) == 0x5f) {
    iVar1 = (**(code **)(*(int *)(_DAT_0c7547e8 + 0x1c) + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c75464e;
  }
  else if ((*(int *)(iVar2 + 0x7c) != 0x18) ||
          (iVar1 = func_0x0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c75464e:
    iVar3 = iVar3 + 1;
  }
  if (*(int *)(iVar2 + 0x98) == 0x5f) {
    iVar1 = (**(code **)(*(int *)(_DAT_0c7547e8 + 0x1c) + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c75465c;
  }
  else if ((*(int *)(iVar2 + 0x98) != 0x18) ||
          (iVar1 = func_0x0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c75465c:
    iVar3 = iVar3 + 1;
  }
  if (*(int *)(iVar2 + 0xb4) == 0x5f) {
    iVar1 = (**(code **)(*(int *)(_DAT_0c7547e8 + 0x1c) + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c75466c;
  }
  else if ((*(int *)(iVar2 + 0xb4) != 0x18) ||
          (iVar1 = func_0x0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c75466c:
    iVar3 = iVar3 + 1;
  }
  if (*(int *)(iVar2 + 0xd0) == 0x5f) {
    iVar1 = (**(code **)(*(int *)(_DAT_0c7547e8 + 0x1c) + 4))(0xf);
    if (iVar1 != 0) goto LAB_0c75467c;
  }
  else if ((*(int *)(iVar2 + 0xd0) != 0x18) ||
          (iVar1 = func_0x0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
LAB_0c75467c:
    iVar3 = iVar3 + 1;
  }
  if (*(int *)(iVar2 + 0xec) == 0x5f) {
    iVar1 = (**(code **)(*(int *)(_DAT_0c7547e8 + 0x1c) + 4))(0xf);
    if (iVar1 == 0) goto LAB_0c75468c;
  }
  else if ((*(int *)(iVar2 + 0xec) == 0x18) &&
          (iVar1 = func_0x0c901054(), *(char *)(iVar1 + 0x120) != '\0')) goto LAB_0c75468c;
  iVar3 = iVar3 + 1;
LAB_0c75468c:
  if (*(int *)(iVar2 + 0x108) == 0x5f) {
    iVar2 = (**(code **)(*(int *)(_DAT_0c7547e8 + 0x1c) + 4))(0xf);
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


