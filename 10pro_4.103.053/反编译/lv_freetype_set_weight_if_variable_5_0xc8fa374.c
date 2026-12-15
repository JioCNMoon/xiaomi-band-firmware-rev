// lv_freetype_set_weight_if_variable_5 @ 0xc8fa374  (thumb)

void lv_freetype_set_weight_if_variable_5(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  
  if (*param_1 != '\x01') {
    FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccd5354,0x2ce04888,*param_1);
    return;
  }
  puVar4 = *(uint **)(param_1 + 0x114);
  if ((*puVar4 & 0xffff00ff) != 0xf000d) {
    FUN_0ca4ef40(3,0,0x2ccd48f0,0x2ccd5354,0x2ce04888,(char)*puVar4,*(undefined2 *)((int)puVar4 + 2)
                );
    return;
  }
  if ((char)puVar4[1] != '\x03') {
    FUN_0ca4ef40(6,0,0x2ccd554c,0x2ccd5354,0x2ce04888,(char)puVar4[1]);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccd5568,0x2ccd5354,0x2ce04888,*(undefined1 *)((int)puVar4 + 5));
  if (*(char *)((int)puVar4 + 5) == '\0') {
    iVar1 = FUN_0ca46c70(iRam20118f94 + 0x100);
    iVar2 = iRam20118f94;
    if (iVar1 < 0) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2ccd5598,0x2ccd5354,0x2ce04888,iVar2 + 0x100,*puVar3);
    }
    iVar2 = FUN_0c8fa244();
    if (iVar2 != 0) {
      if (cRam20118fa0 != '\0') {
        return;
      }
      goto FUN_0c8f0b08;
    }
  }
  cRam20118fa0 = '\0';
FUN_0c8f0b08:
  if (iRam20118f90 != 0) {
    *(undefined1 *)(iRam20118f90 + 0x54) = 1;
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccd1eec,0x2ccd1a58,0x2ce032cc);
  return;
}


