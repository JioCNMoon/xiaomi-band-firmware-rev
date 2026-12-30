// FUN_0c1b6408 @ 0xc1b6408  (thumb)

void FUN_0c1b6408(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *extraout_r1;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  piVar3 = *(int **)(*(int *)(param_1 + 0x38) + param_2 * 4);
  iVar4 = *piVar3;
  *piVar3 = iVar4 + -1;
  if (iVar4 + -1 < 1) {
    iVar4 = piVar3[3];
    iVar6 = *(int *)(param_1 + 0x38);
    if ((*(byte *)((int)piVar3 + 0xb) & 0xc0) == 0xc0) goto LAB_0c1b64a0;
    iVar7 = *(int *)(param_1 + 0x34);
    piVar5 = (int *)(*(int *)(param_1 + 0x24) - 1U & piVar3[2] & 0x3fffffffU);
    iVar4 = *(int *)(iVar7 + (int)piVar5 * 4);
    piVar2 = *(int **)(iVar6 + iVar4 * 4);
    iVar8 = iVar4 << 2;
    if (piVar3 == piVar2) {
LAB_0c1b646c:
      *(int *)(iVar7 + (int)piVar5 * 4) = piVar3[3];
      iVar6 = *(int *)(param_1 + 0x38);
    }
    else {
      do {
        piVar1 = piVar2;
        if (iVar4 == 0) {
          FUN_0c124180(0x2cb3a3ec,0xbe2,0,piVar5,param_4);
          piVar3 = extraout_r1;
          goto LAB_0c1b646c;
        }
        iVar4 = piVar1[3];
        piVar5 = *(int **)(iVar6 + iVar4 * 4);
        iVar8 = iVar4 << 2;
        piVar2 = piVar5;
      } while (piVar3 != piVar5);
      piVar1[3] = piVar3[3];
      iVar6 = *(int *)(param_1 + 0x38);
    }
    while( true ) {
      *(uint *)(iVar6 + iVar8) = *(int *)(param_1 + 0x3c) << 1 | 1;
      *(int *)(param_1 + 0x3c) = iVar4;
      (**(code **)(param_1 + 4))(param_1 + 0x10);
      iVar8 = *(int *)(param_1 + 0x28) + -1;
      *(int *)(param_1 + 0x28) = iVar8;
      if (-1 < iVar8) break;
      iVar4 = 0;
      FUN_0c124180(0x2cb3a3ec,0xbf6,0,iVar8,param_4);
LAB_0c1b64a0:
      iVar8 = iVar4 << 2;
    }
  }
  return;
}


