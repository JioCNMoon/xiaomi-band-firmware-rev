// FUN_0c0271a4 @ 0xc0271a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0271a4(undefined4 param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_c;
  
  iVar1 = (uint)uRam200c7880 << 0x1e;
  uStack_c = param_2;
  if (iVar1 < 0) {
    FUN_0c023edc(0x3131,(int)&uStack_c + 2,iVar1,(uint)uRam200c7880,param_1);
    uStack_c = uStack_c & 0xfff7ffff;
    FUN_0c023f8c(0x3131);
  }
  if ((int)((uint)uRam200c7880 << 0x1d) < 0) {
    FUN_0c023edc(0x312d,(int)&uStack_c + 2);
    uStack_c = uStack_c & 0xfff7ffff;
    FUN_0c023f8c(0x312d);
  }
  if ((int)((uint)uRam200c7880 << 0x1c) < 0) {
    FUN_0c023edc(0x3135,(int)&uStack_c + 2);
    uStack_c = uStack_c & 0xfff7ffff;
    FUN_0c023f8c(0x3135);
  }
  FUN_0c023edc(0x2515,(int)&uStack_c + 2);
  uStack_c = uStack_c >> 0x10;
  if ((int)(uStack_c << 0x1b) < 0) {
    piVar2 = _FUN_0c027264;
    if (-1 < (int)(uStack_c << 0x1c)) {
      piVar2 = (int *)0x200b2778;
    }
    *piVar2 = *piVar2 + 1;
    if ((int)(uStack_c << 0x1f) < 0) {
      piVar2 = (int *)0x200b276c;
    }
    else {
      piVar2 = (int *)0x200b2770;
    }
  }
  else {
    piVar2 = (int *)0x200b277c;
  }
  *piVar2 = *piVar2 + 1;
  return;
}


