/* exponentialIn @ 0xc9b3890 */

/* WARNING: Instruction at (ram,0x0c9b3892) overlaps instruction at (ram,0x0c9b3890)
    */

undefined4 exponentialIn(uint param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  undefined1 *unaff_r5;
  undefined1 in_q5 [16];
  
  VectorShiftLeft(in_q5,0x3d,0x40,1);
  *unaff_r5 = param_4;
  *(undefined1 *)(unaff_r4 + 0x299) = 2;
  if (param_1 >> 0x18 != 1) {
    if (param_1 >> 0x18 == 2) {
      uVar2 = 4;
    }
    else {
      uVar2 = 2;
    }
    if (param_3 < 1) {
      iVar1 = func_0x0c9aed2c();
      if (iVar1 == 0) {
        func_0x0c9b180c(uRam0c9b38d0,uVar2);
      }
      else {
        func_0x0c130d74(4,uRam0c9b38dc,uRam0c9b38d8,uRam0c9b38d4);
      }
      goto code_r0x0c9b3820;
    }
  }
  func_0x0c9b19d8(uRam0c9b38d0,1);
code_r0x0c9b3820:
  *(undefined1 *)(unaff_r4 + 0x299) = 0;
  return 1;
}

