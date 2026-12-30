// shut_down @ 0xc5c6188  (FUN_0c3a2658)

undefined4 shut_down(void)

{
  int *piVar1;
  
  if (piRam20121108 != (int *)0x0) {
    (**(code **)(*piRam20121108 + 0x3c))();
    piVar1 = piRam20121108;
    if (piRam20121108 != (int *)0x0) {
      if (*(code **)(*piRam20121108 + 4) == (code *)0xc685ce1) {
        report_lap_scoring_event();
        func_0x0c688864(piVar1,0x34);
      }
      else {
        (**(code **)(*piRam20121108 + 4))(piRam20121108);
      }
    }
    piRam20121108 = (int *)0x0;
  }
  return 0;
}


