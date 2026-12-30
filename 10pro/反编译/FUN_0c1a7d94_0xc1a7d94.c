// FUN_0c1a7d94 @ 0xc1a7d94  (thumb)

int FUN_0c1a7d94(int *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  (**(code **)(param_1[0x10] + 0x18))(param_1,&iStack_24,*(byte *)(*param_1 + 4) ^ 1);
  iVar1 = FUN_0c1a3c5c(param_1,1);
  if (iVar1 != 0) goto LAB_0c1a7e1c;
  if ((param_1[0x20] != 0x16) || (*(char *)param_1[0x1e] != '\x14')) {
    FUN_0c1a39a0(param_1,2,10);
    iVar1 = -0x7700;
    goto LAB_0c1a7e1c;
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
    FUN_0c1a39a0(param_1,2,0x32);
    iVar1 = -0x7300;
    goto LAB_0c1a7e1c;
  }
  iVar1 = FUN_0c18b4a8((char *)param_1[0x1e] + iVar2,&iStack_24,0xc);
  if (iVar1 != 0) {
    FUN_0c1a39a0(param_1,2,0x33);
    iVar1 = -0x6e00;
    goto LAB_0c1a7e1c;
  }
  param_1[0x42] = 0xc;
  param_1[0x46] = iStack_24;
  param_1[0x47] = iStack_20;
  param_1[0x48] = iStack_1c;
  iVar1 = *param_1;
  if (*(char *)param_1[0x10] == '\0') {
    param_1[1] = param_1[1] + 1;
LAB_0c1a7e16:
    cVar3 = *(char *)(iVar1 + 5);
  }
  else {
    cVar3 = *(char *)(iVar1 + 4);
    if (cVar3 == '\0') {
      param_1[1] = 10;
      cVar3 = *(char *)(iVar1 + 4);
    }
    if (cVar3 != '\x01') goto LAB_0c1a7e16;
    param_1[1] = 0xf;
    cVar3 = *(char *)(iVar1 + 5);
  }
  iVar1 = 0;
  if (cVar3 == '\x01') {
    FUN_0c1a298c(param_1);
  }
LAB_0c1a7e1c:
  FUN_0c1996f0(&iStack_24,0xc);
  return iVar1;
}


