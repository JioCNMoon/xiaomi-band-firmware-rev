/* item_updata_content @ 0xc64f43c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 item_updata_content(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = _DAT_0c64f47c;
  if ((*_DAT_0c64f47c == 0) || (iVar2 = func_0x0c2e8f7c(uRam0c64f480), iVar2 != 0)) {
    func_0x0c130d74(3,uRam0c64f48c,uRam0c64f488,uRam0c64f484);
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = func_0x0c2f0be0(*piVar1,uRam0c64f480,0x21,param_1,param_2);
  }
  return uVar3;
}

