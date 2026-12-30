// FUN_0c3fc710 @ 0xc3fc710  (thumb)

void FUN_0c3fc710(int param_1,int *param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 unaff_r7;
  uint uVar4;
  char in_OV;
  
  *param_2 = param_1;
  param_2[1] = (int)param_3;
  param_2[2] = param_4;
  param_2[3] = (int)unaff_r4;
  param_2[4] = unaff_r5;
  param_2 = param_2 + 5;
  *(int *)param_1 = param_1;
  *(uint *)(param_1 + 4) = (uint)param_2 >> 0x11;
  *(int **)(param_1 + 8) = unaff_r4;
  *(int *)(param_1 + 0xc) = unaff_r5;
  *(undefined4 *)(param_1 + 0x10) = unaff_r7;
  *(int *)param_1 = param_1;
  *(int **)(param_1 + 4) = param_3;
  *(uint *)(param_1 + 8) = (uint)param_2 >> 0x11;
  *(int **)(param_1 + 0xc) = unaff_r4;
  *(int *)(param_1 + 0x10) = unaff_r6;
  uVar3 = (uint)param_2 >> 0x11;
  if (param_2 == (int *)0x0) {
    uVar3 = 0;
    uVar4 = (uint)unaff_r4 >> 0x11;
    if (uVar4 != 0 && in_OV == '\0') {
      *param_3 = param_1;
      param_3[1] = 0;
      param_3[2] = (int)unaff_r4;
      param_3[3] = unaff_r5;
      param_3[4] = unaff_r6;
      param_3[5] = uVar4;
      param_3 = param_3 + 6;
      uVar3 = uVar4 << 0x18 | ((uint)unaff_r4 >> 0x19) << 0x10;
    }
    if (uVar3 != 0) goto LAB_0c3fc75c;
    uRam00000008 = 0;
    iVar2 = param_1;
    piVar1 = unaff_r4;
    if (in_OV == '\0') {
      iVar2 = 6;
      piVar1 = (int *)0x2010c6c4;
    }
    iRam00000000 = param_1;
    piRam00000004 = param_3;
    piRam0000000c = unaff_r4;
    iRam00000010 = unaff_r6;
    uRam00000014 = uVar4;
    FUN_0c130d20(iVar2,0x2cb86d24,0x2cb86d14,0x2cd19464);
    if (*piVar1 == 0) {
      FUN_0c130d20(6,0x2cb86d4c,0x2cb86d3c,0x2cd19464);
      iVar2 = FUN_0c9e5078(0x2cd464e4,0,&UNK_0c4bd0fd,0);
      *piVar1 = iVar2;
      if (iVar2 == 0) {
        param_1 = 6;
        uVar3 = 0x2cd19464;
        param_3 = (int *)0x2cb86d14;
        goto LAB_0c3fc78c;
      }
    }
  }
  else {
LAB_0c3fc78c:
    FUN_0c130d20(param_1,0x2cb86d60,param_3,uVar3);
  }
  param_1 = FUN_0c9b2a54(0x2cb86d90);
LAB_0c3fc75c:
  iRam2010c6d8 = param_1;
  FUN_0c9b2b6c(param_1,0);
  return;
}


