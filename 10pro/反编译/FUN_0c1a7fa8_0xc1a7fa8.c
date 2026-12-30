// FUN_0c1a7fa8 @ 0xc1a7fa8  (thumb)

undefined4 FUN_0c1a7fa8(int *param_1,ushort *param_2,ushort *param_3,int *param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  
  *param_4 = 0;
  if ((param_3 < param_2) || ((int)param_3 - (int)param_2 < 6)) {
LAB_0c1a7fbc:
    uVar2 = 0xffff9600;
  }
  else {
    iVar4 = param_1[0x10];
    if (((iVar4 == 0) ||
        ((*(char *)(iVar4 + 0xb) != '\x01' ||
         (puVar6 = *(ushort **)(iVar4 + 0x4c), puVar6 == (ushort *)0x0)))) &&
       (puVar6 = *(ushort **)(*param_1 + 0x7c), puVar6 == (ushort *)0x0)) {
      uVar2 = 0xffffa180;
    }
    else {
      uVar5 = (uint)*puVar6;
      puVar7 = param_2 + 3;
      if (uVar5 != 0) {
        while (puVar8 = puVar7, (short)param_1[4] == 0x303) {
          if (((uVar5 >> 8) - 1 < 6) && ((uVar5 & 0xfd) == 1)) {
            if ((puVar7 <= param_3) && (1 < (int)param_3 - (int)puVar7)) {
              puVar8 = puVar7 + 1;
              *puVar7 = (ushort)((uVar5 & 0xff) << 8) | (ushort)(uVar5 >> 8);
              goto LAB_0c1a8036;
            }
            goto LAB_0c1a7fbc;
          }
LAB_0c1a8036:
          puVar6 = puVar6 + 1;
          uVar5 = (uint)*puVar6;
          puVar7 = puVar8;
          if (uVar5 == 0) goto LAB_0c1a7ffc;
        }
        puVar7 = puVar6 + 1;
        uVar1 = puVar6[1];
        while (uVar1 != 0) {
          puVar7 = puVar7 + 1;
          uVar1 = *puVar7;
        }
LAB_0c1a7ffc:
        uVar5 = (int)puVar8 - (int)(param_2 + 3);
        if (uVar5 != 0) {
          uVar3 = (uVar5 & 0xffff) + 2;
          param_2[1] = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8) & 0xff;
          param_2[2] = (ushort)((uVar5 & 0xff) << 8) | (ushort)((uVar5 & 0xffff) >> 8);
          *param_2 = 0xd00;
          *param_4 = (int)puVar8 - (int)param_2;
          return 0;
        }
      }
      uVar2 = 0xffff9400;
    }
  }
  return uVar2;
}


