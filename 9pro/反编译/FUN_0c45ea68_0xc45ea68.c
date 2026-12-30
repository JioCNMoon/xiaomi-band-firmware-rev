// FUN_0c45ea68 @ 0xc45ea68  (thumb)

undefined4 FUN_0c45ea68(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 4) = 0;
  iVar1 = param_2;
  if ((param_2 == 0) || (iVar1 = FUN_0c0711f4(), iVar1 != 0)) {
    *param_1 = iVar1;
    param_1[1] = param_2;
    uVar2 = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  else {
    uVar2 = 0xfffffff4;
  }
  return uVar2;
}


