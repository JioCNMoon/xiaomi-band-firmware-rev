// FUN_0c66d8dc @ 0xc66d8dc  (thumb)

byte * FUN_0c66d8dc(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  
  pbVar8 = param_1 + 1;
  uVar7 = (uint)*param_2;
  func_0x0c4c8980(pbVar8,0,0x21);
  bVar4 = *param_1;
  if (bVar4 < 7) {
    switch(bVar4) {
    case 0:
    case 3:
      pbVar8 = param_2 + 4;
      param_1[1] = param_2[1];
      param_1[2] = param_2[2];
      bVar4 = param_2[3];
      uVar3 = (uint)bVar4;
      if (9 < uVar3) {
        bVar4 = 10;
      }
      param_1[3] = bVar4;
      if (uVar3 != 0) {
        pbVar1 = param_1 + 3;
        pbVar5 = pbVar8;
        do {
          pbVar8 = pbVar5 + 1;
          pbVar1 = pbVar1 + 1;
          *pbVar1 = *pbVar5;
          uVar3 = (uint)param_1[3];
          pbVar6 = pbVar5 + (-3 - (int)param_2);
          pbVar5 = pbVar8;
        } while ((int)pbVar6 < (int)uVar3);
      }
      bVar4 = *pbVar8;
      if (bVar4 == 0) {
        pbVar1 = pbVar8 + 1;
      }
      else {
        pbVar1 = pbVar8 + 2;
        param_1[0xe] = pbVar8[1];
      }
      if ((uVar7 == uVar3 + 7 + (uint)bVar4) && (bVar4 = *pbVar1, param_1[0xf] = bVar4, bVar4 == 2))
      {
        param_1[0x10] = pbVar1[1];
        param_1[0x11] = pbVar1[2];
      }
      break;
    case 1:
      bVar4 = param_2[1];
      pbVar1 = param_2 + 2;
      bVar2 = bVar4;
      if (0xb < bVar4) {
        bVar2 = 0xc;
      }
      param_1[1] = bVar2;
      if (bVar4 != 0) {
        do {
          pbVar8 = pbVar8 + 1;
          *pbVar8 = *pbVar1;
          pbVar5 = pbVar1 + (-1 - (int)param_2);
          pbVar1 = pbVar1 + 1;
        } while ((int)pbVar5 < (int)(uint)param_1[1]);
      }
      *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_1 + 2);
      break;
    case 2:
    case 5:
      param_1[1] = param_2[1];
      bVar4 = param_2[2];
      bVar2 = bVar4;
      if (0x11 < bVar4) {
        bVar2 = 0x12;
      }
      param_1[2] = bVar2;
      if (bVar4 != 0) {
        pbVar8 = param_1 + 2;
        pbVar1 = param_2 + 3;
        do {
          pbVar8 = pbVar8 + 1;
          *pbVar8 = *pbVar1;
          pbVar5 = pbVar1 + (-2 - (int)param_2);
          pbVar1 = pbVar1 + 1;
        } while ((int)pbVar5 < (int)(uint)param_1[2]);
      }
      *(undefined4 *)(param_1 + 0x15) = *(undefined4 *)(param_1 + 3);
      *(undefined4 *)(param_1 + 0x19) = *(undefined4 *)(param_1 + 7);
      *(undefined2 *)(param_1 + 0x1d) = *(undefined2 *)(param_1 + 0x10);
      return param_2 + uVar7 + 1;
    case 6:
      param_1[1] = param_2[1];
      param_1[2] = param_2[2];
      if ((byte *)0x2 < param_1 + ~(uint)param_2) {
        *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
        *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
        return param_2 + uVar7 + 1;
      }
      param_1[3] = param_2[3];
      param_1[4] = param_2[4];
      param_1[5] = param_2[5];
      param_1[6] = param_2[6];
      param_1[7] = param_2[7];
      param_1[8] = param_2[8];
      param_1[9] = param_2[9];
      param_1[10] = param_2[10];
    }
  }
  else if (((bVar4 == 0x82) || (bVar4 == 0x85)) && (param_2[1] != 0)) {
    if ((uint)((int)pbVar8 - (int)(param_2 + 3)) < 3) {
      param_1[1] = param_2[2];
      param_1[2] = param_2[3];
      param_1[3] = param_2[4];
      param_1[4] = param_2[5];
      param_1[5] = param_2[6];
      param_1[6] = param_2[7];
      param_1[7] = param_2[8];
      param_1[8] = param_2[9];
    }
    else {
      *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 2);
      *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 6);
    }
  }
  return param_2 + uVar7 + 1;
}


