// FUN_0c5db0f0 @ 0xc5db0f0  (thumb)

int FUN_0c5db0f0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  param_1[5] = 0x2cc124d0;
  if (iVar2 == 0) {
    iVar2 = func_0x0c4c8f30(*param_1);
    uVar1 = func_0x0c4c9468(0x14);
    func_0x0c4c7bb8(iVar2,uVar1,0);
    func_0x0c4c8830(iVar2,*(undefined1 *)(param_1 + 0xd),0);
    func_0x0c4c8628(iVar2,param_1[8],param_1[9]);
    func_0x0c4c9188(iVar2,*(undefined1 *)(param_1 + 10),param_1[0xb],param_1[0xc]);
    func_0x0c4c8bf8(iVar2,1);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cb9b800,0x2cbf5f50,0x2cd421b0);
      FUN_0c130d20(3,0x2cb9b820,0x2cbf5f50,0x2cd421c0);
      return 0;
    }
  }
  FUN_0c9882bc(iVar2);
  return iVar2;
}


