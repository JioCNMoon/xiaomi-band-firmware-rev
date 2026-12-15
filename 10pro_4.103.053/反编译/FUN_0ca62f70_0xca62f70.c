// FUN_0ca62f70 @ 0xca62f70  (thumb)

void FUN_0ca62f70(undefined4 param_1,int param_2,undefined4 *param_3,int param_4,uint param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 unaff_r11;
  undefined4 uVar8;
  undefined4 uVar9;
  
  FUN_0ca4ef40(0,0,0x2ccfe9fc,0x2ce282f8,param_1);
  FUN_0ca4ef40(0,0,0x2ccfea0c,0x2ce282f8,param_3);
  FUN_0ca4ef40(0,0,0x2ccfea20,0x2ce282f8,param_4);
  if (param_2 == 0) {
    puVar2 = (undefined4 *)((param_4 - param_5) + (int)param_3);
    if (param_5 < 0x1001) {
      param_3 = (undefined4 *)((int)puVar2 + param_5);
    }
    else {
      param_3 = puVar2 + 0x400;
    }
  }
  else {
    FUN_0ca4ef40(0,0,0x2ccfea34,0x2ce282f8,param_2);
    puVar2 = (undefined4 *)(param_2 - 0xe0U);
    if ((undefined4 *)(param_2 - 0xe0U) < param_3) {
      puVar2 = param_3;
    }
    param_3 = (undefined4 *)(param_4 + (int)param_3);
    if (0x1000 < (uint)((int)param_3 - (int)puVar2)) {
      param_3 = puVar2 + 0x400;
    }
  }
  if (puVar2 <= param_3) {
    do {
      if (param_3 < puVar2 + 1) {
        uVar8 = 0;
      }
      else {
        uVar8 = *puVar2;
      }
      if (param_3 < puVar2 + 2) {
        uVar3 = 0;
      }
      else {
        uVar3 = puVar2[1];
      }
      if (param_3 < puVar2 + 3) {
        uVar1 = 0;
      }
      else {
        uVar1 = puVar2[2];
      }
      if (param_3 < puVar2 + 4) {
        uVar4 = 0;
      }
      else {
        uVar4 = puVar2[3];
      }
      puVar5 = puVar2 + 6;
      if (param_3 < puVar2 + 5) {
        uVar9 = 0;
      }
      else {
        uVar9 = puVar2[4];
      }
      puVar6 = puVar5;
      if (param_3 < puVar5) {
        puVar6 = (undefined4 *)0x0;
      }
      if (puVar5 <= param_3) {
        puVar6 = (undefined4 *)puVar2[5];
      }
      if (param_3 < puVar2 + 7) {
        unaff_r11 = 0;
      }
      puVar5 = puVar2 + 8;
      if (puVar2 + 7 <= param_3) {
        unaff_r11 = puVar2[6];
      }
      if (param_3 < puVar5) {
        uVar7 = 0;
      }
      else {
        uVar7 = puVar2[7];
      }
      FUN_0ca4ef40(0,0,0x2ccfe9c8,0x2ce282ec,puVar2,uVar8,uVar3,uVar1,uVar4,uVar9,puVar6,unaff_r11,
                   uVar7);
      puVar2 = puVar5;
    } while (puVar5 <= param_3);
    return;
  }
  return;
}


