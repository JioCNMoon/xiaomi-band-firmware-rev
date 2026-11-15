// FUN_0c9c730a @ 0xc9c730a  (FUN_0c3a2658)

void FUN_0c9c730a(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_1[0xf];
  if (iVar1 != 0) {
    if (*(short *)(iVar1 + 10) != 0) {
      uVar2 = 0;
      do {
        func_0x0c9c0d0c(param_1[5],*(undefined2 *)(*(int *)(iVar1 + 0xc) + uVar2 * 2),param_1[6]);
        iVar1 = param_1[0xf];
        uVar2 = uVar2 + 1;
      } while ((uVar2 & 0xffff) < (uint)*(ushort *)(iVar1 + 10));
    }
    func_0x0c9d54f4(param_1[3],param_1[4]);
    param_1[0xf] = 0;
  }
  iVar1 = *param_1;
  *(int *)param_1[1] = iVar1;
  *(int *)(iVar1 + 4) = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  if (param_1[0xd] != 0) {
    func_0x0c4061e8();
    param_1[0xd] = 0;
  }
  func_0x0c4061e8(param_1);
  return;
}


