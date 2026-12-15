// FUN_0c825cbc @ 0xc825cbc  (thumb)

int FUN_0c825cbc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    return 0;
  }
  if ((param_2 == 0) || (param_3 == 0)) {
    FUN_0ca4ef40(3,0,0x2cccc4b4,0x2cc66bd0,0x2cdffd5c);
  }
  else {
    iVar1 = FUN_0c8aeb3c(param_3);
    if (iVar1 == 0) {
      FUN_0ca4ef40(6,0,0x2ccc6a7c,0x2cc66bd0,0x2cdffd5c);
    }
    else {
      if ((*(short *)(iVar1 + 0x92) == 0) && ((*(uint *)(iVar1 + 0x98) & 0xffff00) == 0)) {
        uVar4 = 0;
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)FUN_0c8aebfc(param_3);
        if (puVar2 == (undefined4 *)0x0) {
          FUN_0ca4ef40(3,0,0x2ccb02fc,0x2cc66bd0,0x2cdffd5c);
          return 0;
        }
        uVar4 = *puVar2;
      }
      iVar3 = FUN_0c8d27c8(param_2,iVar1,uVar4,puVar2);
      if (iVar3 != 0) {
        if ((*(char *)(iVar1 + 0x93) != '\0') && ((puVar2[0xb] != 0 || (puVar2[0xd] != 0)))) {
          FUN_0c8d3664(iVar3,0);
        }
        if ((*(char *)(iVar1 + 0x9a) != '\0') && (puVar2[0xf] != 0)) {
          FUN_0c8d38d8(iVar3,0);
        }
        if ((*(char *)(iVar1 + 0x99) != '\0') && (puVar2[0x20] == 0)) {
          FUN_0c8d26e0(*(undefined4 *)(iVar3 + 0x48),*(undefined1 *)puVar2,param_3);
        }
        FUN_0c8af6dc(puVar2);
        return iVar3;
      }
      FUN_0c8af6dc(puVar2);
    }
  }
  return 0;
}


