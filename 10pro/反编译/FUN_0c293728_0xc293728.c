// FUN_0c293728 @ 0xc293728  (thumb)

undefined4 FUN_0c293728(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if (*(uint *)(param_2 + 0x70) < param_1 + 4U) {
    FUN_0c27e194(param_2,8,*(uint *)(param_2 + 0x70),param_1 + 4U,param_4);
  }
  uVar1 = (*(ushort *)(param_1 + 2) & 0xff) << 8 | (uint)(*(ushort *)(param_1 + 2) >> 8);
  if ((*(uint *)(param_2 + 0x70) < param_1 + uVar1) || (uVar1 < 0x106)) {
    FUN_0c27e194(param_2,8,param_1 + uVar1,uVar1,param_4);
  }
  if (*(char *)(param_2 + 0x74) != '\0') {
    pbVar3 = (byte *)(param_1 + 6);
    do {
      while( true ) {
        pbVar2 = pbVar3 + 1;
        if ((uint)*pbVar3 < *(uint *)(param_2 + 0x7c)) break;
        FUN_0c27e194(param_2,0x10,(uint)*pbVar3,*(uint *)(param_2 + 0x7c),param_4);
        pbVar3 = pbVar2;
        if (pbVar2 == (byte *)(param_1 + 0x106)) {
          return 0;
        }
      }
      pbVar3 = pbVar2;
    } while (pbVar2 != (byte *)(param_1 + 0x106));
  }
  return 0;
}


