// sc6651_set_cc_curr @ 0xc8e3b1d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sc6651_set_cc_curr(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  func_0x0c8e076c();
  uVar1 = func_0x0c596048();
  func_0x0c19e294(param_1,uVar1);
  func_0x0c19e5e0(param_1,_DAT_0c8e3b60);
  iVar2 = func_0x0c19d6c0(param_1,0xffffffff);
  if (iVar2 < 1) {
    iVar2 = func_0x0c8e3600(param_1,uVar1);
    *(undefined1 *)(iVar2 + 4) = 0;
    return 1;
  }
  return 1;
}


