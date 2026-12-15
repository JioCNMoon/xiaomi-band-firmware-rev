// FUN_0ca62eac @ 0xca62eac  (thumb)

void FUN_0ca62eac(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 unaff_r11;
  undefined4 uVar7;
  undefined4 uVar8;
  
  do {
    if (param_2 < param_1 + 1) {
      uVar7 = 0;
    }
    else {
      uVar7 = *param_1;
    }
    if (param_2 < param_1 + 2) {
      uVar2 = 0;
    }
    else {
      uVar2 = param_1[1];
    }
    if (param_2 < param_1 + 3) {
      uVar1 = 0;
    }
    else {
      uVar1 = param_1[2];
    }
    if (param_2 < param_1 + 4) {
      uVar3 = 0;
    }
    else {
      uVar3 = param_1[3];
    }
    puVar4 = param_1 + 6;
    if (param_2 < param_1 + 5) {
      uVar8 = 0;
    }
    else {
      uVar8 = param_1[4];
    }
    puVar5 = puVar4;
    if (param_2 < puVar4) {
      puVar5 = (undefined4 *)0x0;
    }
    if (puVar4 <= param_2) {
      puVar5 = (undefined4 *)param_1[5];
    }
    if (param_2 < param_1 + 7) {
      unaff_r11 = 0;
    }
    puVar4 = param_1 + 8;
    if (param_1 + 7 <= param_2) {
      unaff_r11 = param_1[6];
    }
    if (param_2 < puVar4) {
      uVar6 = 0;
    }
    else {
      uVar6 = param_1[7];
    }
    FUN_0ca4ef40(0,0,0x2ccfe9c8,0x2ce282ec,param_1,uVar7,uVar2,uVar1,uVar3,uVar8,puVar5,unaff_r11,
                 uVar6);
    param_1 = puVar4;
  } while (puVar4 <= param_2);
  return;
}


