// FUN_0c66d8f0 @ 0xc66d8f0  (thumb)

byte * FUN_0c66d8f0(void)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  byte bVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *unaff_r4;
  byte *unaff_r5;
  uint uVar8;
  byte *unaff_r8;
  
  uVar8 = (uint)*unaff_r5;
  func_0x0c4c8980();
  bVar5 = *unaff_r4;
  if (bVar5 < 7) {
    switch(bVar5) {
    case 0:
    case 3:
      pbVar3 = unaff_r5 + 4;
      unaff_r4[1] = unaff_r5[1];
      unaff_r4[2] = unaff_r5[2];
      bVar5 = unaff_r5[3];
      uVar4 = (uint)bVar5;
      if (9 < uVar4) {
        bVar5 = 10;
      }
      unaff_r4[3] = bVar5;
      if (uVar4 != 0) {
        pbVar1 = unaff_r4 + 3;
        pbVar6 = pbVar3;
        do {
          pbVar3 = pbVar6 + 1;
          pbVar1 = pbVar1 + 1;
          *pbVar1 = *pbVar6;
          uVar4 = (uint)unaff_r4[3];
          pbVar7 = pbVar6 + (-3 - (int)unaff_r5);
          pbVar6 = pbVar3;
        } while ((int)pbVar7 < (int)uVar4);
      }
      bVar5 = *pbVar3;
      if (bVar5 == 0) {
        pbVar1 = pbVar3 + 1;
      }
      else {
        pbVar1 = pbVar3 + 2;
        unaff_r4[0xe] = pbVar3[1];
      }
      if ((uVar8 == uVar4 + 7 + (uint)bVar5) && (bVar5 = *pbVar1, unaff_r4[0xf] = bVar5, bVar5 == 2)
         ) {
        unaff_r4[0x10] = pbVar1[1];
        unaff_r4[0x11] = pbVar1[2];
      }
      break;
    case 1:
      bVar5 = unaff_r5[1];
      pbVar3 = unaff_r5 + 2;
      bVar2 = bVar5;
      if (0xb < bVar5) {
        bVar2 = 0xc;
      }
      unaff_r4[1] = bVar2;
      if (bVar5 != 0) {
        do {
          unaff_r8 = unaff_r8 + 1;
          *unaff_r8 = *pbVar3;
          pbVar1 = pbVar3 + (-1 - (int)unaff_r5);
          pbVar3 = pbVar3 + 1;
        } while ((int)pbVar1 < (int)(uint)unaff_r4[1]);
      }
      *(undefined4 *)(unaff_r4 + 0xe) = *(undefined4 *)(unaff_r4 + 2);
      break;
    case 2:
    case 5:
      unaff_r4[1] = unaff_r5[1];
      bVar5 = unaff_r5[2];
      bVar2 = bVar5;
      if (0x11 < bVar5) {
        bVar2 = 0x12;
      }
      unaff_r4[2] = bVar2;
      if (bVar5 != 0) {
        pbVar3 = unaff_r4 + 2;
        pbVar1 = unaff_r5 + 3;
        do {
          pbVar3 = pbVar3 + 1;
          *pbVar3 = *pbVar1;
          pbVar6 = pbVar1 + (-2 - (int)unaff_r5);
          pbVar1 = pbVar1 + 1;
        } while ((int)pbVar6 < (int)(uint)unaff_r4[2]);
      }
      *(undefined4 *)(unaff_r4 + 0x15) = *(undefined4 *)(unaff_r4 + 3);
      *(undefined4 *)(unaff_r4 + 0x19) = *(undefined4 *)(unaff_r4 + 7);
      *(undefined2 *)(unaff_r4 + 0x1d) = *(undefined2 *)(unaff_r4 + 0x10);
      return unaff_r5 + uVar8 + 1;
    case 6:
      unaff_r4[1] = unaff_r5[1];
      unaff_r4[2] = unaff_r5[2];
      if ((byte *)0x2 < unaff_r4 + ~(uint)unaff_r5) {
        *(undefined4 *)(unaff_r4 + 3) = *(undefined4 *)(unaff_r5 + 3);
        *(undefined4 *)(unaff_r4 + 7) = *(undefined4 *)(unaff_r5 + 7);
        return unaff_r5 + uVar8 + 1;
      }
      unaff_r4[3] = unaff_r5[3];
      unaff_r4[4] = unaff_r5[4];
      unaff_r4[5] = unaff_r5[5];
      unaff_r4[6] = unaff_r5[6];
      unaff_r4[7] = unaff_r5[7];
      unaff_r4[8] = unaff_r5[8];
      unaff_r4[9] = unaff_r5[9];
      unaff_r4[10] = unaff_r5[10];
    }
  }
  else if (((bVar5 == 0x82) || (bVar5 == 0x85)) && (unaff_r5[1] != 0)) {
    if ((uint)((int)unaff_r8 - (int)(unaff_r5 + 3)) < 3) {
      unaff_r4[1] = unaff_r5[2];
      unaff_r4[2] = unaff_r5[3];
      unaff_r4[3] = unaff_r5[4];
      unaff_r4[4] = unaff_r5[5];
      unaff_r4[5] = unaff_r5[6];
      unaff_r4[6] = unaff_r5[7];
      unaff_r4[7] = unaff_r5[8];
      unaff_r4[8] = unaff_r5[9];
    }
    else {
      *(undefined4 *)(unaff_r4 + 1) = *(undefined4 *)(unaff_r5 + 2);
      *(undefined4 *)(unaff_r4 + 5) = *(undefined4 *)(unaff_r5 + 6);
    }
  }
  return unaff_r5 + uVar8 + 1;
}


