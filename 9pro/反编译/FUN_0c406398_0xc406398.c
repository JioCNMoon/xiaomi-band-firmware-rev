//  @ 0xc406398  (thumb)

undefined8 FUN_0c406398(void)

{
  int iVar1;
  float fVar2;
  int unaff_r4;
  float fVar3;
  float fVar4;
  undefined4 in_stack_00000018;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000028;
  
  fVar3 = (float)func_0x0c3f44bc(in_stack_00000028);
  fVar4 = (float)func_0x0c3f46dc(*(undefined4 *)(unaff_r4 + 0xa4));
  iVar1 = func_0x0c3fc3c0(fVar4,0);
  if (iVar1 == 0) {
    fVar2 = (float)func_0x0c4868f8(in_stack_00000018,in_stack_00000020);
    fVar4 = (fVar2 - fVar3) / fVar4;
    if ((int)((uint)(fVar4 < 4.0) << 0x1f) < 0) {
      *(float *)(unaff_r4 + 0x54) = fVar4;
    }
  }
  FUN_0c404d08(*(undefined4 *)(unaff_r4 + 8));
  return *(undefined8 *)(unaff_r4 + 0x178);
}


