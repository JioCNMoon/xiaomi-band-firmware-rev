// FUN_0ca61258 @ 0xca61258  (thumb)

void FUN_0ca61258(uint param_1,int *param_2,uint param_3)

{
  byte *pbVar1;
  bool bVar2;
  ushort *puVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  ushort *puVar8;
  
  if (param_2 == (int *)0x0) {
    return;
  }
  do {
    pbVar1 = (byte *)(param_2 + 1);
    if (param_3 <= *pbVar1) {
      bVar2 = false;
      do {
        iVar5 = *(byte *)((int)param_2 + 5) + param_3;
        puVar8 = (ushort *)((int)param_2 + iVar5 + 0x10);
        puVar7 = (ushort *)(((*(byte *)(param_2 + 1) - param_3 & 0xffff) - 1) + (int)puVar8);
        if (bVar2) {
          uVar6 = (uint)*(byte *)((int)param_2 + iVar5 + 0x10);
          puVar8 = (ushort *)((int)puVar8 + 1);
          param_1 = param_1 + uVar6 & 0xffff;
          if (param_1 < uVar6) {
            param_1 = param_1 + 1 & 0xffff;
          }
        }
        puVar3 = puVar8;
        if (puVar8 < puVar7) {
          do {
            puVar4 = puVar3 + 1;
            uVar6 = (*puVar3 & 0xff) << 8 | (uint)(*puVar3 >> 8);
            param_1 = param_1 + uVar6 & 0xffff;
            if (param_1 < uVar6) {
              param_1 = param_1 + 1 & 0xffff;
            }
            puVar3 = puVar4;
          } while (puVar4 < puVar7);
          puVar8 = (ushort *)((int)puVar8 + ((int)puVar7 + (-1 - (int)puVar8) & 0xfffffffeU) + 2);
        }
        if (puVar7 == puVar8) {
          param_1 = param_1 + (uint)(byte)*puVar7 * 0x100 & 0xffff;
          if (param_1 < (uint)(byte)*puVar7 << 8) {
            bVar2 = true;
            param_1 = param_1 + 1 & 0xffff;
          }
          else {
            bVar2 = true;
          }
        }
        else {
          bVar2 = false;
        }
        param_2 = (int *)*param_2;
        param_3 = 0;
      } while (param_2 != (int *)0x0);
      return;
    }
    param_2 = (int *)*param_2;
    param_3 = param_3 - *pbVar1 & 0xffff;
  } while (param_2 != (int *)0x0);
  return;
}


