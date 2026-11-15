// scaleY @ 0xc324414  (thumb)

void scaleY(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_30 [5];
  
  puVar4 = auStack_30;
  puVar3 = (undefined4 *)0x2c6f7fa0;
  do {
    uVar1 = *puVar3;
    uVar2 = puVar3[1];
    puVar3 = puVar3 + 2;
    *puVar4 = uVar1;
    puVar4[1] = uVar2;
    puVar4 = puVar4 + 2;
  } while (puVar3 != (undefined4 *)0x2c6f7fb0);
  auStack_30[3] = param_3;
  FUN_0c3243ac(param_1,param_2,auStack_30);
  return;
}


