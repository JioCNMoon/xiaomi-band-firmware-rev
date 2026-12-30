// FUN_0c4dfae0 @ 0xc4dfae0  (thumb)

uint FUN_0c4dfae0(int param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  for (uStack_8 = 0; uStack_8 < 0x10; uStack_8 = uStack_8 + 1) {
    uVar2 = (*(int *)(uStack_8 * 4 + param_2) - *(int *)(uStack_8 * 4 + param_3)) - uStack_4;
    if (uVar2 != *(uint *)(uStack_8 * 4 + param_2)) {
      uVar3 = *(uint *)(uStack_8 * 4 + param_2);
      uVar4 = uVar3;
      if (uVar3 < uVar2) {
        uVar4 = 1;
      }
      bVar1 = (byte)uVar4;
      if (uVar2 <= uVar3) {
        bVar1 = 0;
      }
      uStack_4 = (uint)bVar1;
    }
    *(uint *)(uStack_8 * 4 + param_1) = uVar2;
  }
  return uStack_4;
}


