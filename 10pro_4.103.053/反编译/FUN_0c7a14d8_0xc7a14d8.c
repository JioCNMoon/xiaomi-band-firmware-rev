// FUN_0c7a14d8 @ 0xc7a14d8  (thumb)

void FUN_0c7a14d8(uint param_1,uint param_2,uint *param_3)

{
  undefined1 uVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  
  if (0x53 < param_2) {
    return;
  }
  iVar3 = FUN_0c7981ec(param_2);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2c14);
  }
  else {
    uVar1 = *(undefined1 *)(iVar3 + 0x14);
    uVar5 = FUN_0ca9d35c((float)param_1 / (float)*(uint *)(iVar3 + 0x10));
    *(undefined8 *)((int)param_3 + 0xe) = uVar5;
    *(uint *)((int)param_3 + 6) = param_1 / *(uint *)(iVar3 + 0x10);
    uVar4 = *(uint *)(iVar3 + 0x10);
    sVar2 = (short)param_1;
    *(undefined1 *)((int)param_3 + 0x16) = 1;
    *(short *)((int)param_3 + 10) = sVar2 - (short)uVar4 * (short)(param_1 / uVar4);
    switch(uVar1) {
    case 1:
    case 3:
      *(short *)param_3 = (short)(param_1 / 0xe10);
      *(undefined1 *)((int)param_3 + 0x16) = 0;
      *(short *)(param_3 + 1) = sVar2 + (short)(param_1 / 0x3c) * -0x3c;
      *(short *)((int)param_3 + 2) = (short)((param_1 % 0xe10) / 0x3c);
      break;
    case 2:
      *param_3 = param_1 / 1000;
      *(short *)(param_3 + 1) = sVar2 + (short)(param_1 / 1000) * -1000;
      return;
    case 10:
      *(undefined1 *)((int)param_3 + 0x16) = 0;
      return;
    }
  }
  return;
}


