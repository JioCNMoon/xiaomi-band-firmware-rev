// FUN_0c6e7308 @ 0xc6e7308  (thumb)

void FUN_0c6e7308(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 auStack_60 [68];
  
  iVar1 = func_0x0c5971f8();
  if ((((iVar1 != 0) && (iVar1 = func_0x0c597298(), iVar1 != 0)) &&
      (piVar4 = *(int **)(iVar1 + 0x18), piVar4 != (int *)0x0)) &&
     (iVar1 = piVar4[0xf7e], 1 < iVar1)) {
    iVar1 = (piVar4[0xf7f] + 1) - iVar1 * ((piVar4[0xf7f] + 1) / iVar1);
    FUN_0ca4ecfc(auStack_60,piVar4 + iVar1 * 0x84 + 6,0x40);
    if (*(char *)((int)piVar4 + iVar1 * 0x210 + 0x1a6) == '\0') {
      uVar3 = 0x2cc740d0;
      if ((char)piVar4[4000] == '\0') {
        uVar3 = 0x2ccef414;
      }
    }
    else {
      uVar3 = 0x2ccef414;
    }
    FUN_0ca4ef40(6,0,0x2cc740e0,0x2cc6f468,0x2cdd3dc0,piVar4[0xf7f],iVar1,auStack_60,uVar3);
    piVar4[0xf7f] = iVar1;
    FUN_0ca4ecfc(piVar4 + 0xf90,auStack_60,0x40);
    *(undefined1 *)((int)piVar4 + 0x3e81) = 1;
    if (*piVar4 != 0) {
      FUN_0c8abdb0();
    }
    *(undefined1 *)((int)piVar4 + 0x3e81) = 0;
    iVar2 = piVar4[1];
    if ((iVar2 != 0) && ((char)piVar4[4000] == '\0')) {
      if (*(char *)((int)piVar4 + iVar1 * 0x210 + 0x1a6) == '\0') {
        *(undefined1 *)(piVar4 + 4000) = 1;
      }
      (**(code **)(iVar2 + 0xc))(iVar2,auStack_60);
    }
  }
  return;
}


