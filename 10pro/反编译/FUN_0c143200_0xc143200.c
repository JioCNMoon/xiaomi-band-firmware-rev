// FUN_0c143200 @ 0xc143200  (thumb)

void FUN_0c143200(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 unaff_r11;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (param_1 <= param_2) {
    do {
      if (param_1 < param_2) {
        uVar7 = *param_1;
      }
      else {
        uVar7 = 0;
      }
      if (param_1 + 1 < param_2) {
        uVar6 = param_1[1];
      }
      else {
        uVar6 = 0;
      }
      if (param_1 + 2 < param_2) {
        uVar1 = param_1[2];
      }
      else {
        uVar1 = 0;
      }
      if (param_1 + 3 < param_2) {
        uVar8 = param_1[3];
      }
      else {
        uVar8 = 0;
      }
      if (param_1 + 4 < param_2) {
        uVar3 = param_1[4];
      }
      else {
        uVar3 = 0;
      }
      if (param_1 + 5 < param_2) {
        uVar2 = param_1[5];
      }
      else {
        uVar2 = 0;
      }
      if (param_2 <= param_1 + 6) {
        unaff_r11 = 0;
      }
      if (param_2 > param_1 + 6) {
        unaff_r11 = param_1[6];
      }
      if (param_1 + 7 < param_2) {
        uVar4 = param_1[7];
      }
      else {
        uVar4 = 0;
      }
      puVar5 = param_1 + 8;
      FUN_0c130d20(1,0x2cb2b804,0x2ccc0d50,param_1,uVar7,uVar6,uVar1,uVar8,uVar3,uVar2,unaff_r11,
                   uVar4);
      param_1 = puVar5;
    } while (puVar5 <= param_2);
    return;
  }
  return;
}


