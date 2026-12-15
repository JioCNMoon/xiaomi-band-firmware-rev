// FUN_0ca77cc0 @ 0xca77cc0  (thumb)

undefined4 FUN_0ca77cc0(int param_1,int param_2,uint *param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if ((param_1 != 0) && (param_3 != (uint *)0x0)) {
    uVar3 = 0;
    *param_3 = 0;
    if (param_2 != 0) {
      uVar5 = 0;
      pbVar1 = (byte *)(param_1 + param_2);
      do {
        pbVar1 = pbVar1 + -1;
        uVar4 = (uint)*pbVar1;
        if (uVar4 != 0) {
          uVar4 = 1;
        }
        uVar2 = param_2 * (uVar4 & ~uVar5);
        param_2 = param_2 + -1;
        uVar3 = uVar3 | uVar2;
        uVar5 = uVar4 | uVar5;
        *param_3 = uVar3;
      } while (param_2 != 0);
    }
    return 0;
  }
  return 0xffff9f00;
}


