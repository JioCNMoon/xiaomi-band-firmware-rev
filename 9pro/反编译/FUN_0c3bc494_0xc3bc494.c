//  @ 0xc3bc494  (thumb)

void FUN_0c3bc494(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  
  iVar3 = *(int *)(param_2 + 4);
  iVar1 = func_0x0c1c098c(0x2c68dad8);
  if (((iVar1 == 1) && ((*(byte *)(param_2 + 8) & 0x7f) == 7)) &&
     (uVar2 = (uint)*(ushort *)(iVar3 + 0x20), uVar2 != 0)) {
    if (*(int *)(iVar3 + 0x2c) == 0) {
      bVar5 = (*(uint *)(iVar3 + 0x1c) & 1) == 0;
      if (bVar5) {
        func_0x0c1bef78(iVar3);
      }
      else {
        func_0x0c1bef78(iVar3,1,param_3,uVar2,param_4);
      }
      func_0x0c1bef54(iVar3,bVar5);
    }
    else {
      for (piVar4 = *(int **)(*(int *)(iVar3 + 0x2c) + 4); piVar4 != (int *)0x0;
          piVar4 = *(int **)((int)piVar4 + uVar2 + 4)) {
        iVar1 = *piVar4;
        if (iVar1 != iVar3) {
          func_0x0c1bef78(iVar1,1,param_3,uVar2,param_4);
        }
        else {
          func_0x0c1bef78(iVar3,0,param_3,uVar2,param_4);
        }
        func_0x0c1bef54(*piVar4,iVar1 == iVar3);
        uVar2 = **(uint **)(iVar3 + 0x2c);
      }
    }
  }
  return;
}


