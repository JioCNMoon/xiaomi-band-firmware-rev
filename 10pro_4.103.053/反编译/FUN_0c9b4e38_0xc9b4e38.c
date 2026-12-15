// FUN_0c9b4e38 @ 0xc9b4e38  (thumb)

byte * FUN_0c9b4e38(undefined4 param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  
  if (param_2 != param_3) {
    do {
      while( true ) {
        pbVar3 = param_2 + 1;
        bVar1 = *param_2;
        if ((int)((uint)bVar1 << 0x18) < 0) break;
        if (((uRam201200a8 & 1) == 0) && (iVar2 = FUN_0c9ca63c(0x201200a8), iVar2 != 0)) {
          uRam201200ac = FUN_0ca41058(0x3f,0x2cd296dc,0);
          FUN_0c9ca6a0(0x201200a8);
        }
        bVar4 = *param_2;
        if (bVar1 - 0x61 < 0x1a) {
          bVar4 = bVar4 - 0x20;
        }
        *param_2 = bVar4;
        param_2 = pbVar3;
        if (param_3 == pbVar3) {
          return param_3;
        }
      }
      *param_2 = bVar1;
      param_2 = pbVar3;
    } while (param_3 != pbVar3);
  }
  return param_3;
}


