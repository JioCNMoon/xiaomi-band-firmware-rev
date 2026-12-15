// FUN_0c329c40 @ 0xc329c40  (thumb)

undefined4 FUN_0c329c40(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  if (((*(char *)(param_1 + 0xb0) == '5') ||
      (uVar3 = FUN_0c32a3c4(param_1 + 0x78), (uVar3 & 0xf000) == 0x4000)) ||
     ((*(char *)(param_1 + 0xb0) == '\0' &&
      ((*(char *)(param_1 + 0x14) != '\0' &&
       (iVar2 = func_0x0c5975d8(param_1 + 0x14), *(char *)(iVar2 + param_1 + 0x13) == '/')))))) {
    if (param_2 == 0) {
      param_2 = FUN_0c329484(param_1);
    }
    uVar1 = FUN_0c329554(param_1);
    iVar2 = FUN_0ca27f7c(param_2,uVar1);
    if (iVar2 != -1) {
      return 0;
    }
    piVar5 = (int *)FUN_0ca40254();
    if ((*piVar5 == 0x11) && (iVar2 = FUN_0ca26344(param_2,uVar1), iVar2 != -1)) {
      return 1;
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_0ca40254();
    *puVar4 = 0x16;
  }
  return 0xffffffff;
}


