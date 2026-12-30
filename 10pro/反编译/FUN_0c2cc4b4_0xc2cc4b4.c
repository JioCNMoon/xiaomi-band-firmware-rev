// FUN_0c2cc4b4 @ 0xc2cc4b4  (thumb)

undefined4 FUN_0c2cc4b4(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  if (((*(char *)(param_1 + 0xb0) != '5') &&
      (uVar3 = FUN_0c2ccc0c(param_1 + 0x78), (uVar3 & 0xf000) != 0x4000)) &&
     ((*(char *)(param_1 + 0xb0) != '\0' ||
      ((*(char *)(param_1 + 0x14) == '\0' ||
       (iVar2 = func_0x0c4c85b0(param_1 + 0x14), *(char *)(iVar2 + param_1 + 0x13) != '/')))))) {
    puVar4 = (undefined4 *)FUN_0c1245bc();
    *puVar4 = 0x16;
    return 0xffffffff;
  }
  if (param_2 == 0) {
    param_2 = Eyb(param_1);
  }
  uVar1 = FUN_0c2cbdd8(param_1);
  iVar2 = FUN_0c1105e8(param_2,uVar1);
  if (iVar2 == -1) {
    piVar5 = (int *)FUN_0c1245bc();
    if ((*piVar5 == 0x11) && (iVar2 = FUN_0c10e7c0(param_2,uVar1), iVar2 != -1)) {
      return 1;
    }
    return 0xffffffff;
  }
  return 0;
}


