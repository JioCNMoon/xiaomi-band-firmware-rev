// FUN_0c6a79b4 @ 0xc6a79b4  (thumb)

undefined4 FUN_0c6a79b4(int *param_1,uint param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((((param_1 == (int *)0x0) || (param_3 == (int *)0x0)) || (iVar1 = *param_1, iVar1 == 0)) ||
     (((*(int *)(iVar1 + 4) == 0 || (*(byte *)(iVar1 + 1) <= param_2)) ||
      (iVar1 = *(int *)(*(int *)(iVar1 + 4) + param_2 * 0x14 + 0x10), iVar1 == 0)))) {
    uVar2 = 0xffffffea;
  }
  else {
    uVar2 = 0;
    *param_3 = iVar1;
  }
  return uVar2;
}


