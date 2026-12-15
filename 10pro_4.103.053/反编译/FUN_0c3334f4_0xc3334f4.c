// FUN_0c3334f4 @ 0xc3334f4  (thumb)

int FUN_0c3334f4(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  
  uVar6 = (uint)*(ushort *)(param_2 + 8);
  puVar8 = (uint *)((int)param_3 + *(int *)(param_1 + 0x80));
  if (uVar6 == 0) {
    uVar1 = *param_3;
    uVar6 = param_3[1];
    *(uint *)(param_2 + 0x10) =
         uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
    *(uint *)(param_2 + 0x14) =
         uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
    uVar1 = param_3[2];
    uVar6 = 0xc;
    uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
            uVar1 >> 0x18;
    *(uint *)(param_2 + 0xc) = uVar1;
  }
  else {
    uVar1 = *(uint *)(param_2 + 0xc);
  }
  puVar7 = (uint *)(uVar6 + (int)param_3);
  if ((uVar1 != 0) && (puVar7 < puVar8)) {
    uVar6 = 0;
    do {
      uVar10 = puVar7[2];
      uVar9 = puVar7[3];
      uVar5 = *puVar7;
      uVar4 = puVar7[1];
      uVar3 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
              uVar10 >> 0x18;
      puVar7 = puVar7 + 4;
      if (uVar10 != 0 || uVar9 != 0) {
        iVar2 = FUN_0c32fed8(param_1,uVar3,
                             uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                             (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18,
                             uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 |
                             (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18,
                             uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                             (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18,uVar3);
        if (iVar2 != 0) {
          return iVar2;
        }
        uVar1 = *(uint *)(param_2 + 0xc);
      }
      uVar6 = uVar6 + 1;
    } while ((uVar6 < uVar1) && (puVar7 < puVar8));
  }
  *(short *)(param_2 + 8) = (short)puVar7 - (short)param_3;
  return 0;
}


