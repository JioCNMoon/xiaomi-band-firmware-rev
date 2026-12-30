// FUN_0c658bc8 @ 0xc658bc8  (thumb)

uint FUN_0c658bc8(int param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  
  if ((((param_4 < (int)param_2 / 2) || ((param_2 & 1) != 0)) || (param_1 == 0)) ||
     ((int)param_2 < 1)) {
    return 0;
  }
  pbVar3 = (byte *)(param_1 + -1);
  uVar1 = 0;
  uVar2 = 0;
  do {
    pbVar3 = pbVar3 + 1;
    bVar4 = *pbVar3;
    uVar5 = (uint)bVar4;
    if ((byte)(bVar4 - 0x30) < 10) {
      if ((uVar2 & 1) != 0) {
        *(byte *)(param_3 + uVar1) = bVar4 - 0x30 | *(byte *)(param_3 + uVar1);
        goto LAB_0c658c48;
      }
      *(byte *)(param_3 + uVar1) = bVar4 * '\x10';
    }
    else {
      if (uVar5 - 0x41 < 6) {
        iVar6 = uVar5 - 0x37;
        bVar4 = (byte)iVar6;
      }
      else {
        if (5 < uVar5 - 0x61) {
          return 0;
        }
        iVar6 = uVar5 - 0x57;
        bVar4 = (byte)iVar6;
      }
      if ((uVar2 & 1) == 0) {
        *(char *)(param_3 + uVar1) = (char)(iVar6 << 4);
      }
      else {
        *(byte *)(param_3 + uVar1) = *(byte *)(param_3 + uVar1) | bVar4;
LAB_0c658c48:
        uVar1 = uVar1 + 1 & 0xffff;
      }
    }
    uVar2 = uVar2 + 1 & 0xffff;
    if ((int)param_2 <= (int)uVar2) {
      return uVar1;
    }
  } while( true );
}


