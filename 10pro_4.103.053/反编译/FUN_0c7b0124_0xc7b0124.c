// FUN_0c7b0124 @ 0xc7b0124  (thumb)

void FUN_0c7b0124(void)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cc9aec8,0x2cc93848,0x2cde4910);
  if ((piRam2011208c == (int *)0x0) || (*piRam2011208c == 0)) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc93848,0x2cde4910);
  }
  else {
    FUN_0c7bb360();
    if ((piRam2011208c != (int *)0x0) && (*(char *)((int)piRam2011208c + 9) != '\0')) {
      FUN_0c77c828(0x94);
      *(undefined1 *)((int)piRam2011208c + 9) = 0;
    }
    FUN_0c77c828(0x52);
    iVar1 = *piRam2011208c;
    if (*(int *)(iVar1 + 8) != 0) {
      FUN_0c899e50(*(int *)(iVar1 + 8),0);
      iVar1 = *piRam2011208c;
    }
    (*pcRam200eaec0)(*(undefined4 *)(iVar1 + 4),0x2cc4cab4);
    iVar1 = piRam2011208c[1];
    if (iVar1 != 0) {
      if (*(code **)(iVar1 + 0x60) != (code *)0x0) {
        (**(code **)(iVar1 + 0x60))(iVar1,6);
        iVar1 = piRam2011208c[1];
        if (iVar1 == 0) {
          return;
        }
      }
      (**(code **)(iVar1 + 0x5c))(iVar1,5);
      iVar1 = piRam2011208c[1];
      if (iVar1 != 0) {
        (**(code **)(iVar1 + 0x1e0))(iVar1,0);
                    /* WARNING: Could not recover jumptable at 0x0c7b01b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(piRam2011208c[1] + 0x84))(piRam2011208c[1],0);
        return;
      }
    }
  }
  return;
}


