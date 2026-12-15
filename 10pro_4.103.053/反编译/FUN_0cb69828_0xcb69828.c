// FUN_0cb69828 @ 0xcb69828  (thumb)

void FUN_0cb69828(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined1 param_5,
                 byte param_6)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_1 + (uint)param_6 * 4;
  if ((*(int *)(iVar3 + 8) != 0) && (param_4 != 1)) {
    return;
  }
  piVar1 = (int *)FUN_0cbb5f3c(8);
  *piVar1 = param_1;
  *(byte *)(piVar1 + 1) = param_6;
  uVar2 = FUN_0cb60410(*(undefined4 *)(iVar3 + 8),uRam2014f51c,param_3,param_5,0xcb69749,piVar1,
                       param_2,1);
  *(undefined4 *)(iVar3 + 8) = uVar2;
  return;
}


