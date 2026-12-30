// FUN_0c2898a0 @ 0xc2898a0  (thumb)

int FUN_0c2898a0(uint param_1)

{
  int iVar1;
  int *piVar2;
  int iStack_1ac;
  byte abStack_1a8 [4];
  int aiStack_1a4 [97];
  undefined1 auStack_20 [8];
  
  FUN_0c066740(&iStack_1ac,0x194);
  iVar1 = FUN_0c283e78(&iStack_1ac);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = 0;
    piVar2 = &iStack_1ac;
    do {
      if (*(byte *)(piVar2 + 1) == param_1) {
        piVar2[2] = 0;
        if (iVar1 != 0x31) {
          func_0x0c4349f0(piVar2 + 1,piVar2 + 3,0x31 - iVar1);
          func_0x0c4349c0(auStack_20,0,8);
        }
        if (iStack_1ac != 0) {
          iStack_1ac = iStack_1ac + -1;
        }
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 2;
    } while (iVar1 != 0x32);
    iVar1 = FUN_0c283f84(&iStack_1ac);
    iVar1 = iVar1 >> 0x1f;
  }
  return iVar1;
}


