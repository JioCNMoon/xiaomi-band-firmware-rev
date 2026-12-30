// FUN_0c2421f0 @ 0xc2421f0  (thumb)

int FUN_0c2421f0(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  int iStack_28;
  undefined4 auStack_24 [2];
  
  piVar4 = *(int **)(param_1 + 0x11c);
  if (*piVar4 == 0) {
    iVar1 = FUN_0c24188c(*(undefined4 *)(param_1 + 0xc2c),0,&iStack_28,auStack_24,4);
    iVar2 = iStack_28;
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = func_0x0c4c8538(iStack_28,0,auStack_24[0]);
    if (iVar1 != 0) {
      (*pcRam200c9aec)(iVar2);
      return 3;
    }
    iVar2 = FUN_0c110a98(iVar2,1);
    *piVar4 = iStack_28;
    (*pcRam200c9aec)(piVar4[1]);
    piVar4[1] = iStack_28;
    piVar4[2] = iVar2;
    uVar5 = *(byte *)(param_1 + 0xce2) & 0x10;
    if (((*(byte *)(param_1 + 0xce2) & 0x10) == 0) && (iVar2 == -1)) {
      FUN_0c23f74c(param_1,0x2cb41c58,*(undefined4 *)(param_1 + 0xc2c));
      puVar3 = *(uint **)(param_1 + 0x11c);
      if (puVar3 != (uint *)0x0) {
        (*pcRam200c9aec)(puVar3[1]);
        *puVar3 = uVar5;
        puVar3[1] = uVar5;
        if (puVar3[2] != 0xffffffff) {
          FUN_0c0f9e48();
        }
        puVar3[2] = 0xffffffff;
      }
      return 0x25;
    }
  }
  *param_2 = 1;
  return 0;
}


