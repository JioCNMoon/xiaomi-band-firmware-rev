// FUN_0c9f6384 @ 0xc9f6384  (thumb)

int FUN_0c9f6384(int param_1,int *param_2,uint param_3)

{
  short sVar1;
  char cVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_r1;
  uint uVar7;
  int unaff_r6;
  undefined4 uStack_18;
  
  if (param_3 < 8) {
    iVar6 = param_3 * 6;
    sVar1 = *(short *)(param_1 + *(char *)(iVar6 + 0x2ce25b7a) * 2);
    cVar2 = *(char *)(iVar6 + 0x2ce25b7d);
    uStack_18 = CONCAT22(*(short *)(param_1 + *(char *)(iVar6 + 0x2ce25b79) * 2) *
                         (short)*(char *)(iVar6 + 0x2ce25b7c),
                         *(short *)(param_1 + *(char *)(param_3 * 6 + 0x2ce25b78) * 2) *
                         (short)*(char *)(iVar6 + 0x2ce25b7b));
    *param_2 = uStack_18;
    *(short *)(param_2 + 1) = sVar1 * cVar2;
    return uStack_18;
  }
  uVar7 = 0;
  FUN_0ca3dfe4(0x2ccf79b0,0x5a5);
  piVar3 = (int *)(uint)*(byte *)(unaff_r6 + 6);
  if (piVar3 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccf79b0,0x5fb,0);
  }
  else if ((*piVar3 < 0x3c) && (uVar7 != 0)) {
    puVar4 = (uint *)FUN_0ca58054(0xd8);
    if (puVar4 == (uint *)0x0) {
      FUN_0ca4ef40(0x2903,0,0x2ccf79f4,0x2ce25950);
      return -0xc;
    }
    puVar4[0x1b] = (uint)(puVar4 + 0x1b);
    puVar4[0x1c] = (uint)(puVar4 + 0x1b);
    puVar4[2] = uVar7;
    puVar4[5] = 0xffffffff;
    puVar4[0x1d] = 0xffffffff;
    puVar4[9] = 0;
    if (*(int *)(piVar3[2] + 8) != 0) {
      puVar4[7] = 1;
    }
    puVar4[0x1a] = 0;
    FUN_0ca42574(puVar4 + 0x16);
    piVar3[5] = 0xc9f5449;
    piVar3[6] = 0xc9f5459;
    piVar3[7] = (int)puVar4;
    piVar3[4] = 0xc9f589d;
    if (*(int *)(piVar3[2] + 0x14) == 0) {
      if (piVar3[1] == 0) {
        piVar3[1] = 1;
      }
      piVar3[3] = 0xc9f6095;
    }
    else {
      piVar3[1] = 0;
      piVar3[3] = 0xc9f5805;
    }
    uVar5 = FUN_0ca40f68(extraout_r1);
    FUN_0ca4ecfc(puVar4 + 0x1e,uVar5,0x60);
    uVar7 = piVar3[1];
    *puVar4 = (uint)piVar3;
    puVar4[3] = uVar7;
    iVar6 = FUN_0c9ffbfc(extraout_r1,0x2ce25968,0x1b6,puVar4);
    if (iVar6 == 0) {
      return 0;
    }
    FUN_0ca4ef40(0x2903,0,0x2ccf7a14,0x2ce25950,extraout_r1);
    FUN_0ca4284c(puVar4 + 0x16);
    FUN_0ca57f88(puVar4);
    return iVar6;
  }
  FUN_0ca4ef40(0x2903,0,0x2ccf79d8,0x2ce25950);
  return -0x16;
}


