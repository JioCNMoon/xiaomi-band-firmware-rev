// FUN_0c008778 @ 0xc008778  (thumb)

void FUN_0c008778(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = sRam20082c7c + param_1 & ~(sRam20082c7c + param_1 >> 0x1f);
  if (0x1fe < (int)uVar2) {
    uVar2 = 0x1ff;
  }
  uVar1 = sRam20082c80 + param_2 & ~(sRam20082c80 + param_2 >> 0x1f);
  if (0x1fe < (int)uVar1) {
    uVar1 = 0x1ff;
  }
  FUN_0c006454(0x3132,&stack0xffffffe6,0x20082c80,0x1ff,param_1,param_2);
  uVar3 = CONCAT22((ushort)((uint)param_2 >> 0x10) & 0xfe00 | (ushort)uVar2,(short)param_2);
  FUN_0c006504(0x3132);
  if (cRam20082b6c == '\0') {
    cRam20082b6c = '\x01';
    FUN_0c006454(0x3133,&stack0xffffffe6,1,0x20082b6c,param_1,uVar3);
    FUN_0c006504(0x3133);
  }
  if ((uVar1 & 0xffff) < (uVar2 & 0xffff)) {
    uRam20095c44 = uRam20095c44 | 2;
  }
  else {
    uRam20095c44 = uRam20095c44 & 0xfffd;
  }
  return;
}


