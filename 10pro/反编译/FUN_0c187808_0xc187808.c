// FUN_0c187808 @ 0xc187808  (FUN_0c3a2658)

undefined4 FUN_0c187808(int param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_4 & 3;
  if (uVar3 != 0) {
    uVar3 = 1;
  }
  uVar3 = uVar3 + (param_4 >> 2);
  if (uVar3 <= param_2) {
    if ((param_1 != 0) && (func_0x0c4c8980(param_1,0,param_2 << 2,uVar3,param_4), param_4 != 0)) {
      uVar3 = 0;
      pbVar2 = (byte *)(param_3 + -1);
      do {
        uVar4 = uVar3 & 0xfffffffc;
        pbVar2 = pbVar2 + 1;
        uVar1 = uVar3 & 3;
        uVar3 = uVar3 + 1;
        *(uint *)(param_1 + uVar4) = (uint)*pbVar2 << (uVar1 << 3) | *(uint *)(param_1 + uVar4);
      } while (param_4 != uVar3);
    }
    return 0;
  }
  return 0xfffffff8;
}


