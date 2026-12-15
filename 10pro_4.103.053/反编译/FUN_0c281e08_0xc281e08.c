// FUN_0c281e08 @ 0xc281e08  (thumb)

undefined4 FUN_0c281e08(int param_1,uint param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  
  if ((param_3 != (undefined4 *)0x0) && (param_1 != 0)) {
    bVar1 = *(byte *)(param_1 + (param_2 - 1));
    uVar7 = (uint)bVar1;
    bVar6 = param_2 < uVar7 || uVar7 == 0;
    *param_3 = (byte *)(param_2 - uVar7);
    if (param_2 != 0) {
      pbVar4 = (byte *)(param_1 + -1);
      do {
        pbVar3 = pbVar4 + (1 - param_1);
        pbVar4 = pbVar4 + 1;
        bVar5 = bVar1 ^ *pbVar4;
        if (pbVar3 < (byte *)(param_2 - uVar7)) {
          bVar5 = 0;
        }
        bVar6 = bVar6 | bVar5;
      } while ((byte *)((param_2 - 1) + param_1) != pbVar4);
    }
    uVar2 = 0xffff9e00;
    if (bVar6 == 0) {
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0xffff9f00;
}


