// sineIn @ 0xc2261c0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sineIn(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  if (((*_FUN_0c226270 == '\0') && (pcRam200cb400 != (char *)0x0)) && (*pcRam200cb400 != '\0')) {
    bRam200cb40c = **(byte **)(param_1 + 8);
    uVar3 = (uint)bRam200cb40c;
    if (cRam200cb410 == '\0') {
      piVar2 = (int *)0x200cb414;
    }
    else {
      piVar2 = (int *)0x200cb418;
    }
    if (*piVar2 != 0) {
      if (cRam200cb06c != '\x02') {
        sRam200a3956 = (short)uRam200cb408;
      }
      if (*(short *)(*piVar2 + 0x50) == 0) {
        quinticInOut();
      }
      if (uVar3 - 1 < 2) {
        quinticInOut();
        bounceOut();
      }
      else if (uVar3 == 3) {
        if (*(int *)(pcRam200cb400 + 0x1c) != 0) {
          bounceOut();
        }
        FUN_0c06b0e8(3,0x2c69dbb7,0x2c69cd8a,0x2c69e426);
      }
      if ((int *)*_FUN_0c226290 != (int *)0x0) {
        iVar1 = *(int *)*_FUN_0c226290;
        if ((iVar1 != 0) && (cRam200cb06c != '\x02')) {
          shadow_ofs_y(iVar1,(int)sRam200a3956);
          FUN_0c06b0e8(3,0x2c69dbf1,0x2c69cd8a,0x2c69e426,(int)sRam200a3956);
        }
        FUN_0c21fbfc();
      }
    }
  }
  return;
}


