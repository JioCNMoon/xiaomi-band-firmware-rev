/* MaxFreeBlk @ 0xc323498 */

void MaxFreeBlk(undefined4 param_1,int param_2,undefined1 param_3,int param_4)

{
  int unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  char *unaff_r8;
  int unaff_r9;
  undefined8 in_d21;
  undefined8 in_d28;
  
  *(char *)(unaff_r7 + param_4) = (char)unaff_r7;
  VectorWidenMultipyAccumulate(in_d21,in_d28,1);
  *(char *)(unaff_r7 + param_4) = (char)unaff_r4;
  *(undefined1 *)(param_2 + unaff_r4) = param_3;
  if (((*(char *)(unaff_r9 + 1) == '\x02') && (param_4 == 0x20)) && (0xfd < unaff_r6)) {
    unaff_r6 = 0xfe;
  }
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined1 *)(unaff_r4 + 4) = 0;
  *(char *)(unaff_r7 + 8) = (char)unaff_r6;
  func_0x0c1725cc(99,1);
  if (*unaff_r8 == '\0') {
    func_0x0c130d74(7,uRam0c32349c,99,1);
  }
  return;
}

