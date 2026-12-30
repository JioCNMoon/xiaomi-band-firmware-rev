// FUN_0c109fcc @ 0xc109fcc  (FUN_0c3a2658)

undefined4 FUN_0c109fcc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 == (int *)0x0) {
    func_0x0c124180(0x2cb26ae4,0x27c,0,param_4,param_4);
  }
  else {
    iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x18) + 0x30);
    if (iVar5 != 0) {
      uVar4 = *(uint *)(param_2 + 0x10);
      iVar2 = *(int *)(param_2 + 0x14);
      if (-1 < iVar2) {
        if (((iVar2 < (int)(uint)(uVar4 < (uint)piVar1[2])) &&
            (uVar3 = *(uint *)(param_2 + 8), uVar3 != 0)) &&
           ((int)(uint)((uint)piVar1[2] < uVar3 + uVar4) <=
            (int)-(iVar2 + (uint)CARRY4(uVar3,uVar4)))) {
          *(uint *)(param_2 + 4) = iVar5 + *piVar1 + uVar4;
          return 0;
        }
      }
    }
  }
  return 0xffffffe7;
}


