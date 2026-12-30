// FUN_0c0f6824 @ 0xc0f6824  (thumb)

uint FUN_0c0f6824(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  if ((((param_1 == (int *)0x0) || (pcVar4 = (char *)*param_1, pcVar4 == (char *)0x0)) ||
      (*pcVar4 == '\0')) ||
     (((short)param_1[1] != *(short *)(pcVar4 + 6) ||
      (iVar1 = FUN_0c0f17cc(pcVar4[1]), iVar1 << 0x1f < 0)))) {
    return 9;
  }
  iVar1 = *param_1;
  if (param_2 == 0) {
    uVar3 = FUN_0c0f2b40(param_1,0);
    return uVar3;
  }
  iVar2 = FUN_0c0f1a08(0x460);
  if (iVar2 == 0) {
    return 0x11;
  }
  *(int *)(iVar1 + 0x10) = iVar2;
  *(int *)(iVar1 + 0x14) = iVar2 + 0x200;
  uVar3 = FUN_0c0f3cac(param_1);
  if ((uVar3 & 0xfb) == 0) {
    FUN_0c0f1f90(param_1,param_2);
    uVar3 = FUN_0c0f39ac(param_1,0);
    if (uVar3 == 4) {
      uVar3 = 0;
    }
  }
  FUN_0c0f1a14(iVar2);
  return uVar3;
}


