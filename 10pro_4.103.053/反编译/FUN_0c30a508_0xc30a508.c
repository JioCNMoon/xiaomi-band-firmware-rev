// FUN_0c30a508 @ 0xc30a508  (thumb)

uint FUN_0c30a508(int param_1,uint param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = param_4;
  if (param_3 < (int)param_5) {
    iVar1 = FUN_0c30a444();
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    param_2 = *(uint *)(param_1 + 8);
    param_3 = *(int *)(param_1 + 0xc);
  }
  uVar2 = param_3 - param_5;
  uVar4 = (1 << (param_5 & 0xff)) - 1U & param_2 >> (uVar2 & 0xff);
  if (*(int *)(param_4 + param_5 * 4) < (int)uVar4) {
    piVar3 = (int *)(param_4 + param_5 * 4);
    do {
      if ((int)uVar2 < 1) {
        iVar1 = FUN_0c30a444(param_1,param_2,uVar2,1,iVar5);
        if (iVar1 == 0) {
          return 0xffffffff;
        }
        param_2 = *(uint *)(param_1 + 8);
        uVar2 = *(uint *)(param_1 + 0xc);
      }
      uVar2 = uVar2 - 1;
      piVar3 = piVar3 + 1;
      uVar4 = param_2 >> (uVar2 & 0xff) & 1 | uVar4 << 1;
      param_5 = param_5 + 1;
    } while (*piVar3 < (int)uVar4);
  }
  *(uint *)(param_1 + 8) = param_2;
  *(uint *)(param_1 + 0xc) = uVar2;
  if ((int)param_5 < 0x11) {
    return (uint)*(byte *)(*(int *)(param_4 + 0x90) + uVar4 +
                           *(int *)(param_4 + (param_5 + 0x12) * 4) + 0x11);
  }
  *(undefined4 *)(**(int **)(param_1 + 0x10) + 0x14) = 0x76;
  (**(code **)(**(int **)(param_1 + 0x10) + 4))(*(int **)(param_1 + 0x10),0xffffffff);
  return 0;
}


