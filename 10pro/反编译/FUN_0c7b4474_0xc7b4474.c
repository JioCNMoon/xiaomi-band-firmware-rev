// FUN_0c7b4474 @ 0xc7b4474  (thumb)

void FUN_0c7b4474(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  puVar3 = (undefined4 *)param_2[4];
  if (puVar3 == (undefined4 *)0x0) {
    return;
  }
  uVar5 = *puVar3;
  uVar4 = puVar3[1];
  if (param_1 == 0) {
    uStack_24 = *param_2;
    uStack_20 = param_2[2];
    FUN_0c30aad0(&uStack_30,uVar5,param_2[1]);
    puStack_1c = &uStack_30;
    if ((puVar3[2] == 0) || (iVar1 = FUN_0c7a291c(), iVar1 != 0)) {
      FUN_0c7b4328(3,0x2cc8d4d8,0x2cc8d4c4,0x9a);
      return;
    }
    uVar6 = FUN_0c7a20a0(uVar4,puVar3[4],&uStack_24);
    uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 == 0) {
      FUN_0c7b4328(3,0x2cc8d518,0x2cc8d4c4,0x9d);
      uVar2 = extraout_r1;
    }
    BleTurningOff(uVar5,uVar2,uStack_30,uStack_2c);
  }
  else {
    if (param_1 == 2) {
      FUN_0c7b4450(1,0x2cc8d54c,0x2cc8d4c4,0xa0);
      FUN_0c226c30(puVar3[0x15]);
      iVar1 = FUN_0c7a20a0(uVar4,puVar3[5],0x2cc8d580,0xca);
      if (iVar1 == 0) {
        FUN_0c7b4328(3,0x2cc8d594,0x2cc8d4c4,0xa2);
      }
      goto LAB_0c7b4508;
    }
    if ((puVar3[2] == 0) || (iVar1 = FUN_0c7a291c(), iVar1 != 0)) {
      FUN_0c7b4328(3,0x2cc8d4d8,0x2cc8d4c4,0xa6);
      return;
    }
    uVar5 = param_2[2];
    uVar2 = *param_2;
    FUN_0c7b4328(3,0x2cc8d5c8,0x2cc8d4c4,0xa9,uVar2,uVar5);
    iVar1 = FUN_0c7a20a0(uVar4,puVar3[5],param_2[2],*param_2);
    if (iVar1 == 0) {
      FUN_0c7b4328(3,0x2cc8d594,0x2cc8d4c4,0xab,uVar2,uVar5);
    }
  }
  iVar1 = FUN_0c7a20a0(uVar4,puVar3[6]);
  if (iVar1 == 0) {
    FUN_0c7b4328(3,0x2cc8d60c,0x2cc8d4c4,0xb0);
  }
LAB_0c7b4508:
  *(undefined1 *)(puVar3 + 3) = 1;
  puVar3[0x15] = 0;
  return;
}


