// FUN_0c0fea78 @ 0xc0fea78  (thumb)

int FUN_0c0fea78(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  if ((char)param_2[2] == 'E') {
    iVar3 = *(int *)(*param_2 + 0x18);
  }
  else {
    if ((char)param_2[2] != 'G') goto LAB_0c0feab2;
    iVar3 = *(int *)(*param_2 + 0xc);
  }
  if (iVar3 != 0) {
    uVar1 = FUN_0c0fd86c(param_1,0x2c64b2a3);
    piVar2 = (int *)FUN_0c0f7c34(iVar3,uVar1);
    if ((*(byte *)(piVar2 + 2) & 0xf) == 4) {
      return *piVar2 + 0x10;
    }
  }
LAB_0c0feab2:
  return *(int *)(((*(byte *)(param_2 + 2) & 0xf) + 1) * 4 + 0x2c64b968);
}


