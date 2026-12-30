// FUN_0c4aa078 @ 0xc4aa078  (thumb)

void FUN_0c4aa078(int param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uVar4;
  
  bVar3 = param_1 << 0x1f < 0;
  if (bVar3) {
    param_4 = (undefined1 *)0x200e9e5c;
  }
  if (bVar3) {
    *param_4 = (char)param_2;
  }
  iVar1 = param_1 << 0x1e;
  bVar3 = iVar1 < 0;
  if (bVar3) {
    iVar1 = 0x200e9e5c;
  }
  if (bVar3) {
    *(char *)(iVar1 + 1) = (char)param_2;
  }
  if ((uRam403000bc & 8) == 0) {
    uVar2 = 0;
    if (cRam200e9e4c == '\0') {
      uVar4 = FUN_0c4aa034((float)(longlong)param_2);
      uVar4 = FPToFixed(uVar4,0x20,0x20,0xe,0,3);
      uVar2 = SignedSaturate(uVar4,0x13);
      SignedDoesSaturate(uVar4,0x13);
    }
  }
  else {
    uVar2 = 0;
  }
  uRam403000b4 = uRam403000b4 & 0xffdfffff;
  FUN_0c4a9e58();
  if (param_1 << 0x1f < 0) {
    uRam403000b4 = uRam403000b4 & 0xfff00000 | uVar2 & 0xfffff;
  }
  uRam403000b4 = uRam403000b4 | 0x200000;
  return;
}


