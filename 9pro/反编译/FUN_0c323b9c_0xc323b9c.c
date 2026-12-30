// FUN_0c323b9c @ 0xc323b9c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c323b9c(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  *param_3 = 0xffff;
  puVar1 = _FUN_0c323be8;
  if (iRam200d4eac == 0) {
    uVar3 = 0x100;
  }
  else {
    FUN_0c338af4(*_FUN_0c323be8);
    iVar2 = openPage(param_1,param_2);
    if (iVar2 == 0) {
      uVar3 = 2;
    }
    else {
      *param_3 = *(undefined2 *)(iVar2 + 0xc);
      uVar3 = 0;
    }
    FUN_0c338b00(*puVar1);
  }
  return uVar3;
}


