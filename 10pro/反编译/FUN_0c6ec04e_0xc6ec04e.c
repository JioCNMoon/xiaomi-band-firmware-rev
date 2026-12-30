// FUN_0c6ec04e @ 0xc6ec04e  (thumb)

undefined1 FUN_0c6ec04e(int param_1,int param_2)

{
  undefined1 uVar1;
  bool bVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  for (uStack_8 = 7; -1 < uStack_8; uStack_8 = uStack_8 + -1) {
    uStack_4 = *(uint *)(uStack_8 * 4 + param_2) ^ *(uint *)(uStack_8 * 4 + param_1) | uStack_4;
  }
  bVar2 = uStack_4 == 0;
  if (bVar2) {
    uStack_4 = 1;
  }
  uVar1 = (undefined1)uStack_4;
  if (!bVar2) {
    uVar1 = 0;
  }
  return uVar1;
}


