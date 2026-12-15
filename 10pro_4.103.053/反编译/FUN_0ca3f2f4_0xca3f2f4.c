// FUN_0ca3f2f4 @ 0xca3f2f4  (thumb)

undefined4 FUN_0ca3f2f4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 100) == 0) {
    if (*(int *)(param_1 + 0x60) == 0) {
      if (*(ushort *)(param_1 + 0x5c) == 0) {
        return 0xffffffea;
      }
      iVar3 = (uint)*(ushort *)(param_1 + 0x5c) * (uint)*(ushort *)(param_1 + 0x5a);
      if (*(int *)(param_1 + 0x1c) <
          (int)(uint)(*(uint *)(param_1 + 0x18) < (uint)(*(int *)(param_1 + 0x4c) + iVar3))) {
        return 0xffffffe3;
      }
      iVar1 = FUN_0ca57fd4(iVar3);
      *(int *)(param_1 + 100) = iVar1;
      if (iVar1 != 0) {
        uVar2 = FUN_0ca3f3f4(param_1,iVar1,iVar3);
        if (*(ushort *)(param_1 + 0x58) == 0) {
          *(undefined4 *)(param_1 + 0x60) = 0;
          return uVar2;
        }
        iVar3 = (uint)*(ushort *)(param_1 + 0x58) * (uint)*(ushort *)(param_1 + 0x56);
        if (*(int *)(param_1 + 0x1c) <
            (int)(uint)(*(uint *)(param_1 + 0x18) < (uint)(*(int *)(param_1 + 0x48) + iVar3))) {
          return 0xffffffe3;
        }
        iVar1 = FUN_0ca57fd4(iVar3);
        *(int *)(param_1 + 0x60) = iVar1;
        if (iVar1 != 0) {
          uVar2 = FUN_0ca3f3f4(param_1,iVar1,iVar3);
          return uVar2;
        }
      }
      return 0xfffffff4;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccfc5dc,0x40,0);
  }
  FUN_0ca3dfe4(0x2ccfc5dc,0x41);
  return 0xffffffe3;
}


