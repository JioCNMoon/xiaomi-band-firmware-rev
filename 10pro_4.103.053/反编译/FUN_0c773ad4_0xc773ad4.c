// FUN_0c773ad4 @ 0xc773ad4  (thumb)

void FUN_0c773ad4(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 auStack_38 [10];
  
  if (param_1 != (undefined4 *)0x0) {
    puVar6 = auStack_38;
    uVar1 = func_0x0c5975d8();
    func_0x0c596e18(auStack_38,0,0x28);
    if (uVar1 < 0x28) {
      func_0x0c595e30(auStack_38,param_1,uVar1);
    }
    else {
      puVar7 = param_1 + 8;
      do {
        uVar2 = *param_1;
        uVar3 = param_1[1];
        uVar4 = param_1[2];
        uVar5 = param_1[3];
        param_1 = param_1 + 4;
        *puVar6 = uVar2;
        puVar6[1] = uVar3;
        puVar6[2] = uVar4;
        puVar6[3] = uVar5;
        puVar6 = puVar6 + 4;
      } while (param_1 != puVar7);
      *puVar6 = *param_1;
      FUN_0ca4e92c(auStack_38,0x2cc1b65c,4);
    }
    FUN_0c8ee948(0x2cc35268,auStack_38,0);
    return;
  }
  return;
}


