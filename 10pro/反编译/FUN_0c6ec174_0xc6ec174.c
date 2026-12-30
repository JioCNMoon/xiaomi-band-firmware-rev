// FUN_0c6ec174 @ 0xc6ec174  (thumb)

uint FUN_0c6ec174(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 int param_6,int param_7,int param_8,undefined4 param_9,undefined4 param_10,
                 uint param_11,uint param_12)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  while( true ) {
    uVar2 = (param_3 - param_4) - param_12;
    if (uVar2 != *(uint *)(param_11 * 4 + param_7)) {
      uVar3 = *(uint *)(param_11 * 4 + param_7);
      uVar4 = uVar3;
      if (uVar3 < uVar2) {
        uVar4 = 1;
      }
      bVar1 = (byte)uVar4;
      if (uVar2 <= uVar3) {
        bVar1 = 0;
      }
      param_12 = (uint)bVar1;
    }
    *(uint *)(param_11 * 4 + param_8) = uVar2;
    param_11 = param_11 + 1;
    if (7 < param_11) break;
    param_3 = *(int *)(param_11 * 4 + param_7);
    param_4 = *(int *)(param_11 * 4 + param_6);
  }
  return param_12;
}


