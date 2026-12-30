// FUN_0c3dc1e0 @ 0xc3dc1e0  (thumb)

undefined4 FUN_0c3dc1e0(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((param_2 == 0) || (param_4 == (int *)0x0)) {
    uVar3 = 0x2c754daa;
  }
  else {
    uVar1 = (uint)(param_3 << 4) >> 0x1c;
    piVar2 = *(int **)(param_2 + uVar1 * 8 + 4);
    for (iVar4 = 0; *(int *)(param_2 + uVar1 * 8) != iVar4; iVar4 = iVar4 + 1) {
      if (*piVar2 == param_3) {
        *param_4 = piVar2[1];
        return 0;
      }
      piVar2 = piVar2 + 3;
    }
    uVar3 = 0x2c754dd5;
  }
  FUN_0c06b0e8(3,uVar3,0x2c69dc67,0x2c758978,param_4);
  return 0xffffffff;
}


