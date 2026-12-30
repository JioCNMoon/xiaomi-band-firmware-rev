// FUN_0c597aec @ 0xc597aec  (thumb)

void FUN_0c597aec(undefined4 param_1,uint param_2,int param_3)

{
  uint unaff_r4;
  uint unaff_r8;
  int in_r12;
  byte in_CY;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  int iStack_8;
  
  iStack_8 = in_r12 + (param_2 >> 8) +
                      (uint)(CARRY4(unaff_r4,param_2 >> 8) ||
                            CARRY4(unaff_r4 + (param_2 >> 8),
                                   (uint)(CARRY4(unaff_r8,param_2 >> 8) ||
                                         CARRY4(unaff_r8 + (param_2 >> 8),(uint)in_CY))));
  (*pcRam200eb69c)(0x510007,param_3 << 1);
  func_0x0c4c8980(auStack_34,0,0x2c);
  uStack_30 = 0x510006;
  (*pcRam200eb6e4)(auStack_34);
  return;
}


