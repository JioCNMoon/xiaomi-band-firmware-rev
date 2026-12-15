// FUN_0cb2b780 @ 0xcb2b780  (thumb)

void FUN_0cb2b780(uint *param_1,uint *param_2,uint *param_3,undefined4 param_4,int param_5,
                 int param_6,undefined4 param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  
  puVar5 = param_3;
  while( true ) {
    puVar4 = param_1;
    if (param_5 == 0 && param_6 == 0) break;
    *param_2 = *puVar4;
    param_2[1] = puVar4[1];
    param_2[2] = puVar4[2];
    param_2[3] = puVar4[3];
    FUN_0cb2b3e4(param_2,param_2,param_7);
    *param_2 = *param_2 ^ *puVar5;
    param_2[1] = param_2[1] ^ puVar5[1];
    param_2[2] = param_2[2] ^ puVar5[2];
    param_2[3] = param_2[3] ^ puVar5[3];
    param_2 = param_2 + 4;
    param_6 = param_6 + -1 + (uint)(param_5 != 0);
    param_5 = param_5 + -1;
    param_1 = puVar4 + 4;
    puVar5 = puVar4;
  }
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  uVar3 = puVar5[3];
  *param_3 = *puVar5;
  param_3[1] = uVar1;
  param_3[2] = uVar2;
  param_3[3] = uVar3;
  return;
}


