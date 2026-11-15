// pr_today_detail @ 0xc47be60  (FUN_0c3a2658)

int pr_today_detail(void)

{
  int *piVar1;
  
  piVar1 = (int *)func_0x0c9d98d4(0x280000);
  func_0x0c130d20(6,0x2cba43f8,0x2cba48a8,0x2cd230b8,cRam20111470);
  if (piVar1 != (int *)0x0) {
    if (cRam20111470 != '\0') {
      return 0;
    }
    piVar1 = (int *)*piVar1;
  }
  return (int)piVar1;
}


