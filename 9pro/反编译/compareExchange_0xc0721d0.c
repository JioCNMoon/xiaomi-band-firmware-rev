// compareExchange @ 0xc0721d0  (thumb)

void compareExchange(undefined4 *param_1,uint param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar4 = 0;
    iVar2 = 0;
    puVar5 = param_1;
    do {
      pbVar1 = (byte *)((int)puVar5 + 5);
      puVar5 = (undefined4 *)*puVar5;
      iVar2 = iVar2 + 1;
      uVar4 = uVar4 + *pbVar1 & 0xffff;
    } while (puVar5 != (undefined4 *)0x0);
    uVar4 = param_2 + 0x7f + uVar4 >> 7;
    if (uVar4 == 0) {
      uVar4 = 1;
    }
    if ((int)uVar4 < iVar2) {
      puVar5 = param_1;
      puVar6 = (undefined4 *)0x0;
      do {
        puVar3 = puVar5;
        bVar7 = uVar4 == 0;
        uVar4 = uVar4 - 1;
        if (bVar7) {
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = 0;
          }
          FUN_0c072184();
          break;
        }
        puVar5 = (undefined4 *)*puVar3;
        puVar6 = puVar3;
      } while (puVar5 != (undefined4 *)0x0);
    }
    param_1[2] = param_2;
    do {
      if (param_2 == 0) {
        return;
      }
      uVar4 = param_2;
      if (0x80 < *(byte *)((int)param_1 + 5) + param_2) {
        uVar4 = 0x80 - *(byte *)((int)param_1 + 5);
      }
      *(char *)(param_1 + 1) = (char)(uVar4 & 0xffff);
      param_1 = (undefined4 *)*param_1;
      param_2 = param_2 - (uVar4 & 0xffff);
    } while (param_1 != (undefined4 *)0x0);
  }
  return;
}


