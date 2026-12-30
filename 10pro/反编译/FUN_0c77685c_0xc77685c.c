// FUN_0c77685c @ 0xc77685c  (thumb)

void FUN_0c77685c(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  bool bVar10;
  
  piVar2 = (int *)ctrl_data_init(0x940);
  piRam2013c47c = piVar2 + 0x170;
  piRam2013c478 = piVar2 + 0x230;
  piRam2013c480 = piVar2;
  *piVar2 = 0;
  func_0x0c4c8980(piVar2 + 1,0,0x3c,piVar2 + 0x230,param_4);
  piVar6 = piVar2 + 3;
  do {
    FUN_0c765dc4(piVar6,0x20);
    bVar10 = piVar6 != piVar2;
    piVar6 = piVar6 + -1;
  } while (bVar10);
  if (((((*piVar2 == 0) && (piVar2[7] == 0)) && (piVar2[6] == 0)) &&
      ((piVar2[5] == 0 && (piVar2[4] == 0)))) &&
     ((piVar2[3] == 0 && ((piVar2[2] == 0 && (piVar2[1] == 0)))))) {
    *piVar2 = 1;
  }
  iVar7 = piRam2013c480[1];
  iVar3 = piRam2013c480[2];
  iVar4 = piRam2013c480[3];
  *param_1 = *piRam2013c480;
  param_1[1] = iVar7;
  piVar2 = piRam2013c47c;
  param_1[2] = iVar3;
  param_1[3] = iVar4;
  piVar2[0x50] = 1;
  piVar2[0x30] = -0x27673d6a;
  piVar2[0x31] = -0xb5ec6bb;
  piVar2[0x32] = 0x2deb33a0;
  piVar2[0x33] = 0x77037d81;
  piVar2[0x34] = 0x63a440f2;
  piVar2[0x35] = -0x743191b;
  piVar2[0x36] = -0x1ed3bdb9;
  piVar2[0x37] = 0x6b17d1f2;
  piVar2[0x40] = 0x37bf51f5;
  piVar2[0x41] = -0x3449bf98;
  piVar2[0x42] = 0x6b315ece;
  piVar1 = piRam2013c480;
  piVar2[0x43] = 0x2bce3357;
  piVar2[0x44] = 0x7c0f9e16;
  piVar2[0x45] = -0x711814b6;
  piVar2[0x38] = 0;
  piVar2[0x46] = -0x1e58065;
  piVar2[0x47] = 0x4fe342e2;
  piVar2[0x48] = 0;
  func_0x0c4c8980(piVar2 + 0x51,0,0x3c,0x4fe342e2,param_4);
  FUN_0c774adc(piVar2,piVar1,piVar2 + 0x30);
  piVar6 = piRam2013c47c;
  piVar2 = piRam2013c478;
  FUN_0c7673ac(piRam2013c480 + 0x30,piRam2013c47c + 0x20);
  FUN_0c76d498(piVar2,piRam2013c480 + 0x30);
  piVar5 = piVar2 + 0x10;
  piVar8 = piVar2;
  do {
    iVar9 = *piVar8;
    iVar3 = piVar8[1];
    iVar4 = piVar8[2];
    iVar7 = piVar8[3];
    piVar8 = piVar8 + 4;
    *piVar5 = iVar9;
    piVar5[1] = iVar3;
    piVar5[2] = iVar4;
    piVar5[3] = iVar7;
    piVar5 = piVar5 + 4;
  } while (piVar8 != piVar2 + 0x10);
  FUN_0c76cdc4(piVar2,piVar2,piVar6);
  FUN_0c76cdc4(piVar8,piVar8,piRam2013c480 + 0x30);
  FUN_0c76cdc4(piVar8,piVar8,piVar6 + 0x10);
  piVar2 = piRam2013c478;
  iVar7 = piRam2013c478[1];
  iVar3 = piRam2013c478[2];
  iVar4 = piRam2013c478[3];
  piVar1[0x10] = *piRam2013c478;
  piVar1[0x11] = iVar7;
  piVar1[0x12] = iVar3;
  piVar1[0x13] = iVar4;
  iVar7 = piVar2[5];
  iVar3 = piVar2[6];
  iVar4 = piVar2[7];
  piVar1[0x14] = piVar2[4];
  piVar1[0x15] = iVar7;
  piVar1[0x16] = iVar3;
  piVar1[0x17] = iVar4;
  iVar7 = piVar2[0x11];
  iVar3 = piVar2[0x12];
  iVar4 = piVar2[0x13];
  piVar1[0x18] = piVar2[0x10];
  piVar1[0x19] = iVar7;
  piVar1[0x1a] = iVar3;
  piVar1[0x1b] = iVar4;
  iVar4 = piVar2[0x17];
  iVar7 = piVar2[0x15];
  iVar3 = piVar2[0x16];
  piVar1[0x1c] = piVar2[0x14];
  piVar1[0x1d] = iVar7;
  piVar1[0x1e] = iVar3;
  piVar1[0x1f] = iVar4;
  piVar6 = piRam2013c480 + 0x10;
  piVar2 = piRam2013c480 + 0x20;
  do {
    iVar9 = *piVar6;
    iVar7 = piVar6[1];
    iVar4 = piVar6[2];
    iVar3 = piVar6[3];
    piVar6 = piVar6 + 4;
    *param_2 = iVar9;
    param_2[1] = iVar7;
    param_2[2] = iVar4;
    param_2[3] = iVar3;
    param_2 = param_2 + 4;
  } while (piVar6 != piVar2);
  status_init(piRam2013c480);
  piRam2013c480 = (int *)0x0;
  return;
}


