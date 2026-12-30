// FUN_0c3186b4 @ 0xc3186b4  (thumb)

uint FUN_0c3186b4(int param_1,uint param_2)

{
  ushort *puVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  
  uVar3 = 0;
  uVar2 = 0;
  pbVar4 = (byte *)0x2c6f7e58;
  while( true ) {
    uVar5 = (uint)*pbVar4;
    if ((char)*pbVar4 < '\0') {
      uVar5 = uVar5 & 0x7f;
      if (pbVar4[1] == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = uVar2 & 0xff00 | (uint)pbVar4[1];
      }
      pbVar4 = pbVar4 + 2;
    }
    else {
      puVar1 = (ushort *)(pbVar4 + 1);
      pbVar4 = pbVar4 + 3;
      uVar2 = (*puVar1 & 0xff) << 8 | (uint)(*puVar1 >> 8);
    }
    if ((uVar2 <= param_2) && ((int)(param_2 - uVar2) < (int)uVar5)) break;
    uVar3 = uVar3 + uVar5 & 0xffff;
    if ((byte *)0x2c6f7f29 < pbVar4) {
      uVar3 = 0x1ff;
LAB_0c3186ea:
      return (uint)*(byte *)(param_1 + (uVar3 >> 3) + 0xb1) & 1 << (uVar3 & 7);
    }
  }
  uVar3 = uVar3 + (param_2 - uVar2);
  goto LAB_0c3186ea;
}


