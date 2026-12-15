// FUN_0c6bb1e2 @ 0xc6bb1e2  (thumb)

void FUN_0c6bb1e2(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  
  uStack_2c = (undefined2)param_4;
  uStack_3c = param_4;
  uStack_38 = param_4;
  uStack_34 = param_4;
  uStack_30 = param_4;
  uVar1 = FUN_0c6bd918((int)param_1 + 2,&uStack_3c,0x12);
  FUN_0ca4ef40(6,0,0x2cc6aa04,0x2cbd1080,0x2cdd0ed4,uVar1);
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0x43 | 0x8c;
  iVar2 = FUN_0c6bb110(param_1);
  if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6bb23e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puRam200dc9ec)(param_1,3);
    return;
  }
  piVar3 = (int *)FUN_0ca58054(0x3c);
  iVar2 = param_1[1];
  iVar4 = param_1[2];
  iVar5 = param_1[3];
  piVar3[2] = *param_1;
  piVar3[3] = iVar2;
  piVar3[4] = iVar4;
  piVar3[5] = iVar5;
  iVar2 = param_1[5];
  iVar4 = param_1[6];
  iVar5 = param_1[7];
  piVar3[6] = param_1[4];
  piVar3[7] = iVar2;
  piVar3[8] = iVar4;
  piVar3[9] = iVar5;
  iVar2 = param_1[9];
  iVar4 = param_1[10];
  iVar5 = param_1[0xb];
  piVar3[10] = param_1[8];
  piVar3[0xb] = iVar2;
  piVar3[0xc] = iVar4;
  piVar3[0xd] = iVar5;
  iVar2 = (int)piRam200dc980;
  piVar3[0xe] = param_1[0xc];
  *piVar3 = iVar2;
  piVar3[1] = 0x200dc980;
  *(int **)((int)piRam200dc980 + 4) = piVar3;
  piRam200dc980 = piVar3;
  FUN_0c280bc0(0x200dca50,0xc6ba935,3000,0,3000,0);
  FUN_0ca4ef40(6,0,0x2cc6aa28,0x2cbd1080,0x2cdd0ed4);
  return;
}


