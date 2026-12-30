// FUN_0c1dea58 @ 0xc1dea58  (thumb)

void FUN_0c1dea58(undefined4 param_1,int param_2,int param_3,int param_4,short param_5,uint param_6,
                 byte param_7)

{
  byte bVar1;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte bVar2;
  
  iVar3 = (param_3 * param_5 + param_4) * 3;
  uVar6 = param_6 & 0xff;
  iVar4 = param_2 + iVar3;
  bVar1 = (byte)(param_6 >> 8);
  bVar2 = (byte)(param_6 >> 0x10);
  if (param_7 < 0xfd) {
    uVar5 = (uint)(byte)~param_7;
    *(char *)(iVar4 + 2) =
         (char)((*(byte *)(iVar4 + 2) * uVar5 +
                 (int)(short)(ushort)bVar2 * (int)(short)(ushort)param_7 + 0x80) * 0x8081 >> 0x17);
    *(char *)(iVar4 + 1) =
         (char)((*(byte *)(iVar4 + 1) * uVar5 +
                 (int)(short)(ushort)param_7 * (int)(short)(ushort)bVar1 + 0x80) * 0x8081 >> 0x17);
    uVar6 = (*(byte *)(param_2 + iVar3) * uVar5 + (int)(short)(ushort)param_7 * (int)(short)uVar6 +
            0x80) * 0x10102 >> 0x18;
  }
  else {
    *(byte *)(iVar4 + 2) = bVar2;
    *(byte *)(iVar4 + 1) = bVar1;
  }
  *(char *)(param_2 + iVar3) = (char)uVar6;
  return;
}


