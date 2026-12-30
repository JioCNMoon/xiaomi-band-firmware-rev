// FUN_0c6fc94c @ 0xc6fc94c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c6fc94c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_54 [17];
  
  auStack_54[0] = 0;
  func_0x0c4c8980(auStack_54 + 1,0,0x3d);
  puVar3 = auStack_54;
  puVar4 = param_1 + 0x10;
  do {
    uVar1 = *param_1;
    uVar2 = param_1[1];
    param_1 = param_1 + 2;
    *puVar3 = uVar1;
    puVar3[1] = uVar2;
    puVar3 = puVar3 + 2;
  } while (param_1 != puVar4);
  FUN_0c6f9060(param_2,auStack_54,0x10);
  return;
}


