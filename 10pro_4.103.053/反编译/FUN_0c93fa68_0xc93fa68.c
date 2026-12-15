// FUN_0c93fa68 @ 0xc93fa68  (thumb)

void FUN_0c93fa68(int *param_1,undefined4 param_2,uint param_3,uint param_4,ushort param_5)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte bStack_31;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar2 = *(ushort *)(param_1 + 1);
  uVar8 = (param_5 - 1) + (uint)uVar2;
  uVar9 = uVar8 & 0xffff;
  *(short *)((int)param_1 + 6) = (short)uVar8;
  if (uVar2 <= uVar9) {
    uVar8 = 0;
    do {
      while( true ) {
        uVar3 = 0x20 - uVar8;
        uVar1 = uVar8 & 0xff;
        uVar4 = uVar8 - 0x20;
        uVar6 = (uVar9 << 0x10) >> 0x13;
        iVar7 = *param_1;
        uStack_30 = uRam2cce30a4;
        uStack_2c = uRam2cce30a8;
        uVar8 = uVar8 + 1;
        uVar5 = uVar9 & 7;
        if (uVar6 == 0) {
          uVar5 = uVar9;
        }
        if (((param_3 >> uVar1 | param_4 << (uVar3 & 0xff) | param_4 >> (uVar4 & 0xff)) & 1) == 0)
        break;
        uVar9 = uVar9 - 1;
        *(byte *)(iVar7 + uVar6) = (&bStack_31)[-uVar5] | *(byte *)(iVar7 + uVar6);
        uVar2 = *(ushort *)(param_1 + 1);
        if ((int)uVar9 < (int)(uint)uVar2) goto LAB_0c93fb0a;
      }
      uVar9 = uVar9 - 1;
      *(byte *)(iVar7 + uVar6) = *(byte *)(iVar7 + uVar6) & *(byte *)((int)&uStack_2c + -uVar5 + 3);
      uVar2 = *(ushort *)(param_1 + 1);
    } while ((int)(uint)uVar2 <= (int)uVar9);
  }
LAB_0c93fb0a:
  *(ushort *)(param_1 + 1) = param_5 + uVar2;
  return;
}


