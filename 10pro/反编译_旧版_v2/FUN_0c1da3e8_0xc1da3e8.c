// FUN_0c1da3e8 @ 0xc1da3e8  (FUN_0c3a2658)

undefined4 FUN_0c1da3e8(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4,uint param_5)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  
  if (-1 < (int)param_5) {
    return 0;
  }
  iVar2 = *(int *)(param_3 + 0x20);
  if (*(int *)(param_3 + 0x24) != -7) {
    return 0;
  }
  param_5 = param_5 & 0x7fffffff;
  if ((*(uint *)(iVar2 + 4) & 0x7fffffff) <= param_5) {
    return 0;
  }
  if (param_2 == (undefined4 *)0x0) {
    return 1;
  }
  if (*(char *)(iVar2 + 7) < '\0') {
    uVar1 = *(ushort *)(iVar2 + (param_5 + 8) * 2);
    *param_2 = 4;
    if (uVar1 < 0x100) {
      uVar4 = (undefined1)uVar1;
      goto LAB_0c1da422;
    }
    iVar2 = func_0x0c1d4548(param_1,1,1,4,param_4);
    if (iVar2 != 0) {
      *(ushort *)(iVar2 + 0x10) = uVar1;
      uVar3 = 0xfffffff9;
      goto LAB_0c1da438;
    }
  }
  else {
    uVar4 = *(undefined1 *)(iVar2 + param_5 + 0x10);
    *param_2 = 4;
LAB_0c1da422:
    iVar2 = func_0x0c1d45b4(param_1,1);
    if (iVar2 != 0) {
      uVar3 = 0xfffffff9;
      *(undefined1 *)(iVar2 + 0x10) = uVar4;
      *(undefined1 *)(iVar2 + 0x11) = 0;
      goto LAB_0c1da438;
    }
  }
  iVar2 = 0;
  uVar3 = 6;
LAB_0c1da438:
  param_2[2] = iVar2;
  param_2[3] = uVar3;
  param_2[4] = 0;
  param_2[5] = 3;
  param_2[6] = 0;
  param_2[7] = 3;
  return 1;
}


