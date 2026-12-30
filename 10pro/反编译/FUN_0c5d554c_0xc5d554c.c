// FUN_0c5d554c @ 0xc5d554c  (thumb)

void FUN_0c5d554c(int param_1)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    pbVar3 = *(byte **)(param_1 + 0x18);
    if ((pbVar3 == (byte *)0x0) || (uVar1 = (uint)*pbVar3, uVar1 != 8)) {
      FUN_0c130d20(3,0x2cb87abc,0x2cbf5c38,0x2cd41d6c);
    }
    else {
      uVar2 = (uint)*(ushort *)(pbVar3 + 2);
      uVar4 = (uint)pbVar3[1];
      FUN_0c130d20(6,0x2cbb0b78,0x2cbf5c38,0x2cd41d6c,8,uVar4,uVar2);
      if (pbVar3[1] != 0x53) {
        FUN_0c130d20(4,0x2cbf5c44,0x2cbf5c38,0x2cd41d6c,uVar1,uVar4,uVar2);
        return;
      }
      FUN_0c981584(0xf032c,pbVar3 + 0x10,1);
    }
    return;
  }
  FUN_0c130d20(3,0x2cb8ced4,0x2cbf5c38,0x2cd41d6c);
  return;
}


