// FUN_0c2d4a94 @ 0xc2d4a94  (thumb)

int FUN_0c2d4a94(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  
  uVar5 = (uint)*(ushort *)(param_2 + 8);
  puVar7 = (uint *)((int)param_3 + *(int *)(param_1 + 0x80));
  if (uVar5 == 0) {
    uVar3 = *param_3;
    uVar5 = param_3[1];
    *(uint *)(param_2 + 0x10) =
         uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
    *(uint *)(param_2 + 0x14) =
         uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
    uVar3 = param_3[2];
    uVar5 = 0xc;
    uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
            uVar3 >> 0x18;
    *(uint *)(param_2 + 0xc) = uVar3;
  }
  else {
    uVar3 = *(uint *)(param_2 + 0xc);
  }
  puVar6 = (uint *)(uVar5 + (int)param_3);
  if ((uVar3 != 0) && (puVar6 < puVar7)) {
    uVar5 = 0;
    do {
      uVar3 = puVar6[2];
      uVar4 = puVar6[3];
      uVar8 = *puVar6;
      uVar2 = puVar6[1];
      uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18;
      iVar1 = FUN_0c2d2030(param_1,uVar3,
                           uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8
                           | uVar2 >> 0x18,
                           uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8
                           | uVar8 >> 0x18,
                           uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8
                           | uVar4 >> 0x18,uVar3);
      puVar6 = puVar6 + 4;
      uVar5 = uVar5 + 1;
      if (iVar1 != 0) {
        return iVar1;
      }
    } while ((uVar5 < *(uint *)(param_2 + 0xc)) && (puVar6 < puVar7));
  }
  *(short *)(param_2 + 8) = (short)puVar6 - (short)param_3;
  return 0;
}


