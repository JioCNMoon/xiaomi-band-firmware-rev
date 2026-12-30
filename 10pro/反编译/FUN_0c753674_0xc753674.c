// FUN_0c753674 @ 0xc753674  (thumb)

void FUN_0c753674(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  if ((int)(uRam2013c2a8 << 0x17) < 0) {
    if (param_2 == 0) {
      FUN_0c72a0f0(0x2cc81600);
      uRam2013c2a8 = uRam2013c2a8 | 0x300;
      AxisType(3);
      FUN_0c750da8(0,0xffffffff,&UNK_0c81270d);
      FUN_0c750f04(0,&UNK_0c812ac5);
      return;
    }
  }
  else if (param_2 == 0) {
    FUN_0c72a0f0(0x2cc8148c,0x104);
    goto LAB_0c75368e;
  }
  FUN_0c72a0f0(0x2cc8148c,param_2);
LAB_0c75368e:
  uRam2013c2a8 = uRam2013c2a8 & 0xfffffcff;
  FUN_0c750e88(0x2013c11c,&UNK_0c8135b5);
  piVar1 = piRam2013c11c;
  if ((piRam2013c11c != (int *)0x0) && (*piRam2013c11c != 0)) {
    FUN_0c72acd0(0x2013c11c);
    status_init(piVar1 + -2);
    return;
  }
  return;
}


