// FUN_0c6ec0d8 @ 0xc6ec0d8  (thumb)

uint FUN_0c6ec0d8(int param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  for (uStack_8 = 0; uStack_8 < 8; uStack_8 = uStack_8 + 1) {
    uVar2 = *(int *)(uStack_8 * 4 + param_3) + *(int *)(uStack_8 * 4 + param_2) + uStack_4;
    if (uVar2 != *(uint *)(uStack_8 * 4 + param_2)) {
      uVar3 = *(uint *)(uStack_8 * 4 + param_2);
      bVar4 = uVar2 < uVar3;
      if (bVar4) {
        uVar3 = 1;
      }
      bVar1 = (byte)uVar3;
      if (!bVar4) {
        bVar1 = 0;
      }
      uStack_4 = (uint)bVar1;
    }
    *(uint *)(uStack_8 * 4 + param_1) = uVar2;
  }
  return uStack_4;
}


