// FUN_0c78af10 @ 0xc78af10  (thumb)

void FUN_0c78af10(int param_1,int param_2)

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
    bVar1 = pbVar3[0xf4];
    *(undefined4 *)(param_1 + 0x40) = 1;
    *(byte **)(param_1 + 0x38) = pbVar3 + 0xf4;
    *(byte **)(param_1 + 0x3c) = pbVar3 + 0xf5;
    *(ushort *)(param_1 + 0x34) = (ushort)bVar1;
    *(undefined1 *)(param_1 + 0x36) = 0;
    break;
  case 0x204:
    bVar1 = *pbVar3;
    *(byte **)(param_1 + 0x38) = pbVar3;
    *(byte **)(param_1 + 0x3c) = pbVar3 + 2;
    *(ushort *)(param_1 + 0x34) = (ushort)bVar1;
    *(undefined4 *)(param_1 + 0x40) = 2;
    *(undefined1 *)(param_1 + 0x36) = 3;
    break;
  case 0x208:
    bVar1 = pbVar3[0x7a];
    *(undefined4 *)(param_1 + 0x40) = 2;
    *(byte **)(param_1 + 0x38) = pbVar3 + 0x7a;
    *(byte **)(param_1 + 0x3c) = pbVar3 + 0x7c;
    *(ushort *)(param_1 + 0x34) = (ushort)bVar1;
    *(undefined1 *)(param_1 + 0x36) = 2;
    break;
  case 0x20f:
    uVar4 = (ushort)pbVar3[0x2a0];
    pbVar2 = pbVar3 + 0x2a0;
    pbVar3 = pbVar3 + 0x2a2;
    goto code_r0x0c78af4e;
  case 0x210:
    uVar4 = (ushort)pbVar3[0x31a];
    pbVar2 = pbVar3 + 0x31a;
    pbVar3 = pbVar3 + 0x31c;
    goto code_r0x0c78af4e;
  case 0x211:
    uVar4 = (ushort)pbVar3[0x394];
    pbVar2 = pbVar3 + 0x394;
    pbVar3 = pbVar3 + 0x396;
code_r0x0c78af4e:
    *(byte **)(param_1 + 0x38) = pbVar2;
    *(byte **)(param_1 + 0x3c) = pbVar3;
    *(ushort *)(param_1 + 0x34) = uVar4;
    *(undefined4 *)(param_1 + 0x40) = 2;
    *(undefined1 *)(param_1 + 0x36) = 2;
  }
  return;
}


