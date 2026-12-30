// FUN_0c2377d4 @ 0xc2377d4  (thumb)

int FUN_0c2377d4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  bool bVar5;
  int aiStack_2c [2];
  
  if ((int)((uint)*(byte *)(param_2 + 0x1c3) << 0x1e) < 0) {
    if (*(byte *)(param_1 + 0xcdc) == 0x1f) {
      iVar1 = FUN_0c26a2a0();
      if (iVar1 != 0) {
        return iVar1;
      }
      bVar5 = true;
      uVar4 = 0;
    }
    else if (*(byte *)(param_1 + 0xcdc) < 0x1e) {
      uVar4 = 1;
      bVar5 = false;
    }
    else {
      iVar1 = FUN_0c26a2a0();
      uVar4 = 1;
      bVar5 = iVar1 == 0;
    }
    aiStack_2c[0] = 0;
    iVar1 = (*pcRam200c9ae0)(0x78,1);
    if (iVar1 == 0) {
      (*pcRam200c9aec)();
      return 0x1b;
    }
    *(undefined1 *)(iVar1 + 0x6c) = uVar4;
    *(undefined4 *)(iVar1 + 4) = param_4;
    *(bool *)(iVar1 + 0x44) = bVar5;
    iVar2 = FUN_0c2397f0(aiStack_2c,0x200c993c,iVar1);
    if (iVar2 != 0) {
      (*pcRam200c9aec)(iVar1);
      return iVar2;
    }
    puVar3 = *(undefined1 **)(aiStack_2c[0] + 8);
    if (puVar3 != (undefined1 *)0x0) {
      if (*(int *)(puVar3 + 0x24) != 0) {
        FUN_0c2398e4(*(int *)(puVar3 + 0x24),param_1);
        FUN_0c2396b8(puVar3 + 0x24,param_1);
        *(undefined4 *)(puVar3 + 0x24) = 0;
      }
      puVar3[0x28] = 0;
      *(undefined4 *)(puVar3 + 0x40) = 0xffffffff;
      if (*(int *)(puVar3 + 0x4c) != 0) {
        FUN_0c2398e4(*(int *)(puVar3 + 0x4c),param_1);
        FUN_0c2396b8(puVar3 + 0x4c,param_1);
        *(undefined4 *)(puVar3 + 0x4c) = 0;
      }
      *puVar3 = 0;
      puVar3[0x50] = 0;
      *(undefined4 *)(puVar3 + 0x68) = 0xffffffff;
      puVar3[0x18] = 0;
      *(undefined4 *)(puVar3 + 0x74) = *(undefined4 *)(param_1 + 0x1d0);
      *(uint *)(puVar3 + 0x70) = *(uint *)(param_1 + 0x1d0) >> 1;
    }
    iVar1 = aiStack_2c[0];
    (*pcRam200c9aec)(0);
    FUN_0c23981c(param_1,param_2,param_3,iVar1);
  }
  return 0;
}


