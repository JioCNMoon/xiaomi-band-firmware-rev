// FUN_0c12a2d6 @ 0xc12a2d6  (thumb)

undefined4 FUN_0c12a2d6(void)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 uVar3;
  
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


