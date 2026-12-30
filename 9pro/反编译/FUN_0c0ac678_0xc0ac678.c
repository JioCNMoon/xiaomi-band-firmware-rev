// FUN_0c0ac678 @ 0xc0ac678  (thumb)

undefined4 FUN_0c0ac678(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if ((param_1 == 0) || (param_3 == (uint *)0x0)) {
    uVar3 = 0xffff9f00;
  }
  else {
    uVar4 = 0;
    uVar6 = 0x80;
    *param_3 = 0;
    pbVar2 = (byte *)(param_1 + param_2);
    while (param_2 != 0) {
      pbVar2 = pbVar2 + -1;
      uVar5 = (uint)*pbVar2;
      param_2 = param_2 + -1;
      if (uVar5 != 0) {
        uVar5 = 1;
      }
      uVar1 = ~uVar4;
      uVar4 = uVar4 | uVar5;
      *param_3 = *param_3 | param_2 * (uVar5 & uVar1);
      uVar6 = (uVar6 ^ (int)(short)(ushort)*pbVar2 * (int)(short)(uVar5 & uVar1)) & 0xff;
    }
    uVar3 = 0xffff9e00;
    if (uVar6 == 0) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


