// FUN_0ca452c0 @ 0xca452c0  (thumb)

undefined4 FUN_0ca452c0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    return 0x16;
  }
  if (param_2 == (int *)0x0) {
    iVar1 = FUN_0ca461b4(param_1,0,0);
    if (iVar1 != 0) goto LAB_0ca452ee;
    iVar1 = 1;
  }
  else {
    if (1 < *param_2 - 1U) {
      return 0x16;
    }
    iVar1 = FUN_0ca461b4(param_1,0);
    if (iVar1 != 0) {
LAB_0ca452ee:
      puVar2 = (undefined4 *)FUN_0ca40254();
      return *puVar2;
    }
    iVar1 = param_2[1];
  }
  *(int *)(param_1 + 0x10) = iVar1;
  *(undefined2 *)(param_1 + 0x14) = 0;
  return 0;
}


