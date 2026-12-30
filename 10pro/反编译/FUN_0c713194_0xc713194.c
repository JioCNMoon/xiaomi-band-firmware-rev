// FUN_0c713194 @ 0xc713194  (thumb)

void FUN_0c713194(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0c714708(0x2cc210fc);
  if (uVar1 < 4) {
    iVar2 = *(int *)(param_1 + 0x168);
  }
  else {
    FUN_0c6427d0(0x2cc21c18);
    iVar2 = *(int *)(param_1 + 0x168);
  }
  if (iVar2 == 0) {
    iVar2 = FUN_0c714708(0x2cc210fc);
    if (iVar2 != 0) {
      FUN_0c130cf8(6,0x2cc21c3c);
      return;
    }
  }
  else {
    FUN_0c712160(*(undefined4 *)(iVar2 + 0x14),0xffffffff);
    FUN_0c712cf4(iVar2);
    FUN_0c642878(*(undefined4 *)(iVar2 + 4));
    if (*(int *)(iVar2 + 0x10) != 0) {
      FUN_0c5f9cf0();
    }
    if (*(int *)(iVar2 + 8) != 0) {
      FUN_0c641e9c();
      FUN_0c641dcc(*(undefined4 *)(iVar2 + 8));
      *(undefined4 *)(iVar2 + 8) = 0;
    }
    FUN_0c5f9cf0(iVar2);
    *(undefined4 *)(param_1 + 0x168) = 0;
  }
  return;
}


