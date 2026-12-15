// FUN_0c6245a8 @ 0xc6245a8  (thumb)

void FUN_0c6245a8(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  piVar1 = (int *)func_0x0c597308(0x200d929c);
  while (piVar1 != (int *)0x0) {
    piVar2 = (int *)func_0x0c597628(0x200d929c,piVar1);
    uVar4 = piVar1[10];
    uVar3 = piVar1[0xb];
    if (uVar3 != 0 || uVar3 < (5 < uVar4)) {
      FUN_0c8edbd8(uVar4,uVar3,uVar3 - (5 >= uVar4));
      piVar1[10] = 5;
      piVar1[0xb] = 0;
    }
    FUN_0c625b94(piVar1);
    if (*piVar1 != 0) {
      func_0x0c596b38();
      *piVar1 = 0;
    }
    if (piVar1[1] != 0) {
      func_0x0c596b38();
      piVar1[1] = 0;
    }
    if (piVar1[2] == 0) {
      func_0x0c597188(0x200d929c,piVar1);
      func_0x0c596b38(piVar1);
      piVar1 = piVar2;
    }
    else {
      func_0x0c596b38();
      piVar1[2] = 0;
      func_0x0c597188(0x200d929c,piVar1);
      func_0x0c596b38(piVar1);
      piVar1 = piVar2;
    }
  }
  return;
}


