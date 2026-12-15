// FUN_0c78b0a8 @ 0xc78b0a8  (thumb)

void FUN_0c78b0a8(int param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  ushort uVar4;
  
  if ((param_2 == 0) || (pbVar3 = *(byte **)(param_2 + 0xb00), pbVar3 == (byte *)0x0)) {
    return;
  }
  switch(uRam200e42fc) {
  case 0x202:
    bVar1 = pbVar3[0x2de];
    *(byte **)(param_1 + 0x38) = pbVar3 + 0x2de;
    *(byte **)(param_1 + 0x3c) = pbVar3 + 0x2df;
    *(ushort *)(param_1 + 0x34) = (ushort)bVar1;
    *(undefined4 *)(param_1 + 0x40) = 1;
    *(undefined1 *)(param_1 + 0x36) = 0;
    break;
  case 0x204:
    bVar1 = pbVar3[0xf4];
    *(undefined4 *)(param_1 + 0x40) = 2;
    *(byte **)(param_1 + 0x38) = pbVar3 + 0xf4;
    *(byte **)(param_1 + 0x3c) = pbVar3 + 0xf6;
    *(ushort *)(param_1 + 0x34) = (ushort)bVar1;
    *(undefined1 *)(param_1 + 0x36) = 3;
    break;
  case 0x206:
    bVar1 = pbVar3[0x170];
    *(byte **)(param_1 + 0x38) = pbVar3 + 0x170;
    *(byte **)(param_1 + 0x3c) = pbVar3 + 0x174;
    *(ushort *)(param_1 + 0x34) = (ushort)bVar1;
    *(undefined4 *)(param_1 + 0x40) = 4;
    *(undefined1 *)(param_1 + 0x36) = 6;
    break;
  case 0x208:
    bVar1 = pbVar3[0x264];
    *(byte **)(param_1 + 0x38) = pbVar3 + 0x264;
    *(byte **)(param_1 + 0x3c) = pbVar3 + 0x266;
    *(ushort *)(param_1 + 0x34) = (ushort)bVar1;
    *(undefined4 *)(param_1 + 0x40) = 2;
    *(undefined1 *)(param_1 + 0x36) = 2;
    break;
  case 0x20d:
    bVar1 = *pbVar3;
    *(byte **)(param_1 + 0x38) = pbVar3;
    *(byte **)(param_1 + 0x3c) = pbVar3 + 4;
    *(ushort *)(param_1 + 0x34) = (ushort)bVar1;
    *(undefined4 *)(param_1 + 0x40) = 4;
    *(undefined1 *)(param_1 + 0x36) = 6;
    break;
  case 0x20f:
    uVar4 = (ushort)pbVar3[0x48a];
    pbVar2 = pbVar3 + 0x48a;
    pbVar3 = pbVar3 + 0x48c;
    goto code_r0x0c78b0e6;
  case 0x210:
    uVar4 = (ushort)pbVar3[0x504];
    pbVar2 = pbVar3 + 0x504;
    pbVar3 = pbVar3 + 0x506;
    goto code_r0x0c78b0e6;
  case 0x211:
    uVar4 = (ushort)pbVar3[0x57e];
    pbVar2 = pbVar3 + 0x57e;
    pbVar3 = pbVar3 + 0x580;
code_r0x0c78b0e6:
    *(byte **)(param_1 + 0x38) = pbVar2;
    *(byte **)(param_1 + 0x3c) = pbVar3;
    *(ushort *)(param_1 + 0x34) = uVar4;
    *(undefined4 *)(param_1 + 0x40) = 2;
    *(undefined1 *)(param_1 + 0x36) = 2;
  }
  return;
}


