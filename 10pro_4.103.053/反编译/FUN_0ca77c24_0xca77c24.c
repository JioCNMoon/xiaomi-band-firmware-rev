// FUN_0ca77c24 @ 0xca77c24  (thumb)

undefined4 FUN_0ca77c24(byte *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar6;
  byte bVar7;
  byte *pbVar5;
  
  if ((param_1 != (byte *)0x0) && (param_3 != (undefined4 *)0x0)) {
    iVar6 = param_2 - 1;
    uVar3 = (uint)param_1[iVar6];
    bVar7 = param_2 < uVar3 || uVar3 == 0;
    *param_3 = (byte *)(param_2 - uVar3);
    if (iVar6 != 0) {
      pbVar5 = param_1;
      do {
        pbVar4 = pbVar5 + 1;
        bVar2 = *pbVar5;
        if (pbVar4 + (-1 - (int)param_1) < (byte *)(param_2 - uVar3)) {
          bVar2 = 0;
        }
        bVar7 = bVar7 | bVar2;
        pbVar5 = pbVar4;
      } while (param_1 + iVar6 != pbVar4);
    }
    uVar1 = 0xffff9e00;
    if (bVar7 == 0) {
      uVar1 = 0;
    }
    return uVar1;
  }
  return 0xffff9f00;
}


