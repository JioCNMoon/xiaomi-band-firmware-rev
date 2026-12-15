// FUN_0c152110 @ 0xc152110  (thumb)

void FUN_0c152110(byte *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  byte *in_r12;
  int in_lr;
  
  while( true ) {
    in_r12 = in_r12 + in_lr;
    if (*(int *)(unaff_r7 + 0x1c) == unaff_r6 + 1) break;
    iVar3 = 0;
    *(int *)(unaff_r7 + 0x2c) = unaff_r6 + 1;
    pbVar1 = in_r12;
    pbVar2 = param_1;
    do {
      *pbVar2 = (byte)((uint)*pbVar1 * unaff_r11 +
                       (int)(short)(ushort)*pbVar2 * (int)(short)unaff_r5 >> 8);
      pbVar2[1] = (byte)((uint)pbVar2[1] * unaff_r5 +
                         (int)(short)(ushort)pbVar1[1] * (int)(short)unaff_r11 >> 8);
      iVar3 = iVar3 + unaff_r9;
      pbVar2[2] = (byte)((uint)pbVar1[2] * unaff_r11 +
                         (int)(short)(ushort)pbVar2[2] * (int)(short)unaff_r5 >> 8);
      pbVar1 = pbVar1 + unaff_r10;
      pbVar2 = pbVar2 + unaff_r9;
    } while (iVar3 < unaff_r8);
    unaff_r6 = *(int *)(unaff_r7 + 0x2c);
    param_1 = param_1 + *(int *)(unaff_r7 + 0x18);
  }
  return;
}


