// FUN_0c81d52c @ 0xc81d52c  (thumb)

undefined4 FUN_0c81d52c(undefined4 param_1,byte *param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    param_2 = *(byte **)(param_2 + 8);
  }
  else {
    param_2 = param_2 + 1;
  }
  if (param_3 < 3) {
    iVar1 = FUN_0c110a98(param_2,*(undefined4 *)(param_3 * 4 + 0x2cda8aac),
                         *(undefined4 *)(param_3 * 4 + 0x2cda8aa0));
  }
  else {
    iVar1 = FUN_0c110a98(param_2,0);
  }
  if (iVar1 != -1) {
    FUN_0c81d8d4(param_1);
    return param_1;
  }
  puVar2 = (undefined4 *)FUN_0c1245bc(0xffffffff,0xffffffff);
  uVar3 = FUN_0c1306fc(*puVar2);
  FUN_0c85475c(3,0x2cc9d61c,0x2cc9d610,0x25,param_2,param_3,uVar3);
  FUN_0c81d89c(param_1,0);
  return param_1;
}


