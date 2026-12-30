// FUN_0c042c2a @ 0xc042c2a  (thumb)

short FUN_0c042c2a(int param_1,short param_2)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = *(ushort *)(param_1 + 0x28);
  uVar5 = (uint)uVar1;
  uVar2 = *(ushort *)(param_1 + 0x2a);
  uVar4 = (uint)uVar2;
  if (uVar5 < uVar4) {
    param_2 = *(short *)(param_1 + 0x2c);
  }
  else {
    param_1 = uVar5 - uVar4;
  }
  sVar3 = (short)param_1;
  if (uVar5 < uVar4) {
    sVar3 = (uVar1 + param_2) - uVar2;
  }
  return sVar3;
}


