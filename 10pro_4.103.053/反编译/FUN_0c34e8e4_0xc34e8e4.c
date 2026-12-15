// FUN_0c34e8e4 @ 0xc34e8e4  (thumb)

char FUN_0c34e8e4(undefined4 *param_1,uint *param_2)

{
  char cVar1;
  undefined1 auStack_2ec [12];
  char cStack_2e0;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  uint uStack_2a8;
  uint uStack_2a4;
  uint uStack_2a0;
  uint uStack_29c;
  uint uStack_298;
  
  if (param_1 != (undefined4 *)0x0) {
    uStack_2b0 = param_1[2];
    uStack_2ac = 0;
    if (param_2 == (uint *)0x0) {
      uStack_2a8 = uStack_2a8 & 0xffffff00;
    }
    else {
      uStack_2a8 = *param_2;
      uStack_2a0 = param_2[2];
      uStack_2a4 = param_2[1];
      uStack_29c = param_2[3];
      uStack_298 = param_2[4];
    }
    cVar1 = FUN_0c34ba98(*param_1,auStack_2ec,0x80);
    if (cVar1 == '\0') {
      cVar1 = cStack_2e0;
    }
    return cVar1;
  }
  return '\a';
}


