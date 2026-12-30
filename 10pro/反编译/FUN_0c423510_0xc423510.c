// FUN_0c423510 @ 0xc423510  (thumb)

void FUN_0c423510(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  piVar1 = (int *)func_0x0c4c9050(0x200cf55c);
  while (piVar1 != (int *)0x0) {
    piVar2 = (int *)func_0x0c4c8810(0x200cf55c,piVar1);
    uVar4 = piVar1[10];
    uVar3 = piVar1[0xb];
    if (uVar3 != 0 || uVar3 < (5 < uVar4)) {
      generate_other_slots_config(uVar4,uVar3,uVar3 - (5 >= uVar4));
      piVar1[10] = 5;
      piVar1[0xb] = 0;
    }
    FUN_0c42b2c8(piVar1);
    if (*piVar1 != 0) {
      func_0x0c4c7aa8();
      *piVar1 = 0;
    }
    if (piVar1[1] != 0) {
      func_0x0c4c7aa8();
      piVar1[1] = 0;
    }
    if (piVar1[2] == 0) {
      func_0x0c4c7e88(0x200cf55c,piVar1);
      func_0x0c4c7aa8(piVar1);
      piVar1 = piVar2;
    }
    else {
      func_0x0c4c7aa8();
      piVar1[2] = 0;
      func_0x0c4c7e88(0x200cf55c,piVar1);
      func_0x0c4c7aa8(piVar1);
      piVar1 = piVar2;
    }
  }
  return;
}


