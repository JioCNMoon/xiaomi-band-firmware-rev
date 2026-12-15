// FUN_0c388d90 @ 0xc388d90  (thumb)

void FUN_0c388d90(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  *(short *)(param_1 + 0x14) = (short)param_2;
  if ((param_2 & 0xfffffffd) == 0xd) {
    iVar2 = 0x3b800000;
  }
  else {
    iVar2 = (uint)(param_2 == 0xc) * 0x3dcccccd + (uint)(param_2 != 0xc) * 0x3b03126f;
  }
  iVar1 = FUN_0c9c1e5c(0x10);
  if (iVar1 != 0) {
    FUN_0c38ea1c(iVar2);
  }
  *(int *)(param_1 + 0x44) = iVar1;
  return;
}


