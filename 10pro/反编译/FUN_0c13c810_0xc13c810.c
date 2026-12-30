// FUN_0c13c810 @ 0xc13c810  (thumb)

int FUN_0c13c810(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar2 = param_1 - 1;
  if (0x1f < uVar2) {
    FUN_0c124180(0x2cb2aec8,0x8b,0);
    FUN_0c141b40(0xf);
    if (piRam200f4dcc == (int *)0x0) {
      truncated();
      return 0;
    }
    iVar4 = 0;
    piVar1 = piRam200f4dcc;
    do {
      piVar1 = (int *)*piVar1;
      iVar4 = iVar4 + 1;
    } while (piVar1 != (int *)0x0);
    truncated();
    return iVar4;
  }
  FUN_0c141b40();
  if (-1 < (int)((uRam200f4dc8 >> (uVar2 & 0xff)) << 0x1f)) {
    do {
      uVar3 = uVar2;
      uVar2 = uVar3 + 1;
      if (uVar2 == 0x20) {
        truncated();
        return -0x13;
      }
    } while (-1 < (int)((uRam200f4dc8 >> (uVar2 & 0xff)) << 0x1f));
    param_1 = uVar3 + 2;
  }
  truncated();
  return param_1;
}


