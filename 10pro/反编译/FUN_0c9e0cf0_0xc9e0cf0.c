// FUN_0c9e0cf0 @ 0xc9e0cf0  (thumb)

undefined4 FUN_0c9e0cf0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_80 [8];
  uint uStack_78;
  
  iVar1 = FUN_0c111fb4(param_1,auStack_80);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2ccb7494,0x2ccb7488,0x2cdc05b4,param_2,*puVar2);
    iVar1 = FUN_0c1105e8(param_1,0x1ed);
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2ccb74cc,0x2ccb7488,0x2cdc05b4,param_2,*puVar2);
      return 0;
    }
  }
  else if ((uStack_78 & 0xf000) != 0x4000) {
    FUN_0c130d20(3,0x2ccb74f4,0x2ccb7488,0x2cdc05b4,param_2);
    return 0;
  }
  return 1;
}


