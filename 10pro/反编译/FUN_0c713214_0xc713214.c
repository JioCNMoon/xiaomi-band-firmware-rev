// FUN_0c713214 @ 0xc713214  (thumb)

int FUN_0c713214(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0c714708(0x2cc210fc);
  if (uVar1 < 4) {
    iVar2 = *(int *)(param_1 + 0x168);
  }
  else {
    FUN_0c6427d0(0x2cc21c64);
    iVar2 = *(int *)(param_1 + 0x168);
  }
  if (iVar2 == 0) {
    iVar2 = FUN_0c714708(0x2cc210fc);
    if (iVar2 != 0) {
      iVar2 = FUN_0c130cf8(6,0x2cc21c3c);
      return iVar2;
    }
  }
  else {
    FUN_0c712160(*(undefined4 *)(iVar2 + 0x14),0xffffffff);
    FUN_0c712cf4(iVar2);
    iVar2 = *(int *)(iVar2 + 8);
    if (iVar2 != 0) {
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cc109a8,0x2cc10980,0x2cd495a4);
        return 5;
      }
      iVar2 = FUN_0c2239dc();
      if (iVar2 != 0) {
        FUN_0c130d20(3,0x2cc10a3c,0x2cc10980,0x2cd495a4,iVar2);
        return 0x12;
      }
      return 0;
    }
  }
  return iVar2;
}


