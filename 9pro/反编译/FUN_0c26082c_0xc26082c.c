// FUN_0c26082c @ 0xc26082c  (thumb)

void FUN_0c26082c(uint param_1,int param_2,uint *param_3)

{
  undefined1 uVar1;
  short sVar2;
  undefined8 uVar3;
  
  param_2 = param_2 * 0x28;
  uVar1 = *(undefined1 *)(param_2 + 0x200a79e0);
  uVar3 = FUN_0c486028((float)param_1 / (float)*(uint *)(param_2 + 0x200a79dc));
  *(undefined8 *)((int)param_3 + 0xe) = uVar3;
  *(uint *)((int)param_3 + 6) = param_1 / *(uint *)(param_2 + 0x200a79dc);
  sVar2 = (short)param_1;
  *(short *)((int)param_3 + 10) =
       sVar2 - (short)*(uint *)(param_2 + 0x200a79dc) *
               (short)(param_1 / *(uint *)(param_2 + 0x200a79dc));
  *(undefined1 *)((int)param_3 + 0x16) = 1;
  switch(uVar1) {
  case 1:
  case 3:
    *(short *)param_3 = (short)(param_1 / 0xe10);
    *(short *)((int)param_3 + 2) = (short)((param_1 % 0xe10) / 0x3c);
    *(short *)(param_3 + 1) = sVar2 + (short)(param_1 / 0x3c) * -0x3c;
    *(undefined1 *)((int)param_3 + 0x16) = 0;
    break;
  case 2:
    *param_3 = param_1 / 1000;
    *(short *)(param_3 + 1) = sVar2 + (short)(param_1 / 1000) * -1000;
    break;
  case 10:
    *(undefined1 *)((int)param_3 + 0x16) = 0;
  }
  return;
}


