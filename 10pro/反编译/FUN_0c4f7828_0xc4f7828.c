// FUN_0c4f7828 @ 0xc4f7828  (thumb)

void FUN_0c4f7828(uint param_1,uint param_2,uint *param_3)

{
  undefined1 uVar1;
  short sVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if (param_2 < 0x40) {
    uVar1 = *(undefined1 *)(param_2 * 0x28 + 0x200d7294);
    uVar3 = *(uint *)(param_2 * 0x28 + 0x200d7290);
    uVar4 = FUN_0c67ddfc((float)param_1 / (float)uVar3);
    *(undefined8 *)((int)param_3 + 0xe) = uVar4;
    *(uint *)((int)param_3 + 6) = param_1 / uVar3;
    *(short *)((int)param_3 + 10) = (short)param_1 - (short)uVar3 * (short)(param_1 / uVar3);
    *(undefined1 *)((int)param_3 + 0x16) = 1;
    switch(uVar1) {
    case 1:
      *(short *)param_3 = (short)(param_1 / 0xe10);
      *(short *)((int)param_3 + 2) = (short)((param_1 % 0xe10) / 0x3c);
      param_1 = param_1 % 0x3c;
      sVar2 = ((ushort)((ulonglong)param_1 * 0xcccccccd >> 0x20) & 0xfffc) + (short)(param_1 / 5);
      *(short *)(param_3 + 1) = sVar2;
      *(undefined1 *)((int)param_3 + 0x16) = 0;
      FUN_0c130d20(6,0x2cbbe148,0x2cb7aa24,0x2cd2b960,param_1,sVar2);
      break;
    case 2:
      *param_3 = param_1 / 1000;
      *(short *)(param_3 + 1) = (short)param_1 + (short)(param_1 / 1000) * -1000;
      break;
    case 3:
      *(short *)param_3 = (short)(param_1 / 0xe10);
      *(short *)((int)param_3 + 2) = (short)((param_1 % 0xe10) / 0x3c);
      param_1 = param_1 % 0x3c;
      *(short *)(param_3 + 1) = (short)param_1;
      *(undefined1 *)((int)param_3 + 0x16) = 0;
      FUN_0c130d20(6,0x2cbbe168,0x2cb7aa24,0x2cd2b960,param_1,param_1);
      break;
    case 10:
      *(undefined1 *)((int)param_3 + 0x16) = 0;
    }
    return;
  }
  return;
}


