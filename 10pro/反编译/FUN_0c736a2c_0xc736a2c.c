// FUN_0c736a2c @ 0xc736a2c  (thumb)

int FUN_0c736a2c(uint param_1)

{
  ushort *puVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = 0;
  pbVar3 = (byte *)0x2cd9f5b0;
  uVar5 = 4;
  uVar2 = 0xf;
  uVar4 = 0;
  do {
    if ((uVar2 & 0x80) == 0) {
      puVar1 = (ushort *)(pbVar3 + 1);
      pbVar3 = pbVar3 + 3;
      uVar4 = (*puVar1 & 0xff) << 8 | (uint)(*puVar1 >> 8);
joined_r0x0c736a4e:
      if ((uVar4 <= param_1) && (uVar5 = param_1 - uVar4, (int)(param_1 - uVar4) < (int)uVar2)) {
LAB_0c736a7e:
        return uVar6 + uVar5;
      }
    }
    else {
      pbVar3 = pbVar3 + 2;
      uVar2 = uVar2 & 0x7f;
      if (uVar5 != 0) {
        uVar4 = uVar4 & 0xff00 | uVar5;
        goto joined_r0x0c736a4e;
      }
      uVar4 = 0;
      uVar5 = param_1;
      if ((int)param_1 < (int)uVar2) goto LAB_0c736a7e;
    }
    uVar6 = uVar6 + uVar2 & 0xffff;
    if ((byte *)0x2cd9f681 < pbVar3) {
      return 0x1ff;
    }
    uVar2 = (uint)*pbVar3;
    uVar5 = (uint)pbVar3[1];
  } while( true );
}


