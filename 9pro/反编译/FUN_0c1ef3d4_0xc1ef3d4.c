// FUN_0c1ef3d4 @ 0xc1ef3d4  (thumb)

void FUN_0c1ef3d4(int param_1)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  short sVar5;
  
  uVar2 = *(uint *)(param_1 + 0x48);
  if (uVar2 != 0) {
    uVar2 = ((uint)*(ushort *)(uVar2 + 0x18) - (uint)*(ushort *)(uVar2 + 0x14)) + 0xd & 0xff;
  }
  uVar4 = *(uint *)(param_1 + 0x60);
  if (uVar4 != 0) {
    cVar1 = ((char)*(undefined2 *)(uVar4 + 0x18) + '\x01') - (char)*(undefined2 *)(uVar4 + 0x14);
    if (*(char *)(param_1 + 0x70) == '\x01') {
      bVar3 = cVar1 + 8;
    }
    else {
      bVar3 = cVar1 + 6;
    }
    uVar4 = (uint)bVar3;
  }
  if (*(int *)(param_1 + 100) == 0) {
    sVar5 = 0;
  }
  else {
    sVar5 = 0x2c;
  }
  *(short *)(param_1 + 0x58) =
       (((((*(short *)(param_1 + 0x18) + 1) - *(short *)(param_1 + 0x14)) +
         *(short *)(param_1 + 0x5c) * -2) - (short)uVar2) - (short)uVar4) - sVar5;
  return;
}


