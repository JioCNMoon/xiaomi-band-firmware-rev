// FUN_0cb6aa60 @ 0xcb6aa60  (thumb)

int FUN_0cb6aa60(uint param_1)

{
  ushort *puVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = 0;
  pbVar3 = (byte *)0x2ce9c834;
  uVar5 = 4;
  uVar2 = 0xf;
  uVar4 = 0;
  do {
    if ((uVar2 & 0x80) == 0) {
      puVar1 = (ushort *)(pbVar3 + 1);
      pbVar3 = pbVar3 + 3;
      uVar4 = (*puVar1 & 0xff) << 8 | (uint)(*puVar1 >> 8);
joined_r0x0cb6aa82:
      if ((uVar4 <= param_1) && (uVar5 = param_1 - uVar4, (int)(param_1 - uVar4) < (int)uVar2)) {
LAB_0cb6aab2:
        return uVar6 + uVar5;
      }
    }
    else {
      pbVar3 = pbVar3 + 2;
      uVar2 = uVar2 & 0x7f;
      if (uVar5 != 0) {
        uVar4 = uVar4 & 0xff00 | uVar5;
        goto joined_r0x0cb6aa82;
      }
      uVar4 = 0;
      uVar5 = param_1;
      if ((int)param_1 < (int)uVar2) goto LAB_0cb6aab2;
    }
    uVar6 = uVar6 + uVar2 & 0xffff;
    if ((byte *)0x2ce9c905 < pbVar3) {
      return 0x1ff;
    }
    uVar2 = (uint)*pbVar3;
    uVar5 = (uint)pbVar3[1];
  } while( true );
}


