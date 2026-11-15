// FUN_0c3f069c @ 0xc3f069c  (FUN_0c3a2658)

void FUN_0c3f069c(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  puVar1 = (undefined4 *)func_0x0c689664(param_3);
  *(undefined4 **)(param_1 + 4) = puVar1;
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined1 *)(param_1 + 0xc) = 1;
  uVar5 = param_2[2];
  uVar4 = param_2[3];
  *puVar1 = *param_2;
  puVar1[1] = param_2[1];
  uVar2 = param_2[4];
  uVar3 = param_2[1];
  puVar1[4] = puVar1 + 5;
  puVar1[2] = uVar5;
  puVar1[3] = uVar4;
  func_0x0c4c8db0(puVar1 + 5,uVar2,uVar3,puVar1,param_4);
  return;
}


