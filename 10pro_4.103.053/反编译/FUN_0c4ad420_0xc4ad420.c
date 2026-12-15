// FUN_0c4ad420 @ 0xc4ad420  (thumb)

byte * FUN_0c4ad420(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  byte *pbVar5;
  uint uVar6;
  
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  uVar2 = func_0x0c5975d8(param_2);
  uVar6 = 0;
  do {
    if (uVar2 <= uVar6) {
      return param_1;
    }
    while( true ) {
      bVar1 = false;
      pcVar4 = (char *)((uVar6 - 1) + param_2);
      uVar3 = uVar6;
      while (pcVar4 = pcVar4 + 1, *pcVar4 == '-') {
        uVar3 = uVar3 + 1;
        bVar1 = true;
        if (uVar3 == uVar2) {
          return param_1;
        }
      }
      uVar6 = uVar3;
      if (uVar2 <= uVar3) break;
      uVar6 = uVar3 + 1;
      FUN_0c9c2adc(param_1,*(undefined1 *)(param_2 + uVar3),pcVar4,uVar3,param_4);
      if (bVar1) {
        if ((int)((uint)*param_1 << 0x1f) < 0) {
          uVar3 = *(uint *)(param_1 + 4);
          pbVar5 = *(byte **)(param_1 + 8);
        }
        else {
          uVar3 = (uint)(*param_1 >> 1);
          pbVar5 = param_1 + 1;
        }
        if (pbVar5[uVar3 - 1] - 0x61 < 0x1a) {
          pbVar5[uVar3 - 1] = pbVar5[uVar3 - 1] - 0x20;
        }
      }
      if (uVar2 <= uVar6) {
        return param_1;
      }
    }
  } while( true );
}


