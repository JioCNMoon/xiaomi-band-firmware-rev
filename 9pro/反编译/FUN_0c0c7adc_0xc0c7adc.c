// FUN_0c0c7adc @ 0xc0c7adc  (thumb)

undefined4 FUN_0c0c7adc(int param_1,undefined4 *param_2,byte *param_3,int param_4)

{
  undefined4 uVar1;
  ushort uVar2;
  ushort *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  pbVar4 = (byte *)*param_2;
  puVar3 = *(ushort **)(param_1 + 0xc);
  pbVar5 = pbVar4 + 5;
  if (param_3 < pbVar5) {
LAB_0c0c7aea:
    uVar1 = 6;
  }
  else {
    *puVar3 = (ushort)*pbVar4;
    puVar3[1] = (ushort)pbVar4[1];
    puVar3[2] = (short)(char)pbVar4[2];
    puVar3[3] = (short)(char)pbVar4[3];
    puVar3[4] = (ushort)pbVar4[4];
    if (param_4 == 0) {
      puVar3[5] = 0;
      puVar3[6] = 0;
      uVar2 = 0;
    }
    else {
      pbVar5 = pbVar4 + 8;
      if (param_3 < pbVar5) goto LAB_0c0c7aea;
      puVar3[5] = (short)(char)pbVar4[5];
      puVar3[6] = (short)(char)pbVar4[6];
      uVar2 = (ushort)pbVar4[7];
    }
    puVar3[7] = uVar2;
    *(undefined1 *)(param_1 + 0x10) = 1;
    uVar1 = 0;
    *param_2 = pbVar5;
  }
  return uVar1;
}


