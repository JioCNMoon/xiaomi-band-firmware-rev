// FUN_0c45a6dc @ 0xc45a6dc  (thumb)

void FUN_0c45a6dc(void)

{
  int *piVar1;
  undefined4 in_r3;
  
  piVar1 = piRam201108ec;
  if (piRam201108ec != (int *)0x0) {
    if (piRam201108e4 == (int *)0x0) {
      piRam201108e4 = piRam201108ec;
      *piRam201108ec = (int)piRam201108ec;
      piVar1[1] = 0;
      iRam201108e8 = (int)piRam201108e4;
      FUN_0c459634();
      uRam20110578 = 4;
    }
    else {
      *piRam201108ec = *piRam201108e4;
      *(int **)((int)piRam201108ec + 4) = piRam201108e4;
      *piRam201108e4 = (int)piRam201108ec;
      piRam201108e4 = piRam201108ec;
    }
    piRam201108ec = (int *)0x0;
    iRam2011060c = iRam2011060c + 1;
    return;
  }
  FUN_0c130d20(3,0x2cb9aca8,0x2cb9886c,0x2cd205d0,in_r3);
  return;
}


