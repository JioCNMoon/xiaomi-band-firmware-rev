// FUN_0c17fca4 @ 0xc17fca4  (thumb)

void FUN_0c17fca4(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  puVar1 = param_1;
  while( true ) {
    if (puVar1 + 4 == (undefined4 *)((param_3 & 0xfffffff0) + 0x10 + (int)param_1)) break;
    uVar5 = param_2[1];
    uVar3 = *puVar1;
    uVar4 = puVar1[1];
    *puVar1 = *param_2;
    puVar1[1] = uVar5;
    uVar5 = puVar1[2];
    uVar2 = puVar1[3];
    uVar6 = param_2[3];
    puVar1[2] = param_2[2];
    puVar1[3] = uVar6;
    *param_2 = uVar3;
    param_2[1] = uVar4;
    param_2[2] = uVar5;
    param_2[3] = uVar2;
    puVar1 = puVar1 + 4;
    param_2 = param_2 + 4;
  }
  return;
}


