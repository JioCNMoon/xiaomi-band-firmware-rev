// FUN_0c33025c @ 0xc33025c  (thumb)

void FUN_0c33025c(int *param_1,undefined4 param_2,uint param_3,int param_4,ushort param_5)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  byte bStack_31;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar2 = (uint)param_5;
  uVar1 = *(ushort *)(param_1 + 1);
  uVar5 = -uVar2 + 0x40;
  uVar3 = param_4 << (uVar5 & 0xff) | param_3 << (0x20 - uVar2 & 0xff) |
          param_3 >> (uVar2 - 0x20 & 0xff);
  uVar8 = -uVar2 + 0x20;
  bVar10 = -1 < (int)uVar8;
  uVar2 = (uVar2 - 1) + (uint)uVar1;
  if (bVar10) {
    uVar8 = (int)uVar3 >> (uVar8 & 0xff);
  }
  uVar9 = uVar2 & 0xffff;
  uVar7 = (param_3 << (uVar5 & 0xff)) >> (uVar5 & 0xff) | uVar3 << (0x20 - uVar5 & 0xff);
  if (bVar10) {
    uVar7 = uVar7 | uVar8;
  }
  *(short *)((int)param_1 + 6) = (short)uVar2;
  iVar4 = (int)uVar3 >> (uVar5 & 0xff);
  if (uVar1 <= uVar9) {
    uVar2 = 0;
    do {
      while( true ) {
        uVar3 = uVar7 >> (uVar2 & 0xff) | iVar4 << (0x20 - uVar2 & 0xff);
        if (-1 < (int)(uVar2 - 0x20)) {
          uVar3 = uVar3 | iVar4 >> (uVar2 - 0x20 & 0xff);
        }
        uVar8 = (uVar9 << 0x10) >> 0x13;
        iVar6 = *param_1;
        uStack_30 = uRam2cb6250c;
        uStack_2c = uRam2cb62510;
        uVar2 = uVar2 + 1;
        uVar5 = uVar9 & 7;
        if (uVar8 == 0) {
          uVar5 = uVar9;
        }
        if ((uVar3 & 1) == 0) break;
        uVar9 = uVar9 - 1;
        *(byte *)(iVar6 + uVar8) = (&bStack_31)[-uVar5] | *(byte *)(iVar6 + uVar8);
        uVar1 = *(ushort *)(param_1 + 1);
        if ((int)uVar9 < (int)(uint)uVar1) goto LAB_0c330342;
      }
      uVar9 = uVar9 - 1;
      *(byte *)(iVar6 + uVar8) = *(byte *)(iVar6 + uVar8) & *(byte *)((int)&uStack_2c + -uVar5 + 3);
      uVar1 = *(ushort *)(param_1 + 1);
    } while ((int)(uint)uVar1 <= (int)uVar9);
  }
LAB_0c330342:
  *(ushort *)(param_1 + 1) = param_5 + uVar1;
  return;
}


