// FUN_0c9e1154 @ 0xc9e1154  (thumb)

int FUN_0c9e1154(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0c111fb4();
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2ccb7794,0x2ccb7488,0x2cdc0580,*puVar2);
  }
  else {
    if ((*(uint *)(param_2 + 8) & 0xf000) == 0x4000) {
      iVar1 = FUN_0c124528(param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2ccb7800,0x2ccb7488,0x2cdc0580,*puVar2);
      return 0;
    }
    FUN_0c130d20(3,0x2ccb77d8,0x2ccb7488,0x2cdc0580);
  }
  return 0;
}


