// FUN_0ca4a4e8 @ 0xca4a4e8  (thumb)

uint FUN_0ca4a4e8(uint *param_1,int param_2,uint param_3,undefined4 param_4)

{
  byte *pbVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  
  if (param_3 != 0) {
    uVar5 = param_1[7];
    puVar12 = param_1 + 8;
    uVar11 = param_3;
    do {
      uVar2 = 0x80 - uVar5;
      while( true ) {
        while( true ) {
          uVar8 = uVar11;
          if (0x3f < uVar11) {
            uVar8 = 0x40;
          }
          uVar10 = uVar2 >> 1;
          if (uVar8 <= uVar2 >> 1) {
            uVar10 = uVar8;
          }
          if (uVar10 != 0) break;
          param_1[7] = uVar5;
          if (uVar5 == 0x80) {
            *(undefined1 *)(param_1 + 0x28) = 10;
            pcVar9 = *(code **)(param_1[6] + 0xc);
            (*pcVar9)(param_1[6],puVar12,0x81,pcVar9,param_4);
            uVar2 = 0x80;
            param_1[7] = 0;
            uVar5 = 0;
          }
        }
        pbVar1 = (byte *)(param_2 + -1);
        pcVar3 = (char *)((int)puVar12 + uVar5);
        do {
          pbVar1 = pbVar1 + 1;
          pcVar4 = pcVar3 + 2;
          bVar7 = *pbVar1 >> 4;
          if (*pbVar1 < 0xa0) {
            cVar6 = bVar7 + 0x30;
          }
          else {
            cVar6 = bVar7 + 0x37;
          }
          *pcVar3 = cVar6;
          bVar7 = *pbVar1 & 0xf;
          if (bVar7 < 10) {
            cVar6 = bVar7 + 0x30;
          }
          else {
            cVar6 = bVar7 + 0x37;
          }
          pcVar3[1] = cVar6;
          pcVar3 = pcVar4;
        } while (pcVar4 != (char *)((int)puVar12 + uVar5) + uVar10 * 2);
        param_2 = param_2 + uVar10;
        uVar5 = uVar10 * 2 + param_1[7];
        param_1[7] = uVar5;
        uVar11 = uVar11 - uVar10;
        if (uVar5 != 0x80) break;
        *(undefined1 *)(param_1 + 0x28) = 10;
        (**(code **)(param_1[6] + 0xc))(param_1[6],puVar12,0x81);
        param_1[7] = 0;
        if (uVar11 == 0) goto LAB_0ca4a56e;
        uVar5 = 0;
        uVar2 = 0x80;
      }
    } while (uVar11 != 0);
  }
LAB_0ca4a56e:
  uVar5 = *param_1;
  *param_1 = uVar5 + param_3;
  param_1[1] = param_1[1] + (uint)CARRY4(uVar5,param_3);
  return param_3;
}


