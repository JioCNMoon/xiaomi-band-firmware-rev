// FUN_0ca77b6c @ 0xca77b6c  (thumb)

undefined4 FUN_0ca77b6c(byte *param_1,uint param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar4;
  
  if ((param_1 != (byte *)0x0) && (param_3 != (undefined4 *)0x0)) {
    bVar1 = (param_1 + param_2)[-1];
    uVar7 = (uint)bVar1;
    bVar6 = param_2 < uVar7 || uVar7 == 0;
    *param_3 = (byte *)(param_2 - uVar7);
    pbVar4 = param_1;
    if (param_2 != 0) {
      do {
        pbVar3 = pbVar4 + 1;
        bVar5 = *pbVar4 ^ bVar1;
        if (pbVar3 + (-1 - (int)param_1) < (byte *)(param_2 - uVar7)) {
          bVar5 = 0;
        }
        bVar6 = bVar6 | bVar5;
        pbVar4 = pbVar3;
      } while (param_1 + param_2 != pbVar3);
    }
    uVar2 = 0xffff9e00;
    if (bVar6 == 0) {
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0xffff9f00;
}


