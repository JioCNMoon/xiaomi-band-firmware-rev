// FUN_0c0ce960 @ 0xc0ce960  (thumb)

void FUN_0c0ce960(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  while( true ) {
    if (iVar2 == param_3) break;
    bVar1 = param_2[3];
    iVar3 = 0x100 - (uint)bVar1;
    *param_2 = (byte)(iVar3 * (uint)*param_1 +
                      (int)(short)(ushort)*param_2 * (int)(short)(ushort)bVar1 >> 8);
    param_2[1] = (byte)(iVar3 * (uint)param_1[1] +
                        (int)(short)(ushort)param_2[1] * (int)(short)(ushort)bVar1 >> 8);
    param_2[2] = (byte)(iVar3 * (uint)param_1[2] +
                        (int)(short)(ushort)param_2[2] * (int)(short)(ushort)bVar1 >> 8);
    iVar2 = iVar2 + 1;
    param_1 = param_1 + 4;
    param_2 = param_2 + 4;
  }
  return;
}


