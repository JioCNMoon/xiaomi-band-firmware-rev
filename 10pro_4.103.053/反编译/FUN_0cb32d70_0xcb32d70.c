// FUN_0cb32d70 @ 0xcb32d70  (thumb)

void FUN_0cb32d70(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 *puVar4;
  code *pcVar5;
  
  if (param_1[0x14] != 0) {
    puVar4 = (undefined4 *)param_1[2];
    uVar2 = *puVar4;
    pcVar5 = (code *)puVar4[1];
    pcVar3 = (code *)puVar4[2];
    (*pcVar5)(uVar2,1,0x2ce98f50,0x2cd19c48,param_1);
    (*pcVar5)(uVar2,2,0x2ce98f50,0x2cd19c64,param_1);
    if (param_1[0x13] != -1) {
      (*(code *)puVar4[0xe])(uVar2);
    }
    piVar1 = (int *)param_1[1];
    *(int **)(*param_1 + 4) = piVar1;
    *piVar1 = *param_1;
    *param_1 = 0;
    param_1[1] = 0;
    (*pcVar3)(uVar2,param_1[0x1a],param_1[0x1b],0);
    (*pcVar3)(uVar2,param_1[0x16],param_1[0x17],0);
    (*pcVar3)(uVar2,param_1[8],param_1[9] + 1,0);
    if (param_1[6] != 0x2ce98f50) {
      (*pcVar3)(uVar2,param_1[6],param_1[7] + 1,0);
    }
    (*pcVar3)(uVar2,param_1[4],param_1[5] + 1,0);
    (*(code *)param_1[0x12])(param_1[3]);
    (*pcVar3)(uVar2,param_1,0x84,0);
    (*pcVar5)(uVar2,1,0x2ce98f50,0x2cd19c70,param_1);
    return;
  }
  return;
}


