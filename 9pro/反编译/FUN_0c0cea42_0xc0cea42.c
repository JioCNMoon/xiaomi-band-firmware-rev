// FUN_0c0cea42 @ 0xc0cea42  (thumb)

void FUN_0c0cea42(byte *param_1,byte *param_2,uint param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int *unaff_r5;
  undefined4 *puVar6;
  int unaff_r7;
  
  if ((param_3 >> 0xf & 1) != 0) {
    *(char *)((int)param_1 * 2) = (char)param_3;
    return;
  }
  uVar4 = param_3 >> 0x10;
  if ((param_3 >> 0xf & 1) != 0 && uVar4 != 0) goto LAB_0c0ce9be;
  if ((param_3 >> 0xf & 1) == 0) {
    if ((param_3 >> 0xf & 1) == 0) {
      pbVar2 = param_1 + (int)param_2 * 4;
      puVar6 = (undefined4 *)(param_3 + param_4 * 4);
      for (; 0 < param_5; param_5 = param_5 + -1) {
        func_0x0c4349f0(*puVar6,*(undefined4 *)pbVar2,param_6);
        pbVar2 = pbVar2 + 4;
        puVar6 = puVar6 + 1;
      }
      return;
    }
    *(undefined4 *)(param_4 + 0x14) = 0;
    *(undefined4 *)(param_4 + 0x18) = 0;
    return;
  }
  *unaff_r5 = param_4;
  unaff_r5[1] = param_3 >> 0x10;
  unaff_r5[2] = unaff_r7;
  uVar4 = 0;
  pbVar2 = param_1;
  pbVar3 = param_2;
  while( true ) {
    param_1 = pbVar2 + 4;
    param_2 = pbVar3 + 4;
    if (uVar4 == param_3) break;
    bVar1 = pbVar3[3];
    iVar5 = 0x100 - (uint)bVar1;
    *pbVar3 = (byte)(iVar5 * (uint)*pbVar2 + (int)(short)(ushort)*pbVar3 * (int)(short)(ushort)bVar1
                    >> 8);
    pbVar3[1] = (byte)(iVar5 * (uint)pbVar2[1] +
                       (int)(short)(ushort)pbVar3[1] * (int)(short)(ushort)bVar1 >> 8);
    pbVar3[2] = (byte)(iVar5 * (uint)pbVar2[2] +
                       (int)(short)(ushort)pbVar3[2] * (int)(short)(ushort)bVar1 >> 8);
LAB_0c0ce9be:
    uVar4 = uVar4 + 1;
    pbVar2 = param_1;
    pbVar3 = param_2;
  }
  return;
}


