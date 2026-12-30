// FUN_0c9d669c @ 0xc9d669c  (thumb)

int FUN_0c9d669c(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c130d20(3,0x2ccb4ab4,0x2cb8991c,0x2cdbf120);
  }
  else {
    iVar1 = FUN_0c9b8990(param_2);
    if (iVar1 == 0) {
      FUN_0c130d20(6,0x2ccaf7d8,0x2cb8991c,0x2cdbf120);
    }
    else {
      if ((*(short *)(iVar1 + 0x92) == 0) && (*(short *)(iVar1 + 0x98) == 0)) {
        uVar4 = 0;
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)FUN_0c9b8a34(param_2);
        if (puVar2 == (undefined4 *)0x0) {
          FUN_0c130d20(3,0x2cbca38c,0x2cb8991c,0x2cdbf120);
          return 0;
        }
        uVar4 = *puVar2;
      }
      iVar3 = FUN_0c9d5884(param_1,iVar1,uVar4,puVar2);
      if (iVar3 != 0) {
        if ((*(char *)(iVar1 + 0x93) != '\0') && ((puVar2[9] != 0 || (puVar2[0xb] != 0)))) {
          FUN_0c9d630c(iVar3);
        }
        if ((*(char *)(iVar1 + 0x99) != '\0') && (puVar2[0xd] != 0)) {
          FUN_0c9d6574(iVar3);
        }
        if ((*(char *)(iVar1 + 0x98) != '\0') && (puVar2[0x1e] == 0)) {
          FUN_0c9d57a0(*(undefined4 *)(iVar3 + 0x48),*(undefined1 *)puVar2,param_2);
        }
        FUN_0c9b91f0(puVar2);
        return iVar3;
      }
      FUN_0c9b91f0(puVar2);
    }
  }
  return 0;
}


