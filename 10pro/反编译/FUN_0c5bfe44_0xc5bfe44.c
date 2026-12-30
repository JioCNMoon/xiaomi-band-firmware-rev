// FUN_0c5bfe44 @ 0xc5bfe44  (thumb)

void FUN_0c5bfe44(int param_1)

{
  short sVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  while (param_1 != 0) {
    if (*(char *)(unaff_r4 + 0x14) != '\x0f') {
      FUN_0c131664(unaff_r7 + 8);
      uVar3 = FUN_0c134990(unaff_r7 + 8);
      *unaff_r5 = uVar3;
      FUN_0c5be008(unaff_r4);
    }
    param_1 = func_0x0c4c84f8();
    unaff_r4 = param_1;
  }
  sVar1 = func_0x0c4c8df0(0x200dcc54);
  if (sVar1 != 0) {
    for (piVar2 = (int *)func_0x0c4c8c50(0x200dcc54); piVar2 != (int *)0x0;
        piVar2 = (int *)func_0x0c4c84f8(0x200dcc54,piVar2)) {
      if ((char)piVar2[5] != '\x0f') {
        FUN_0c131664(unaff_r7 + 8);
        uVar3 = FUN_0c134990(unaff_r7 + 8);
        *unaff_r5 = uVar3;
        FUN_0c5be008(piVar2);
        if (piVar2[0xf] != 0 || (uint)piVar2[0xf] < (uint)(5 < (uint)piVar2[0xe])) {
          generate_other_slots_config();
          piVar2[0xe] = 5;
          piVar2[0xf] = 0;
        }
        if (*piVar2 != 0) {
          FUN_0c5c4a58();
        }
        FUN_0c5be8b4(piVar2);
      }
    }
  }
  return;
}


