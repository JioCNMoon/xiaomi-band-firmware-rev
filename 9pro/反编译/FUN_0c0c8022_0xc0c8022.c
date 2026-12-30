// FUN_0c0c8022 @ 0xc0c8022  (thumb)

undefined4 FUN_0c0c8022(byte *param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (param_1 + 4 <= *(byte **)(param_2 + 0x70)) goto LAB_0c0c8038;
  do {
    uVar2 = 8;
    while( true ) {
      param_2 = FUN_0c0b57ec(param_2,uVar2);
LAB_0c0c8038:
      uVar1 = (ushort)((*(ushort *)(param_1 + 2) & 0xff) << 8) | *(ushort *)(param_1 + 2) >> 8;
      if ((*(byte **)(param_2 + 0x70) < param_1 + uVar1) || (uVar1 < 0x106)) break;
      if (*(char *)(param_2 + 0x74) == '\0') {
        return 0;
      }
      pbVar3 = param_1 + 6;
      param_1 = param_1 + 0x106;
      while (pbVar4 = pbVar3 + 1, (uint)*pbVar3 < *(uint *)(param_2 + 0x7c)) {
        pbVar3 = pbVar4;
        if (param_1 == pbVar4) {
          return 0;
        }
      }
      uVar2 = 0x10;
    }
  } while( true );
}


