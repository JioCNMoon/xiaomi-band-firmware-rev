// FUN_0ca4d3d8 @ 0xca4d3d8  (thumb)

uint FUN_0ca4d3d8(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccfd4e0,0x31,0);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x58);
    if (*(int *)(param_1 + 0x5c) < (int)(uint)(iVar2 == 0)) {
      return 0;
    }
    if (iVar2 == 0x41 && *(int *)(param_1 + 0x5c) == 0) {
      *(undefined4 *)(param_1 + 0x58) = 0x40;
      *(undefined4 *)(param_1 + 0x5c) = 0;
      iVar2 = FUN_0ca4edd4(param_1 + 0x18,10,0x40);
      if (iVar2 == 0) {
        iVar2 = 0x40;
      }
      else {
        iVar2 = (iVar2 - (param_1 + 0x18)) + 1;
      }
    }
    iVar5 = param_1 + 0x18;
    iVar4 = 0;
    do {
      uVar1 = FUN_0c9fba80(iVar5 + iVar4,iVar2 - iVar4);
      if ((int)uVar1 < 0) {
        if (uVar1 != 0xfffffffc) {
          return uVar1;
        }
      }
      else {
        uVar3 = *(uint *)(param_1 + 0x58);
        *(uint *)(param_1 + 0x58) = uVar3 - uVar1;
        *(uint *)(param_1 + 0x5c) =
             (*(int *)(param_1 + 0x5c) - ((int)uVar1 >> 0x1f)) - (uint)(uVar3 < uVar1);
        iVar4 = iVar4 + uVar1;
      }
    } while (iVar4 != iVar2);
    if (-1 < (int)uVar1) {
      if (*(int *)(param_1 + 0x5c) < (int)(uint)(*(int *)(param_1 + 0x58) == 0)) {
        return uVar1;
      }
      func_0x0cbbb490(iVar5,iVar5 + iVar2);
      return uVar1;
    }
  }
  return 0xfffffffc;
}


