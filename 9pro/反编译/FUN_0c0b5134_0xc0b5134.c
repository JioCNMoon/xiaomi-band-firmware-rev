// FUN_0c0b5134 @ 0xc0b5134  (thumb)

void FUN_0c0b5134(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((param_1 != (int *)0x0) && (param_2 != (undefined4 *)0x0)) {
    iVar3 = *param_1;
    iVar1 = FUN_0c0b50c8(iVar3,*param_2,param_3,param_4,param_4);
    iVar4 = param_1[1];
    iVar2 = FUN_0c0b50c8(iVar4,param_2[1]);
    iVar3 = FUN_0c0b50c8(iVar3,param_2[2]);
    iVar4 = FUN_0c0b50c8(iVar4,param_2[3]);
    *param_1 = iVar1 + iVar2;
    param_1[1] = iVar4 + iVar3;
  }
  return;
}


