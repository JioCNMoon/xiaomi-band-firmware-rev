// FUN_0c795ba8 @ 0xc795ba8  (thumb)

uint FUN_0c795ba8(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_0c5f480c();
  if (iVar2 == 0) {
    iVar2 = 200;
  }
  uVar1 = FUN_0c76ba24(0x11);
  uVar3 = (uint)uVar1;
  FUN_0ca4ef40(6,0,0x2cc95a08,0x2cca1904,0x2cde14cc,uVar3,iVar2,param_1);
  if (uVar3 == 0) {
    uVar3 = 0x3c;
  }
  return uVar3 + (int)(param_1 * (iVar2 - uVar3) + 0x32) / 100 & 0xffff;
}


