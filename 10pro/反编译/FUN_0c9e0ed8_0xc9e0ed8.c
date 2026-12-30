// FUN_0c9e0ed8 @ 0xc9e0ed8  (thumb)

undefined4 FUN_0c9e0ed8(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uStack_1c;
  
  iVar1 = FUN_0c12a8bc(*(undefined4 *)(param_1 + 0x38),*(undefined2 *)(param_1 + 0x48),0x2cb417c4,param_2);
  if (iVar1 < 1) {
    FUN_0c130d20(3,0x2ccb75c4,0x2ccb7488,0x2cdc04f8,iVar1);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x38);
    iVar1 = func_0x0ca00c88(iVar3);
    *(undefined1 *)(iVar3 + iVar1 + -4) = 0;
    FUN_0c130d20(4,0x2ccb75f0,0x2ccb7488,0x2cdc04f8,param_2,*(undefined4 *)(param_1 + 0x38));
    iVar1 = FUN_0c1112e8(param_2,*(undefined4 *)(param_1 + 0x38));
    if (-1 < iVar1) {
      uStack_1c = (uint)*(byte *)(param_1 + 0x26);
      *(undefined4 *)(param_1 + 0x44) = 0;
      if (uStack_1c == 0) {
        uVar2 = FUN_0c12c2f0(*(int *)(param_1 + 0x38) +
                             (uint)*(ushort *)(param_1 + 0x4a) + (uint)*(ushort *)(param_1 + 0x4c) +
                             7,&uStack_1c,10);
        *(uint *)(param_1 + 8) = uVar2 + 1;
        *(uint *)(param_1 + 0xc) = (uint)(0xfffffffe < uVar2);
      }
      return 0;
    }
    FUN_0c130d20(3,0x2ccb7618,0x2ccb7488,0x2cdc04f8,param_2,iVar1);
  }
  return 0xffffffff;
}


