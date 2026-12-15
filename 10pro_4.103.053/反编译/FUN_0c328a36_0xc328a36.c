// FUN_0c328a36 @ 0xc328a36  (thumb)

void FUN_0c328a36(int param_1,uint *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (((int)(uint)*(ushort *)(param_1 + 0x16c) < param_4 << (uint)*(byte *)((int)param_2 + 9)) &&
     (*(ushort *)(param_1 + 0x16c) != 0)) {
    uVar1 = param_2[1];
    uVar4 = *(uint *)(param_1 + 0x150);
    uVar7 = -((uint)*(byte *)((int)param_2 + 0xb) * (*param_2 & 7)) & 7;
    uVar2 = (uVar1 - 1) + uVar4;
    switch((uint)*(byte *)((int)param_2 + 9)) {
    case 1:
      if (uVar4 < uVar2) {
        pbVar3 = (byte *)(uVar1 + uVar4);
        do {
          pbVar3 = pbVar3 + -1;
          if ((int)(uint)*pbVar3 >> uVar7 != 0) {
            *(undefined4 *)(param_1 + 0x170) = 1;
          }
          uVar7 = 0;
        } while (pbVar3 != (byte *)(uVar4 + 1));
      }
      break;
    case 2:
      if (uVar4 < uVar2) {
        uVar2 = *(uint *)(param_1 + 0x170);
        pbVar3 = (byte *)(uVar1 + uVar4);
        do {
          pbVar3 = pbVar3 + -1;
          uVar7 = (int)(uint)*pbVar3 >> uVar7;
          uVar5 = uVar7 & 3;
          uVar1 = uVar2;
          if ((int)uVar2 < (int)uVar5) {
            uVar1 = uVar5;
          }
          uVar6 = (uVar7 << 0x1c) >> 0x1e;
          if ((int)uVar2 < (int)uVar5) {
            *(uint *)(param_1 + 0x170) = uVar5;
          }
          uVar2 = uVar1;
          if ((int)uVar1 < (int)uVar6) {
            uVar2 = uVar6;
          }
          uVar5 = (uVar7 << 0x1a) >> 0x1e;
          if ((int)uVar1 < (int)uVar6) {
            *(uint *)(param_1 + 0x170) = uVar6;
          }
          uVar1 = uVar2;
          if ((int)uVar2 < (int)uVar5) {
            uVar1 = uVar5;
          }
          uVar7 = (int)uVar7 >> 6;
          if ((int)uVar2 < (int)uVar5) {
            *(uint *)(param_1 + 0x170) = uVar5;
          }
          uVar2 = uVar1;
          if ((int)uVar1 < (int)uVar7) {
            uVar2 = uVar7;
          }
          if ((int)uVar1 < (int)uVar7) {
            *(uint *)(param_1 + 0x170) = uVar7;
          }
          uVar7 = 0;
        } while (pbVar3 != (byte *)(uVar4 + 1));
      }
      break;
    case 4:
      if (uVar4 < uVar2) {
        uVar2 = *(uint *)(param_1 + 0x170);
        pbVar3 = (byte *)(uVar1 + uVar4);
        do {
          pbVar3 = pbVar3 + -1;
          uVar5 = (int)(uint)*pbVar3 >> uVar7 & 0xf;
          uVar1 = uVar2;
          if ((int)uVar2 < (int)uVar5) {
            uVar1 = uVar5;
          }
          uVar7 = ((int)(uint)*pbVar3 >> uVar7) >> 4;
          if ((int)uVar2 < (int)uVar5) {
            *(uint *)(param_1 + 0x170) = uVar5;
          }
          uVar2 = uVar1;
          if ((int)uVar1 < (int)uVar7) {
            uVar2 = uVar7;
          }
          if ((int)uVar1 < (int)uVar7) {
            *(uint *)(param_1 + 0x170) = uVar7;
          }
          uVar7 = 0;
        } while (pbVar3 != (byte *)(uVar4 + 1));
      }
      break;
    case 8:
      if (uVar4 < uVar2) {
        pbVar3 = (byte *)(uVar4 + uVar1);
        uVar7 = *(uint *)(param_1 + 0x170);
        do {
          pbVar3 = pbVar3 + -1;
          uVar2 = (uint)*pbVar3;
          uVar1 = uVar7;
          if ((int)uVar7 < (int)uVar2) {
            uVar1 = uVar2;
          }
          if ((int)uVar7 < (int)uVar2) {
            *(uint *)(param_1 + 0x170) = uVar2;
          }
          uVar7 = uVar1;
        } while (pbVar3 != (byte *)(uVar4 + 1));
      }
    }
  }
  return;
}


