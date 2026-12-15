// tomato @ 0xc61aa91  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tomato(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x1c) + 0x34))();
    if (iVar1 == 0) {
      func_0x0ca4ef40(6,0,_DAT_0c61aadc,_DAT_0c61aad8,_DAT_0c61aad4);
                    /* WARNING: Could not recover jumptable at 0x0c61aabc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(param_1 + 0x1c) + 0x38))();
      return;
    }
    func_0x0ca4ef40(6,0,_DAT_0c61aae0,_DAT_0c61aad8,_DAT_0c61aad4);
  }
  return;
}


