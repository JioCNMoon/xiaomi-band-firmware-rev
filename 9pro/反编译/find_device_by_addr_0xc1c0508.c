// find_device_by_addr @ 0xc1c0508  (thumb)

undefined4 find_device_by_addr(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  undefined1 uVar2;
  uint uVar3;
  uint extraout_r1;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  
  if ((*(short *)(param_5 + 10) <= param_3) && (param_3 <= *(short *)(param_5 + 0xe))) {
    iVar4 = (int)*(short *)(param_5 + 8);
    if (iVar4 <= param_4 + param_2) {
      sVar1 = *(short *)(param_5 + 0xc);
      if (param_2 <= sVar1) {
        iVar8 = param_4;
        if ((int)sVar1 < param_4 + param_2) {
          iVar8 = (int)(short)((1 - (short)param_2) + sVar1);
        }
        iVar5 = iVar4;
        if (param_2 < iVar4) {
          iVar5 = iVar4 - param_2;
        }
        iVar9 = (int)*(short *)(param_5 + 0x10);
        if (param_2 < iVar4) {
          param_1 = param_1 + iVar5;
          iVar8 = (int)(short)((short)iVar8 - (short)iVar5);
        }
        puVar6 = (undefined1 *)(param_1 + -1);
        param_1 = 1 - param_1;
        if (iVar9 < param_3) {
          if (param_3 < *(short *)(param_5 + 0x12)) {
            uVar3 = (uint)*(byte *)(param_5 + 0x14) +
                    ((int)((param_3 - iVar9) *
                          ((uint)*(byte *)(param_5 + 0x15) - (uint)*(byte *)(param_5 + 0x14))) /
                     ((*(short *)(param_5 + 0x12) - iVar9) + 1) & 0xffU) & 0xff;
            while (puVar7 = puVar6 + param_1, (int)puVar7 < iVar8) {
              puVar6 = puVar6 + 1;
              uVar2 = FUN_0c1c04e8(*puVar6,uVar3,puVar6,puVar7,param_4);
              *puVar6 = uVar2;
              uVar3 = extraout_r1;
            }
          }
          else {
            while (puVar7 = puVar6 + param_1, (int)puVar7 < iVar8) {
              puVar6 = puVar6 + 1;
              uVar2 = FUN_0c1c04e8(*puVar6,*(undefined1 *)(param_5 + 0x15),puVar6,puVar7,param_4);
              *puVar6 = uVar2;
            }
          }
        }
        else {
          while (puVar7 = puVar6 + param_1, (int)puVar7 < iVar8) {
            puVar6 = puVar6 + 1;
            uVar2 = FUN_0c1c04e8(*puVar6,*(undefined1 *)(param_5 + 0x14),puVar6,puVar7,param_4);
            *puVar6 = uVar2;
          }
        }
        return 2;
      }
    }
  }
  return 1;
}


