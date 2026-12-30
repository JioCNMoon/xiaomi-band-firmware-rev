// FUN_0c82228c @ 0xc82228c  (thumb)

undefined4 * FUN_0c82228c(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  puVar1 = (undefined4 *)FUN_0c689664(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    iVar7 = *(int *)(param_1 + 8);
    iVar6 = *(int *)(param_1 + 0xc) - iVar7;
    *puVar1 = 0x2cda8b74;
    puVar1[1] = *(undefined4 *)(param_1 + 4);
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    if (iVar6 != 0) {
      if (iVar6 < 0) {
        uVar8 = heapcheck();
        puVar4 = (undefined4 *)((ulonglong)uVar8 >> 0x20);
        puVar1 = (undefined4 *)uVar8;
        if (puVar4 == (undefined4 *)0x0) {
          return puVar1;
        }
        *puVar4 = 0x2cda8b74;
        uVar5 = puVar1[1];
        puVar4[4] = 0;
        puVar4[1] = uVar5;
        iVar7 = puVar1[2];
        iVar6 = puVar1[3] - iVar7;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar3 = puVar1;
        if (iVar6 != 0) {
          if (iVar6 < 0) {
            iVar6 = heapcheck();
            iVar7 = *(int *)(iVar6 + 8);
            if (iVar7 != 0) {
              *(int *)(iVar6 + 0xc) = iVar7;
              puVar1 = (undefined4 *)FUN_0c688864(iVar7,*(int *)(iVar6 + 0x10) - iVar7);
              return puVar1;
            }
            return (undefined4 *)0x0;
          }
          iVar2 = FUN_0c689664(iVar6);
          puVar4[2] = iVar2;
          puVar4[3] = iVar2;
          puVar4[4] = iVar6 + iVar2;
          puVar3 = (undefined4 *)func_0x0c4c8db0(iVar2,iVar7,iVar6);
          puVar4[3] = iVar6 + iVar2;
        }
        puVar4[5] = puVar1[5];
        return puVar3;
      }
      iVar2 = FUN_0c689664(iVar6);
      puVar1[2] = iVar2;
      puVar1[3] = iVar2;
      puVar1[4] = iVar6 + iVar2;
      func_0x0c4c8db0(iVar2,iVar7,iVar6);
      puVar1[3] = iVar6 + iVar2;
    }
    puVar1[5] = *(undefined4 *)(param_1 + 0x14);
  }
  return puVar1;
}


