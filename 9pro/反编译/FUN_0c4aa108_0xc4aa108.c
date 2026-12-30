// FUN_0c4aa108 @ 0xc4aa108  (thumb)

void FUN_0c4aa108(uint param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  undefined4 uVar6;
  
  bVar5 = (int)(param_1 << 0x1f) < 0;
  if (bVar5) {
    param_4 = (undefined1 *)0x200e9e59;
  }
  uVar1 = (undefined1)param_2;
  if (bVar5) {
    *param_4 = uVar1;
  }
  bVar5 = (int)(param_1 << 0x1e) < 0;
  if (bVar5) {
    param_4 = (undefined1 *)0x200e9e59;
  }
  if (bVar5) {
    param_4[1] = uVar1;
  }
  iVar3 = param_1 << 0x1d;
  bVar5 = iVar3 < 0;
  if (bVar5) {
    iVar3 = 0x200e9e59;
  }
  if (bVar5) {
    *(undefined1 *)(iVar3 + 2) = uVar1;
  }
  if (cRam200e9e4d == '\0') {
    if (param_1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar6 = FUN_0c4aa034((float)(longlong)param_2);
      uVar6 = FPToFixed(uVar6,0x20,0x20,0xc,0,3);
      uVar2 = SignedSaturate(uVar6,0x13);
      SignedDoesSaturate(uVar6,0x13);
    }
  }
  else {
    uVar2 = 0;
  }
  uVar4 = param_1 & 1;
  uVar2 = (uVar2 & 0xfffff) << 10;
  if (uVar4 != 0) {
    uVar4 = 0x400000;
    uRam40300084 = uRam40300084 & 0xc00003ff | uVar2;
  }
  if ((int)(param_1 << 0x1e) < 0) {
    uVar4 = uVar4 | 0x800000;
    uRam40300088 = uRam40300088 & 0xc00003ff | uVar2;
  }
  if ((param_1 & 4) != 0) {
    uVar4 = uVar4 | 0x1000000;
    uRam4030008c = uRam4030008c & 0xc00003ff | uVar2;
  }
  uRam403000b4 = uRam403000b4 & ~uVar4;
  FUN_0c4a9e58();
  uRam403000b4 = uRam403000b4 | uVar4;
  return;
}


