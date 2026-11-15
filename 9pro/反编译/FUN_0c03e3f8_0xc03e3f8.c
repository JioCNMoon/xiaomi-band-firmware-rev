//  @ 0xc03e3f8  (thumb)

void FUN_0c03e3f8(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 in_r12;
  undefined4 uVar7;
  bool bVar8;
  
  for (; param_1 <= param_2; param_1 = param_1 + 8) {
    if (param_1 < param_2) {
      uVar4 = *param_1;
    }
    else {
      uVar4 = 0;
    }
    if (param_1 + 1 < param_2) {
      uVar1 = param_1[1];
    }
    else {
      uVar1 = 0;
    }
    if (param_1 + 2 < param_2) {
      uVar5 = param_1[2];
    }
    else {
      uVar5 = 0;
    }
    puVar3 = param_1 + 4;
    if (param_1 + 3 < param_2) {
      in_r12 = param_1[3];
    }
    puVar2 = param_1 + 5;
    if (param_1 + 3 >= param_2) {
      in_r12 = 0;
    }
    bVar8 = puVar3 < param_2;
    if (bVar8) {
      puVar3 = (undefined4 *)param_1[4];
    }
    if (!bVar8) {
      puVar3 = (undefined4 *)0x0;
    }
    bVar8 = puVar2 < param_2;
    if (bVar8) {
      puVar2 = (undefined4 *)param_1[5];
    }
    if (!bVar8) {
      puVar2 = (undefined4 *)0x0;
    }
    if (param_1 + 6 < param_2) {
      uVar7 = param_1[6];
    }
    else {
      uVar7 = 0;
    }
    if (param_1 + 7 < param_2) {
      uVar6 = param_1[7];
    }
    else {
      uVar6 = 0;
    }
    func_0x0c06b0e8(0,0x2c5d9206,0x2c5da375,param_1,uVar4,uVar1,uVar5,in_r12,puVar3,puVar2,uVar7,
                    uVar6);
  }
  return;
}


