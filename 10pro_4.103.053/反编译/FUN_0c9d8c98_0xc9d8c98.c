// FUN_0c9d8c98 @ 0xc9d8c98  (thumb)

void FUN_0c9d8c98(int param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  
  bVar3 = param_1 << 0x1f < 0;
  if (bVar3) {
    param_4 = (undefined1 *)0x201273e5;
  }
  if (bVar3) {
    *param_4 = (char)param_2;
  }
  iVar2 = param_1 << 0x1e;
  bVar3 = iVar2 < 0;
  if (bVar3) {
    iVar2 = 0x201273e5;
  }
  if (bVar3) {
    *(char *)(iVar2 + 1) = (char)param_2;
  }
  if ((uRam403000bc & 8) == 0) {
    uVar1 = 0;
    if (cRam201273e0 == '\0') {
      uVar4 = FUN_0c9d8c54((float)(longlong)param_2);
      uVar4 = FPToFixed(uVar4,0x20,0x20,0xe,0,3);
      uVar1 = SignedSaturate(uVar4,0x13);
      SignedDoesSaturate(uVar4,0x13);
    }
  }
  else {
    uVar1 = 0;
  }
  uRam403000b4 = uRam403000b4 & 0xffdfffff;
  FUN_0c9d8a94();
  if (param_1 << 0x1f < 0) {
    uRam403000b4 = uRam403000b4 & 0xfff00000 | uVar1 & 0xfffff;
  }
  uRam403000b4 = uRam403000b4 | 0x200000;
  return;
}


