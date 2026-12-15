// FUN_0cb2b704 @ 0xcb2b704  (thumb)

void FUN_0cb2b704(uint *param_1,uint *param_2,uint *param_3,undefined4 param_4,int param_5,
                 int param_6,undefined4 param_7)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  
  puVar3 = param_3;
  while( true ) {
    if (param_5 == 0 && param_6 == 0) break;
    uVar1 = *param_1;
    *param_2 = uVar1;
    uVar5 = param_1[1];
    param_2[1] = uVar5;
    uVar2 = param_1[2];
    param_2[2] = uVar2;
    uVar4 = param_1[3];
    param_2[3] = uVar4;
    *param_2 = uVar1 ^ *puVar3;
    param_2[1] = uVar5 ^ puVar3[1];
    param_2[2] = uVar2 ^ puVar3[2];
    param_2[3] = uVar4 ^ puVar3[3];
    FUN_0cb2b0b8(param_2,param_2,param_7);
    param_1 = param_1 + 4;
    param_6 = param_6 + -1 + (uint)(param_5 != 0);
    puVar3 = param_2;
    param_5 = param_5 + -1;
    param_2 = param_2 + 4;
  }
  uVar1 = puVar3[1];
  uVar2 = puVar3[2];
  uVar4 = puVar3[3];
  *param_3 = *puVar3;
  param_3[1] = uVar1;
  param_3[2] = uVar2;
  param_3[3] = uVar4;
  return;
}


