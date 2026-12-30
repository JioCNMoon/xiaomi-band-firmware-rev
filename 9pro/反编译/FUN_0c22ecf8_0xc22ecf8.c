// FUN_0c22ecf8 @ 0xc22ecf8  (thumb)

void FUN_0c22ecf8(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 in_r3;
  int iVar4;
  
  piVar3 = (int *)piRam200c917c[1];
  piVar2 = piRam200c917c;
  while (piVar1 = piVar3, piVar2 != (int *)0x200c9178) {
    iVar4 = *piVar2;
    *(int *)piVar2[1] = iVar4;
    *(int *)(iVar4 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
    FUN_0c22ecc4(piVar2[-1]);
    weatherCurrentDressIndex(0x2c68a7c3,0x200c90e0);
    iRam200c90dc = iRam200c90dc + -1;
    weatherCurrentWindSpeed(0x2c68a7c3,0x2c68a7a6,0x200c90dc,4,in_r3);
    *(undefined4 *)((piVar2[-1] + 0x1c) * 4 + 0x200c90e0) = 0;
    piVar3 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  return;
}


