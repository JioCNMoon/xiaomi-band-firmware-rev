// FUN_0c3478a0 @ 0xc3478a0  (thumb)

void FUN_0c3478a0(undefined4 param_1,undefined1 param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [3];
  undefined1 uStack_25;
  undefined4 auStack_24 [2];
  
  puVar3 = param_3;
  iVar2 = iRam20101c2c;
  if (iRam20101c2c != 0) {
    do {
      uVar4 = *param_3;
      piVar1 = *(int **)(iVar2 + 0x10);
      uStack_25 = param_2;
      auStack_24[0] = uVar4;
      if (piVar1 == (int *)0x0) {
        FUN_0ca47fd4();
        iVar2 = iRam00000224;
        if (iRam00000224 == 0) {
          iVar2 = FUN_0c33f908();
        }
        FUN_0c33bdb0(iVar2,iVar2,0x10,extraout_r1,puVar3,uVar4,auStack_28);
        return;
      }
      puVar3 = (undefined4 *)&uStack_25;
      (**(code **)(*piVar1 + 0x18))(piVar1,param_1,puVar3,auStack_24);
      piVar1 = (int *)(iVar2 + 0x18);
      iVar2 = *piVar1;
    } while (*piVar1 != 0);
  }
  return;
}


