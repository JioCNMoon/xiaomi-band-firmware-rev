// optimization_label @ 0xc049db0  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c049dea: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c049dee) */

uint optimization_label(uint param_1,ushort *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined8 unaff_d15;
  undefined8 in_d19;
  
  if (param_1 == 0) {
    uVar2 = (uint)param_2 ^ 0x2c000000;
  }
  else {
    if (param_1 != 1) {
      func_0x0c026cd0(0x12,0x200c328b,0x200c327c,param_1,param_4);
      func_0x0c04ced4(0x200c327c,0xbb,0x200c3264);
      uVar2 = param_1;
      goto LAB_0c049de4;
    }
    uVar2 = (uint)param_2 ^ 0x34000000;
  }
  if (0xffffff < uVar2) {
    return param_1;
  }
LAB_0c049de4:
  uVar1 = 0;
  VectorSub(unaff_d15,in_d19,2);
  if ((int)(uVar2 << 0x1d) < 0) {
    func_0x0c023edc(0x312d,&stack0xfffffff6);
    uVar1 = func_0x0c023f8c(0x312d);
  }
  if ((int)((uint)*param_2 << 0x1c) < 0) {
    func_0x0c023edc(0x3135,&stack0xfffffff6);
    uVar1 = func_0x0c023f8c(0x3135);
  }
  return uVar1;
}


