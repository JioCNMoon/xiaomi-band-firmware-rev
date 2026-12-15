// FUN_0c7e5158 @ 0xc7e5158  (thumb)

void FUN_0c7e5158(float param_1)

{
  int iVar1;
  undefined4 in_r3;
  int iVar2;
  uint uVar3;
  
  if (piRam201122c4 != (int *)0x0) {
    uVar3 = (uint)param_1;
    if (99 < (int)uVar3) {
      uVar3 = 100;
    }
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if (piRam201122c4[1] != 0) {
      func_0x0c5973b8(piRam201122c4[1],0x2cc8e008,uVar3);
      if (piRam201122c4[2] != 0) {
        func_0x0c5974f0(piRam201122c4[1]);
        iVar2 = piRam201122c4[2];
        iVar1 = func_0x0c596de8(piRam201122c4[1]);
        func_0x0c597290(iVar2,1,iVar1 + 2,0x31);
      }
    }
    if (*piRam201122c4 != 0) {
      (*(code *)0x1c06c549)(*piRam201122c4,uVar3,0,in_r3);
      return;
    }
  }
  return;
}


