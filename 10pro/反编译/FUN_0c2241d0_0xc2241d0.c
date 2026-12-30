// FUN_0c2241d0 @ 0xc2241d0  (thumb)

int FUN_0c2241d0(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int unaff_r4;
  int unaff_r6;
  undefined8 uVar7;
  undefined4 auStack_1c [2];
  
  do {
    iVar5 = *param_4;
    *(int *)param_4[1] = iVar5;
    *(int *)(iVar5 + 4) = param_4[1];
    param_4[0x24] = unaff_r6;
    *param_4 = unaff_r4 + 0xa0;
    puVar6 = *(undefined4 **)(unaff_r4 + 0xa4);
    param_4[1] = (int)puVar6;
    *puVar6 = param_4;
    *(int **)(unaff_r4 + 0xa4) = param_4;
    param_4 = *(int **)(unaff_r4 + 0x98);
  } while (param_1 != param_4);
  iVar5 = FUN_0c224060();
  if (*(int *)(unaff_r4 + 0x60) == 0) {
    if (*(int *)(unaff_r4 + 100) == 0) {
      *(undefined4 *)(unaff_r4 + 0x68) = 0;
      *(undefined4 *)(unaff_r4 + 0x6c) = 0;
      return iVar5;
    }
  }
  else {
    FUN_0c124180(0x2cb3eb54,0x52,0);
  }
  uVar7 = FUN_0c124180(0x2cb3eb54,0x53);
  uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
  iVar5 = (int)uVar7;
  if (*(int *)(iVar5 + 0x94) == -1) {
    iVar1 = FUN_0c21c530(*(undefined4 *)(iVar5 + 4),iVar5 + 0x70,uVar4);
    if (iVar1 == 0) {
      iVar1 = sport_history(uVar4,1);
      if (iVar1 == 0) {
        auStack_1c[0] = 1;
        iVar2 = FUN_0c13dab4(uVar4,1,0xb,auStack_1c,4);
        if (iVar2 != 0) {
          piVar3 = (int *)FUN_0c1245bc();
          if (*piVar3 != 0) {
            return -*piVar3;
          }
        }
        *(undefined4 *)(iVar5 + 0x94) = uVar4;
        iVar2 = FUN_0c21e5d4(iVar5);
        if (iVar2 != 0) {
          *(uint *)(iVar5 + 0x5c) = *(uint *)(iVar5 + 0x5c) | 0x2000000;
          return 0;
        }
      }
    }
    else {
      iVar1 = -0x11;
    }
  }
  else {
    iVar1 = -0x10;
  }
  return iVar1;
}


