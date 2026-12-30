// FUN_0c0a7310 @ 0xc0a7310  (thumb)

int FUN_0c0a7310(uint *param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  uVar1 = FUN_0c4848e6(param_3);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  uVar3 = *param_1;
  if ((param_2 <= uVar3) && (uVar1 <= uVar3 - param_2)) {
    *param_1 = uVar3 - uVar1;
    iVar2 = FUN_0c48495a(param_3,uVar3 - uVar1,uVar1);
    if (iVar2 != 0) {
      return iVar2;
    }
    if ((*param_3 == 1) && (pcVar4 = (char *)*param_1, *pcVar4 < '\0')) {
      if ((int)((int)pcVar4 - param_2) < 1) {
        return -0x6c;
      }
      *param_1 = (uint)(pcVar4 + -1);
      uVar1 = uVar1 + 1;
      pcVar4[-1] = '\0';
    }
    iVar2 = FUN_0c0a7224(param_1,param_2,uVar1);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar3 = *param_1;
    if (0 < (int)(uVar3 - param_2)) {
      *param_1 = uVar3 - 1;
      *(undefined1 *)(uVar3 - 1) = 2;
      return iVar2 + uVar1 + 1;
    }
  }
  return -0x6c;
}


