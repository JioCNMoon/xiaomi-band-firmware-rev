// FUN_0c41db60 @ 0xc41db60  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c41db60(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_110 [256];
  
  puVar2 = auStack_110;
  if (param_1 == 2) {
    uVar3 = param_2[1];
    iVar1 = FUN_0c066608(uVar3,0x2c5e7d59,3);
    if (iVar1 != 0) {
      iVar1 = FUN_0c41d7c0(uVar3,auStack_110,0x2c62996e);
      if (iVar1 == 0) {
        return 0x16;
      }
      uVar3 = 0x2c706304;
      goto LAB_0c41db8a;
    }
  }
  else if (param_1 == 1) {
    iVar1 = FUN_0c4548d8(&UNK_0c49db4d);
    return -iVar1;
  }
  puVar2 = (undefined1 *)*param_2;
  uVar3 = _FUN_0c41dbc0;
LAB_0c41db8a:
  http_code(uVar3,puVar2);
  return 0;
}


