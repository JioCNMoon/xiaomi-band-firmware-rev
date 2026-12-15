// FUN_0cae75dc @ 0xcae75dc  (thumb)

void FUN_0cae75dc(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  
  if (iRam2013f1e4 == 0) {
    FUN_0c561638(2,0x2ce1a379,0x2ce1a4a4,1,0xffffffff,0x2b3,0x2b3);
    return;
  }
  iVar2 = param_1 * 0x18 + iRam2013f1e4;
  iVar1 = param_1 * 0x14 + iRam2013f1e4;
  *(undefined4 *)(iVar2 + 0x360) = *(undefined4 *)(iVar1 + 0x1c8);
  fVar3 = -*(float *)(iVar1 + 0x1c0);
  *(float *)(iVar2 + 0x368) = fVar3;
  if ((int)((uint)(fVar3 < *(float *)(iVar2 + 0x370)) << 0x1f) < 0) {
    *(float *)(iVar2 + 0x370) = fVar3;
  }
  return;
}


