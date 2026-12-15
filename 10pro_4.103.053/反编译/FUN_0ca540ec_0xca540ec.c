// FUN_0ca540ec @ 0xca540ec  (thumb)

int FUN_0ca540ec(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    if (param_2 == 0) {
      param_2 = 0x101;
    }
  }
  else if (param_2 == 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    *puVar3 = 0x16;
    return 0;
  }
  iVar1 = FUN_0ca3ffd0(0x2cbf2380);
  if (iVar1 == 0) {
    iVar1 = 0x2cbef188;
  }
  iVar2 = func_0x0cbbb1f8(iVar1);
  if (param_2 < iVar2 + 1U) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    *puVar3 = 0x22;
  }
  else {
    if ((param_1 != 0) || (param_1 = FUN_0ca57fd4(param_2), param_1 != 0)) {
      FUN_0ca4ecfc(param_1,iVar1,param_2);
      return param_1;
    }
    puVar3 = (undefined4 *)FUN_0ca40254();
    *puVar3 = 0xc;
  }
  return 0;
}


