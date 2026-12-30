// FUN_0c30eb00 @ 0xc30eb00  (thumb)

void FUN_0c30eb00(int *param_1,uint param_2,undefined4 param_3,undefined1 param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  piVar1 = (int *)*param_1;
  *(undefined1 *)((int)piVar1 + 6) = param_4;
  uVar2 = (*(byte *)(piVar1 + 1) + 1) - param_2 * ((*(byte *)(piVar1 + 1) + 1) / param_2);
  *(char *)(piVar1 + 1) = (char)uVar2;
  if (((uint)*(byte *)((int)piVar1 + 5) == (uVar2 & 0xff)) && (iVar3 = *piVar1, iVar3 != 0)) {
    FUN_0c070790(*param_1);
    *param_1 = iVar3;
  }
  return;
}


