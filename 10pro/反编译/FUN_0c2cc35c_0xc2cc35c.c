// FUN_0c2cc35c @ 0xc2cc35c  (thumb)

undefined4 FUN_0c2cc35c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  if ((*(char *)(param_1 + 0xb0) == '2') ||
     (uVar3 = FUN_0c2ccc0c(param_1 + 0x78), (uVar3 & 0xf000) == 0xa000)) {
    if (param_2 == 0) {
      param_2 = Eyb(param_1);
    }
    iVar1 = FUN_0c112444(param_2);
    if ((iVar1 != -1) || (piVar5 = (int *)FUN_0c1245bc(), *piVar5 == 2)) {
      iVar1 = *(int *)(param_1 + 0x218);
      if (iVar1 == 0) {
        iVar1 = param_1 + 0xb1;
      }
      iVar1 = FUN_0c113558(iVar1,param_2);
      uVar2 = 0xffffffff;
      if (iVar1 != -1) {
        uVar2 = 0;
      }
      return uVar2;
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_0c1245bc();
    *puVar4 = 0x16;
  }
  return 0xffffffff;
}


