// FUN_0c3186b8 @ 0xc3186b8  (thumb)

uint FUN_0c3186b8(int param_1,uint param_2,uint param_3,uint param_4)

{
  ushort *puVar1;
  byte *pbVar2;
  uint uVar3;
  
  pbVar2 = (byte *)0x2c6f7e58;
  while( true ) {
    uVar3 = (uint)*pbVar2;
    if ((char)*pbVar2 < '\0') {
      uVar3 = uVar3 & 0x7f;
      if (pbVar2[1] == 0) {
        param_3 = 0;
      }
      else {
        param_3 = param_3 & 0xff00 | (uint)pbVar2[1];
      }
      pbVar2 = pbVar2 + 2;
    }
    else {
      puVar1 = (ushort *)(pbVar2 + 1);
      pbVar2 = pbVar2 + 3;
      param_3 = (*puVar1 & 0xff) << 8 | (uint)(*puVar1 >> 8);
    }
    if ((param_3 <= param_2) && ((int)(param_2 - param_3) < (int)uVar3)) break;
    param_4 = param_4 + uVar3 & 0xffff;
    if ((byte *)0x2c6f7f29 < pbVar2) {
      param_4 = 0x1ff;
LAB_0c3186ea:
      return (uint)*(byte *)(param_1 + (param_4 >> 3) + 0xb1) & 1 << (param_4 & 7);
    }
  }
  param_4 = param_4 + (param_2 - param_3);
  goto LAB_0c3186ea;
}


