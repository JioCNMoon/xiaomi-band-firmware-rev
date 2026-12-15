// quota_testhost @ 0xc6a73e9  (thumb)

void quota_testhost(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_1 != 0) && (iVar2 = *(int *)(param_1 + 0xc), iVar2 != 0)) {
    uVar1 = func_0x0c596428(param_2);
    *(undefined4 *)(iVar2 + 0x24) = uVar1;
  }
  return;
}


