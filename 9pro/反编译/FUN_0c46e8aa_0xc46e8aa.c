// FUN_0c46e8aa @ 0xc46e8aa  (thumb)

void FUN_0c46e8aa(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = setKeepScreenOn(param_1,param_2,0);
  if (iVar1 < 0) {
    func_0x0c4349c0(param_3,0,*(undefined4 *)(*(int *)(param_1 + 8) + 0xc0));
  }
  else {
    FUN_0c307c18(*(undefined4 *)(param_1 + 8),iVar1,param_3,0);
  }
  return;
}


