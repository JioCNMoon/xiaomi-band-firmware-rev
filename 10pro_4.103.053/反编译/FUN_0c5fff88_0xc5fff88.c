// FUN_0c5fff88 @ 0xc5fff88  (thumb)

void FUN_0c5fff88(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (piRam201052f4 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0,0x2cdc5178);
  }
  else {
    piVar2 = piRam201052f4;
    if (piRam201052f4[0xc] != 0) {
      func_0x0c596b38();
      piVar2 = piRam201052f4;
      piRam201052f4[0xc] = 0;
    }
    if (piVar2[2] != 0) {
      func_0x0c596b38();
      piVar2 = piRam201052f4;
      piRam201052f4[2] = 0;
    }
    if (piVar2[8] != 0) {
      func_0x0c596b38();
      piVar2 = piRam201052f4;
      piRam201052f4[8] = 0;
    }
    if (piVar2[9] != 0) {
      func_0x0c596b38();
      piVar2 = piRam201052f4;
      piRam201052f4[9] = 0;
    }
    if (piVar2[10] != 0) {
      func_0x0c596b38();
      piVar2 = piRam201052f4;
      piRam201052f4[10] = 0;
    }
    if (*piVar2 != 0) {
      iVar1 = func_0x0c597068();
      if (iVar1 != 0) {
        func_0x0c5972e8(*piRam201052f4);
      }
      piVar2 = piRam201052f4;
      *piRam201052f4 = 0;
    }
    iVar1 = piVar2[3];
    if (iVar1 != 0) {
      iVar3 = 0;
      do {
        if (*(int *)(iVar1 + iVar3) != 0) {
          func_0x0c596b38();
          piVar2 = piRam201052f4;
          *(undefined4 *)(piRam201052f4[3] + iVar3) = 0;
          iVar1 = piVar2[3];
        }
        iVar3 = iVar3 + 4;
      } while (iVar3 != 0x10);
      func_0x0c596b38(iVar1);
      piRam201052f4[3] = 0;
    }
  }
  return;
}


