/* EXTR_PREFIX_ALL @ 0xc31cb44 */

undefined4 EXTR_PREFIX_ALL(void)

{
  int unaff_r6;
  int *unaff_r8;
  int *unaff_r9;
  
  do {
    unaff_r8 = unaff_r8 + 1;
    if (*unaff_r8 != 0) {
      (**(code **)(*unaff_r8 + 8))();
    }
  } while (unaff_r8 != unaff_r9);
  func_0x0c130d74(4,uRam0c31cb84,uRam0c31cb80,(int)*(char *)(unaff_r6 + 0x1c));
  func_0x0c147124(uRam0c31cb88);
  return 0;
}

