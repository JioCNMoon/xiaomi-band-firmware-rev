// FUN_0c817348 @ 0xc817348  (thumb)

undefined4 * FUN_0c817348(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *extraout_r1;
  int iVar3;
  int iVar4;
  int iVar5;
  
  puVar1 = (undefined4 *)FUN_0c689664(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    iVar5 = *(int *)(param_1 + 8);
    iVar3 = *(int *)(param_1 + 4);
    iVar4 = *(int *)(param_1 + 0xc) - iVar5;
    *puVar1 = 0x2cda7fd0;
    puVar1[1] = iVar3;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    if (iVar4 != 0) {
      if (iVar4 < 0) {
        heapcheck();
        puVar1 = (undefined4 *)(uint)*(byte *)(iVar3 + 0x1f);
        if (extraout_r1 == (undefined4 *)0x0) {
          return puVar1;
        }
        *extraout_r1 = 0x2cda7fd0;
        iVar3 = puVar1[1];
        extraout_r1[4] = 0;
        extraout_r1[1] = iVar3;
        iVar5 = puVar1[2];
        iVar4 = puVar1[3] - iVar5;
        extraout_r1[2] = 0;
        extraout_r1[3] = 0;
        if (iVar4 != 0) {
          if (iVar4 < 0) {
            heapcheck();
            uVar2 = (uint)*(byte *)(iVar3 + 0x1f);
            iVar3 = *(int *)(uVar2 + 8);
            if (iVar3 != 0) {
              *(int *)(uVar2 + 0xc) = iVar3;
              puVar1 = (undefined4 *)FUN_0c688864(iVar3,*(int *)(uVar2 + 0x10) - iVar3);
              return puVar1;
            }
            return (undefined4 *)0x0;
          }
          iVar3 = FUN_0c689664(iVar4);
          extraout_r1[2] = iVar3;
          extraout_r1[3] = iVar3;
          extraout_r1[4] = iVar4 + iVar3;
          puVar1 = (undefined4 *)func_0x0c4c8db0(iVar3,iVar5,iVar4);
          extraout_r1[3] = iVar4 + iVar3;
        }
        return puVar1;
      }
      iVar3 = FUN_0c689664(iVar4);
      puVar1[2] = iVar3;
      puVar1[3] = iVar3;
      puVar1[4] = iVar4 + iVar3;
      func_0x0c4c8db0(iVar3,iVar5,iVar4);
      puVar1[3] = iVar4 + iVar3;
    }
  }
  return puVar1;
}


