// FUN_0c736a30 @ 0xc736a30  (thumb)

int FUN_0c736a30(uint param_1)

{
  ushort *puVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint in_r12;
  uint uVar5;
  
  pbVar3 = (byte *)0x2cd9f5b0;
  uVar4 = 4;
  uVar2 = 0xf;
  uVar5 = in_r12;
  do {
    if ((uVar2 & 0x80) == 0) {
      puVar1 = (ushort *)(pbVar3 + 1);
      pbVar3 = pbVar3 + 3;
      in_r12 = (*puVar1 & 0xff) << 8 | (uint)(*puVar1 >> 8);
joined_r0x0c736a4e:
      if ((in_r12 <= param_1) && (uVar4 = param_1 - in_r12, (int)(param_1 - in_r12) < (int)uVar2)) {
LAB_0c736a7e:
        return uVar5 + uVar4;
      }
    }
    else {
      pbVar3 = pbVar3 + 2;
      uVar2 = uVar2 & 0x7f;
      if (uVar4 != 0) {
        in_r12 = in_r12 & 0xff00 | uVar4;
        goto joined_r0x0c736a4e;
      }
      in_r12 = 0;
      uVar4 = param_1;
      if ((int)param_1 < (int)uVar2) goto LAB_0c736a7e;
    }
    uVar5 = uVar5 + uVar2 & 0xffff;
    if ((byte *)0x2cd9f681 < pbVar3) {
      return 0x1ff;
    }
    uVar2 = (uint)*pbVar3;
    uVar4 = (uint)pbVar3[1];
  } while( true );
}


