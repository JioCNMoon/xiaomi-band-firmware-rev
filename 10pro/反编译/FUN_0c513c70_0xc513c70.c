// FUN_0c513c70 @ 0xc513c70  (thumb)

void FUN_0c513c70(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x4c) = param_2;
    func_0x0c4c8a98(iVar1,param_2,0);
    func_0x0c4c8a98(iVar1,param_2,0x20000);
  }
  return;
}


