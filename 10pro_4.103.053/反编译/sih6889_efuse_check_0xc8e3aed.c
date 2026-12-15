// sih6889_efuse_check @ 0xc8e3aed  (thumb)

undefined4 sih6889_efuse_check(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = func_0x0c8e076c();
  uVar2 = func_0x0c19dd60(param_1,2,0);
  uVar1 = func_0x0c5974b8(uVar1,uVar2);
  iVar3 = func_0x0c8e3600(param_1,uVar1);
  *(undefined1 *)(iVar3 + 4) = 1;
  return 1;
}


