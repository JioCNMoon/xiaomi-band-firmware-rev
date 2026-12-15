// FUN_0c371364 @ 0xc371364  (thumb)

undefined4 FUN_0c371364(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((iRam20103258 != 0) && (param_1 != 0)) {
    if ((*(int *)(param_1 + 4) != 0) ||
       (((*(int *)(param_1 + 8) != 0 || (*(int *)(param_1 + 0xc) != 0)) ||
        (*(int *)(param_1 + 0x1c) != 0)))) {
      FUN_0c279a90(iRam20103258);
      puVar2 = (undefined4 *)ps_record_2(1,8);
      if (puVar2 == (undefined4 *)0x0) {
        FUN_0c279aac(iRam20103258);
        return 0xffffffff;
      }
      *puVar2 = 0;
      puVar2[1] = param_1;
      iVar1 = iRam20103258;
      if (*(int *)(iRam20103258 + 0x898) == 0) {
        *(undefined4 **)(iRam20103258 + 0x898) = puVar2;
      }
      else {
        **(undefined4 **)(iRam20103258 + 0x89c) = puVar2;
      }
      *(undefined4 **)(iVar1 + 0x89c) = puVar2;
      FUN_0c279aac();
    }
    return 0;
  }
  return 0xffffffff;
}


