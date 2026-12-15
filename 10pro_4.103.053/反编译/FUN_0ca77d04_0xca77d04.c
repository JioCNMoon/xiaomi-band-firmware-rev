// FUN_0ca77d04 @ 0xca77d04  (thumb)

undefined4 FUN_0ca77d04(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  
  if ((param_1 == 0) || (param_3 == (uint *)0x0)) {
    return 0xffff9f00;
  }
  uVar2 = 0;
  *param_3 = 0;
  if (param_2 != 0) {
    uVar3 = 0;
    pbVar6 = (byte *)(param_1 + param_2);
    uVar5 = 0x80;
    do {
      uVar4 = uVar5;
      pbVar6 = pbVar6 + -1;
      uVar5 = (uint)*pbVar6;
      param_2 = param_2 + -1;
      if (uVar5 != 0) {
        uVar5 = 1;
      }
      uVar2 = uVar2 | param_2 * (uVar5 & ~uVar3);
      *param_3 = uVar2;
      uVar1 = -(uVar5 & ~uVar3) & (uint)*pbVar6;
      uVar3 = uVar5 | uVar3;
      uVar5 = uVar4 ^ uVar1;
    } while (param_2 != 0);
    if (uVar1 == uVar4) {
      return 0;
    }
  }
  return 0xffff9e00;
}


