// FUN_0ca966f0 @ 0xca966f0  (thumb)

int FUN_0ca966f0(int *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  (**(code **)(param_1[0x10] + 0x18))(param_1,&iStack_24,*(byte *)(*param_1 + 4) ^ 1);
  iVar1 = FUN_0ca92558(param_1,1);
  if (iVar1 != 0) goto LAB_0ca96778;
  if ((param_1[0x20] != 0x16) || (*(char *)param_1[0x1e] != '\x14')) {
    FUN_0ca9229c(param_1,2,10);
    iVar1 = -0x7700;
    goto LAB_0ca96778;
  }
  if (*(char *)(*param_1 + 5) == '\x01') {
    iVar1 = 0x18;
    iVar2 = 0xc;
  }
  else {
    iVar1 = 0x10;
    iVar2 = 4;
  }
  if (param_1[0x2a] != iVar1) {
    FUN_0ca9229c(param_1,2,0x32);
    iVar1 = -0x7300;
    goto LAB_0ca96778;
  }
  iVar1 = FUN_0ca78c7c((char *)param_1[0x1e] + iVar2,&iStack_24,0xc);
  if (iVar1 != 0) {
    FUN_0ca9229c(param_1,2,0x33);
    iVar1 = -0x6e00;
    goto LAB_0ca96778;
  }
  param_1[0x42] = 0xc;
  param_1[0x46] = iStack_24;
  param_1[0x47] = iStack_20;
  param_1[0x48] = iStack_1c;
  iVar1 = *param_1;
  if (*(char *)param_1[0x10] == '\0') {
    param_1[1] = param_1[1] + 1;
LAB_0ca96772:
    cVar3 = *(char *)(iVar1 + 5);
  }
  else {
    cVar3 = *(char *)(iVar1 + 4);
    if (cVar3 == '\0') {
      param_1[1] = 10;
      cVar3 = *(char *)(iVar1 + 4);
    }
    if (cVar3 != '\x01') goto LAB_0ca96772;
    param_1[1] = 0xf;
    cVar3 = *(char *)(iVar1 + 5);
  }
  iVar1 = 0;
  if (cVar3 == '\x01') {
    FUN_0ca91288(param_1);
  }
LAB_0ca96778:
  FUN_0ca87d4c(&iStack_24,0xc);
  return iVar1;
}


