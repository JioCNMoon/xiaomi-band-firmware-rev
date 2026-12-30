// FUN_0c8598f8 @ 0xc8598f8  (thumb)

byte * FUN_0c8598f8(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  char *pcVar3;
  byte *pbVar4;
  uint uVar5;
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
  uVar2 = func_0x0c4c85b0(param_2);
  uVar5 = 0;
  do {
    if (uVar2 <= uVar5) {
      return param_1;
    }
    bVar1 = false;
    pcVar3 = (char *)((uVar5 - 1) + param_2);
    do {
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 != '-') {
        if (uVar5 < uVar2) {
          uVar6 = uVar5 + 1;
          FUN_0c15d6e0(param_1,*(undefined1 *)(param_2 + uVar5),pcVar3,uVar5,param_4);
          uVar5 = uVar6;
          if (bVar1) {
            if ((int)((uint)*param_1 << 0x1f) < 0) {
              uVar6 = *(uint *)(param_1 + 4);
              pbVar4 = *(byte **)(param_1 + 8);
            }
            else {
              uVar6 = (uint)(*param_1 >> 1);
              pbVar4 = param_1 + 1;
            }
            if (pbVar4[uVar6 - 1] - 0x61 < 0x1a) {
              pbVar4[uVar6 - 1] = pbVar4[uVar6 - 1] - 0x20;
            }
          }
        }
        break;
      }
      uVar5 = uVar5 + 1;
      bVar1 = true;
    } while (uVar2 != uVar5);
  } while( true );
}


