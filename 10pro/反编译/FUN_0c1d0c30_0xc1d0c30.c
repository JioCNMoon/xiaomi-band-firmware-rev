// FUN_0c1d0c30 @ 0xc1d0c30  (thumb)

void FUN_0c1d0c30(int param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5,
                 int *param_6,undefined1 param_7)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int aiStack_24 [2];
  
  if (param_4 == 0xb5) {
    uVar2 = 0x72;
  }
  else {
    uVar2 = param_4 - 0x44U & 0xff;
  }
  FUN_0c21a21c(param_5,uVar2);
  if (0xd3 < param_3) {
    piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_3 * 4);
    *piVar3 = *piVar3 + 1;
  }
  aiStack_24[0] = param_3;
  FUN_0c21a158(param_5,aiStack_24);
  iVar5 = *param_6;
  if (-1 < iVar5) goto LAB_0c1d0c80;
  iVar5 = param_2[0x4b];
  iVar4 = iVar5 + 1;
  uVar1 = *param_2;
  if ((int)param_2[0x4a] < iVar4) goto LAB_0c1d0d22;
  do {
    param_2[0x4b] = iVar4;
    iVar4 = param_2[0x49] + iVar5 * 0x14;
    *(undefined4 *)(param_2[0x49] + iVar5 * 0x14) = 0;
    *(undefined4 *)(iVar4 + 4) = 0xffffffff;
    *(undefined4 *)(iVar4 + 8) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x10) = 0;
    *(undefined4 *)(iVar4 + 0xc) = 0xffffffff;
LAB_0c1d0c80:
    while( true ) {
      *param_6 = iVar5;
      aiStack_24[0] = iVar5;
      FUN_0c21a158(param_5,aiStack_24,4);
      FUN_0c21a21c(param_5,param_7);
      iVar5 = *param_6;
      if ((iVar5 < 0) || ((int)param_2[0x4b] <= iVar5)) {
        FUN_0c124180(0x2cb3a3ec,0x5569,0);
      }
      else {
        iVar4 = *(int *)(param_2[0x49] + iVar5 * 0x14) + 1;
        *(int *)(param_2[0x49] + iVar5 * 0x14) = iVar4;
        if (-1 < iVar4) {
          param_2[0x54] = param_2[0x54] + 1;
          return;
        }
      }
      iVar4 = 0;
      uVar1 = FUN_0c124180(0x2cb3a3ec,0x556c);
LAB_0c1d0d22:
      iVar5 = FUN_0c1d05bc(uVar1,param_2 + 0x49,0x14,param_2 + 0x4a,iVar4);
      if (iVar5 == 0) break;
      iVar5 = -1;
    }
    iVar5 = param_2[0x4b];
    iVar4 = iVar5 + 1;
  } while( true );
}


