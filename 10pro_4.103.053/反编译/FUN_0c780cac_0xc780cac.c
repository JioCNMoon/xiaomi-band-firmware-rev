// FUN_0c780cac @ 0xc780cac  (thumb)

int FUN_0c780cac(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 < 0xa3) {
    uVar2 = (uint)*(byte *)(param_1 * 0x14 + 0x2010e8a8);
    if (uVar2 < 0xa3) {
      iVar1 = uVar2 * 0x10 + 0x200e3798;
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc916dc,0x2cc916c8,0x2cdddeb4,uVar2);
      iVar1 = 0;
    }
    return iVar1;
  }
  FUN_0ca4ef40(3,0,0x2cc92f84,0x2cc92be8,0x2cdde1e0,param_1,0xa3);
  return 0;
}


