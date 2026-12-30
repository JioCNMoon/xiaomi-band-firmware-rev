// FUN_0c4ffbd0 @ 0xc4ffbd0  (thumb)

void FUN_0c4ffbd0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar1 = func_0x0c4c8ce8(param_2);
  uVar2 = func_0x0c4c9578();
  iVar3 = func_0x0c4c86d8(uVar2,0x2cd1ac18);
  if (iVar3 != 0) {
    uVar1 = uVar2;
  }
  func_0x0c4c79e0(param_2);
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iVar3 = func_0x0c4c8ce8(param_2);
  iVar4 = func_0x0c4c9578();
  iVar5 = func_0x0c4c86d8(iVar4,0x2cd1ac18);
  if (iVar5 != 0) {
    iVar3 = iVar4;
  }
  func_0x0c4c79e0(param_2);
  puVar6 = *(undefined4 **)(iVar3 + 0x18);
  if (puVar6 != (undefined4 *)0x0) {
    uStack_34 = *puVar6;
    uStack_30 = puVar6[1];
    uStack_2c = puVar6[2];
    uStack_34 = func_0x0c4c8310(param_2);
    FUN_0c130d20(6,0x2cbbf484,0x2cb7aa24,0x2cd2bf34,param_1);
    CURLOPT_TIMEOUT_MS(param_1,&uStack_34);
    if (param_3 != 0) {
      FUN_0c988340(uVar1,0xf0002,param_3,uStack_34);
    }
  }
  return;
}


