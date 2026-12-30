// FUN_0c4e468e @ 0xc4e468e  (thumb)

void FUN_0c4e468e(int param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined2 uStack_a;
  
  for (uStack_a = 0; (int)(uint)uStack_a < param_3; uStack_a = uStack_a + 2) {
    bVar1 = FUN_0c4e4662(*(undefined1 *)((uint)uStack_a + param_1));
    uStack_c = FUN_0c4e4662(*(undefined1 *)(uStack_a + 1 + param_1));
    if (bVar1 < 0x3a) {
      uStack_b = bVar1 - 0x30;
    }
    else {
      uStack_b = bVar1 - 0x37;
    }
    if (uStack_c < 0x3a) {
      uStack_c = uStack_c - 0x30;
    }
    else {
      uStack_c = uStack_c - 0x37;
    }
    *(byte *)(param_2 + (uint)(uStack_a >> 1)) = uStack_c | uStack_b << 4;
  }
  return;
}


