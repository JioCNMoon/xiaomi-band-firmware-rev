// FUN_0c86d664 @ 0xc86d664  (thumb)

int FUN_0c86d664(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 != 1) {
    puVar1 = (undefined4 *)func_0x0c596e50();
    iVar2 = (*(code *)*puVar1)(param_2,0);
    if (iVar2 != 0) {
      func_0x0c596e18(iVar2,0,param_2);
    }
    return iVar2;
  }
  iVar2 = FUN_0ca57a40(uRam20133f48,param_2,param_3,0x20133f48,param_4);
  if (iVar2 != 0) {
    return iVar2;
  }
  puVar1 = (undefined4 *)FUN_0ca40254();
  *puVar1 = 0xc;
  return 0;
}


