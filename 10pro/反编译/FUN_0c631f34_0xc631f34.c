// FUN_0c631f34 @ 0xc631f34  (thumb)

int FUN_0c631f34(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if ((param_2 & 3) == 1) {
    uVar4 = 0x2cb87218;
  }
  else {
    if ((param_2 & 3) != 2) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      *puVar3 = 0x16;
      return -1;
    }
    uVar4 = 0x2cb2cb7c;
  }
  iVar1 = FUN_0c110a98(param_1,param_2,param_3);
  if (iVar1 != -1) {
    if (((int)(param_2 << 0x1d) < 0) && (iVar2 = FUN_0c10fca4(iVar1,param_3), iVar2 != 0)) {
      FUN_0c0f9e48(iVar1);
    }
    else {
      iVar1 = FUN_0c22e678(iVar1,uVar4);
      if (iVar1 != 0) {
        return iVar1;
      }
      puVar3 = (undefined4 *)FUN_0c1245bc();
      *puVar3 = 0xc;
    }
  }
  return -1;
}


