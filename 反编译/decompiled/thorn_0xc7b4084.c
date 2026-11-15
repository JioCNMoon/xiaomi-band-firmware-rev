/* thorn @ 0xc7b4084 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thorn(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = _DAT_0c7b40c4;
  func_0x0c7b3e7c(1,_DAT_0c7b40cc,_DAT_0c7b40c4,0x38,_DAT_0c7b40c8,_DAT_0c7b40c4);
  iVar2 = func_0x0c7a1f70(param_2,uRam0c7b40d0);
  if (iVar2 == 0) {
    func_0x0c7b3e50(2,uRam0c7b40d4,uVar1,0x3b);
  }
  else if (*(code **)(iVar2 + 0x10) != (code *)0x0) {
    (**(code **)(iVar2 + 0x10))(param_2);
  }
  return;
}

