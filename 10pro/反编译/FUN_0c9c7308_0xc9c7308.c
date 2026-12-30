// FUN_0c9c7308 @ 0xc9c7308  (thumb)

void FUN_0c9c7308(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 != (int *)0x0) {
    iVar1 = param_1[0xf];
    if (iVar1 != 0) {
      if (*(short *)(iVar1 + 10) != 0) {
        uVar2 = 0;
        do {
          FUN_0c9c0d0c(param_1[5],*(undefined2 *)(*(int *)(iVar1 + 0xc) + uVar2 * 2),param_1[6]);
          iVar1 = param_1[0xf];
          uVar2 = uVar2 + 1;
        } while ((uVar2 & 0xffff) < (uint)*(ushort *)(iVar1 + 10));
      }
      FUN_0c9d54f4(param_1[3],param_1[4]);
      param_1[0xf] = 0;
    }
    iVar1 = *param_1;
    *(int *)param_1[1] = iVar1;
    *(int *)(iVar1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
    if (param_1[0xd] != 0) {
      FUN_0c4061e8();
      param_1[0xd] = 0;
    }
    FUN_0c4061e8(param_1);
    return;
  }
  return;
}


