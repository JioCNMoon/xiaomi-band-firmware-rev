/* BGRA2222 @ 0xc9e6112 */

/* WARNING: Removing unreachable block (ram,0x0c9e614c) */

undefined4 BGRA2222(void)

{
  undefined4 in_r3;
  uint unaff_r5;
  int unaff_r7;
  
  if ((cRam00000014 == '\x02') && (iRam00000034 != 0)) {
    func_0x0c21c8bc(iRam00000034,(int)*(short *)(unaff_r7 + unaff_r5),unaff_r5 >> 0x12,2,in_r3);
    func_0x0c21b8c8(iRam00000034,uRam0c9e615c);
    func_0x0c2296a4(uRam00000030);
    func_0x0c9e56cc(uRam0000003c);
    uRam00000038 = 1;
    return 0;
  }
  return 0xffffffff;
}

