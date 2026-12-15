// FUN_0c2e50dc @ 0xc2e50dc  (thumb)

void FUN_0c2e50dc(undefined4 *param_1,int param_2,int param_3,int param_4,char param_5,
                 undefined1 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  
  iVar7 = *(int *)(param_2 + 0x2c8);
  func_0x0c596e18(param_1,0,0x308,param_4,param_4);
  param_1[1] = param_2;
  param_1[2] = param_4;
  *(undefined1 *)((int)param_1 + 0x41) = 1;
  *param_1 = *(undefined4 *)(param_2 + 100);
  if (param_4 != 0) {
    iVar5 = **(int **)(param_4 + 0x9c);
    param_1[4] = iVar5 + 0x14;
    param_1[5] = iVar5 + 0x38;
    param_1[3] = iVar5;
    FUN_0c2daff0();
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    if (((param_5 != '\0') && (param_3 != 0)) &&
       ((undefined4 *)**(int **)(param_3 + 0x28) != (undefined4 *)0x0)) {
      param_1[0x12] = *(undefined4 *)**(int **)(param_3 + 0x28);
      param_1[0x11] = *(undefined4 *)(*(int *)(param_4 + 0x9c) + 0x24);
    }
  }
  uVar8 = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  uVar4 = uRam2cd9ad24;
  uVar3 = uRam2cd9ad20;
  uVar2 = uRam2cd9ad1c;
  uVar1 = uRam2cd9ad18;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0x13] = uVar1;
  param_1[0x14] = uVar2;
  param_1[0x15] = uVar3;
  param_1[0x16] = uVar4;
  uVar3 = uRam2cd9ad34;
  uVar2 = uRam2cd9ad30;
  uVar1 = uRam2cd9ad2c;
  param_1[0x17] = uRam2cd9ad28;
  param_1[0x18] = uVar1;
  param_1[0x19] = uVar2;
  param_1[0x1a] = uVar3;
  param_1[0x1b] = iVar7;
  uVar6 = *(uint *)(iVar7 + 0x78);
  param_1[0xb7] = uVar6;
  param_1[0xbb] = *(undefined4 *)(iVar7 + 0x548);
  if (*(int *)(iVar7 + 0x588) != 1) {
    if (uVar6 < 0x4d8) {
      uVar8 = 0x6b;
    }
    else if (uVar6 < 0x846c) {
      uVar8 = 0x46b;
    }
    else {
      uVar8 = 0x8000;
    }
  }
  param_1[0xb9] = uVar8;
  *(undefined1 *)(param_1 + 0xbe) = param_6;
  param_1[0xc0] = param_7;
  param_1[0xc1] = param_8;
  return;
}


