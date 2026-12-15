// FUN_0cb56e60 @ 0xcb56e60  (thumb)

bool FUN_0cb56e60(char *param_1,ushort *param_2)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  byte bVar14;
  
  if (param_1 != (char *)0x0) {
    uVar11 = (ushort)(byte)~param_1[5] | (ushort)(~(uint)(byte)param_1[0x14] << 8);
    *param_2 = uVar11;
    bVar1 = param_1[0x11];
    uVar5 = (ushort)(byte)~bVar1 | ((byte)param_1[0x15] + 4) * 0x100;
    param_2[1] = uVar5;
    uVar12 = (ushort)(byte)(param_1[0x13] + 0x66) | ((byte)param_1[9] - 0x37) * 0x100;
    param_2[2] = uVar12;
    uVar13 = (byte)param_1[0xc] - 0x26 & 0xff | ((byte)param_1[1] - 0x52) * 0x100;
    param_2[3] = uVar13;
    cVar2 = *param_1;
    uVar6 = (ushort)(byte)(cVar2 - 0x20U) | ((byte)param_1[8] + 0x6a) * 0x100;
    param_2[4] = uVar6;
    uVar7 = (ushort)(byte)~param_1[0x16] | (ushort)(~(uint)(byte)param_1[6] << 8);
    param_2[5] = uVar7;
    cVar3 = param_1[4];
    uVar8 = (ushort)(byte)(cVar3 - 0x31U) | (ushort)(~(uint)(byte)param_1[0xe] << 8);
    param_2[6] = uVar8;
    bVar14 = param_1[0x12] + 0x81;
    uVar9 = (ushort)bVar14 | (ushort)(~(uint)(byte)param_1[0x10] << 8);
    param_2[7] = uVar9;
    cVar4 = param_1[0xb];
    uVar10 = (ushort)(byte)(cVar4 + 0xabU) | ((byte)param_1[0x18] + 0x37) * 0x100;
    param_2[8] = uVar10;
    if (((uint)(byte)~param_1[0x17] ==
         ((int)(short)uVar11 + ((int)(short)uVar5 & 0xffU) + (int)(short)uVar12 + (int)(short)uVar13
          + ((int)(short)uVar6 & 0xffU) + (int)(short)uVar7 + ((int)(short)uVar8 & 0xffU) +
          ((int)(short)uVar9 & 0xffU) + ((int)(short)uVar10 & 0xffU) & 0xff)) &&
       ((byte)(param_1[2] + 'F') == (byte)(cVar4 + 0xabU + (cVar3 - 0x31U) + bVar14))) {
      return (byte)(bVar14 + ~bVar1 + (cVar2 - 0x20U)) == ~param_1[0x1a];
    }
  }
  return false;
}


