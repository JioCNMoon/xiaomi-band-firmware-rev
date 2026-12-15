// FUN_0cb32ea4 @ 0xcb32ea4  (thumb)

void FUN_0cb32ea4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  code *pcVar5;
  
  puVar2 = (undefined4 *)param_1[2];
  uVar4 = *puVar2;
  pcVar5 = (code *)puVar2[2];
  if (param_1[0x13] != -1) {
    (*(code *)puVar2[0xe])(uVar4);
  }
  piVar3 = (int *)param_1[1];
  *(int **)(*param_1 + 4) = piVar3;
  *piVar3 = *param_1;
  *param_1 = 0;
  param_1[1] = 0;
  (*pcVar5)(uVar4,param_1[0x1a],param_1[0x1b],0,param_4);
  (*pcVar5)(uVar4,param_1[0x16],param_1[0x17],0);
  iVar1 = param_1[0x14];
  param_1[0x14] = 0;
  FUN_0cb347c0(iVar1);
  (*pcVar5)(uVar4,param_1[8],param_1[9] + 1,0);
  if (param_1[6] != 0x2ce98f50) {
    (*pcVar5)(uVar4,param_1[6],param_1[7] + 1,0);
  }
  (*pcVar5)(uVar4,param_1[4],param_1[5] + 1,0);
  (*(code *)param_1[0x12])(param_1[3]);
  return;
}


