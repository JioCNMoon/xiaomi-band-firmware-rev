// FUN_0c12a2b8 @ 0xc12a2b8  (thumb)

undefined4 FUN_0c12a2b8(int param_1,uint param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 uVar3;
  
  if (param_1 == 0) {
    uVar3 = FUN_0c124180(0x2cb29e64,0x50);
    piVar2 = (int *)((ulonglong)uVar3 >> 0x20);
    if (((short *)uVar3 == (short *)0x0) || (piVar2 == (int *)0x0)) {
      uVar1 = 0xffffffea;
    }
    else {
      uVar1 = 0;
      *piVar2 = (int)*(short *)uVar3;
    }
    return uVar1;
  }
  if ((param_2 & 3) == 0) {
    *(char *)(param_1 + 2) = (char)param_2;
    return 0;
  }
  if ((param_2 & 3) - 1 < 2) {
    uVar1 = 0xffffff76;
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}


