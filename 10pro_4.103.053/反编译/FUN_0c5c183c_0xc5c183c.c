// FUN_0c5c183c @ 0xc5c183c  (thumb)

void FUN_0c5c183c(int param_1,undefined8 *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 *apuStack_24 [3];
  undefined4 uStack_4;
  
  *(undefined4 *)((int)param_2 + 0x24) = 0;
  *(undefined1 *)(param_2 + 5) = 0;
  iVar1 = *(int *)(param_1 + 0x28);
  if ((iVar1 == 0) || (*(uint **)(iVar1 + 0x174) == (uint *)0x0)) {
    uStack_4 = 0x2cc397c8;
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      apuStack_24[0] = &uStack_4;
      FUN_0c9fbb04(3,0,0x2cc39ef8,apuStack_24);
    }
    return;
  }
  uVar2 = *(uint *)(iVar1 + 0x1e8);
  uVar3 = *param_3;
  if ((uVar2 == 0) && (uVar2 = **(uint **)(iVar1 + 0x174), uVar2 == 0)) {
    uVar2 = uVar3 - param_3[1];
    FUN_0ca4ef40(4,0,0x2cc39f40,0x2cc397c8,uVar2,uVar3,param_3[1]);
    *(uint *)(*(int *)(param_1 + 0x28) + 0x1e8) = uVar3;
  }
  else {
    *(uint *)(iVar1 + 0x1e8) = uVar3;
  }
  if (uVar2 <= uVar3) {
    if (0x6e < (uVar3 + 1) - uVar2) {
      FUN_0c561b74(0x2cc39bc8);
      func_0x0c596e18(&iStack_88,0,0x6e);
      uVar4 = *param_2;
      FUN_0ca46938(&iStack_88,0x6e,0x2cc39fc8);
      iVar1 = FUN_0c5c16c0(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x174),uVar2,uVar3,&iStack_88,
                           uVar4);
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cc39ff4,0x2cc397c8,uVar2,uVar3);
        return;
      }
      *(int *)((int)param_2 + 0x24) = iVar1;
      *(undefined1 *)(param_2 + 5) = 1;
      FUN_0ca4ecfc((int)param_2 + 0x29,&iStack_88,0x6e);
      return;
    }
    FUN_0c5c13b8(&iStack_88,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x174),uVar2,uVar3);
    *(undefined1 *)(param_2 + 5) = 0;
    *(int *)((int)param_2 + 0x24) = iStack_84 - iStack_88;
    if (iStack_84 == iStack_88) {
      if (iStack_88 == 0) {
        return;
      }
    }
    else {
      func_0x0c595e30((int)param_2 + 0x29,iStack_88);
    }
    FUN_0c9c1e9c(iStack_88,iStack_80 - iStack_88);
    return;
  }
  FUN_0ca4ef40(4,0,0x2cc39f88,0x2cc397c8,uVar2,uVar3);
  return;
}


