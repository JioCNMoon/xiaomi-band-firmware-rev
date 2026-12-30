// FUN_0c3a21a0 @ 0xc3a21a0  (thumb)

void FUN_0c3a21a0(uint param_1)

{
  uint unaff_r7;
  undefined4 in_pc;
  
  software_interrupt(0xbd);
  software_interrupt(0xcf);
  software_interrupt(0xe1);
  FUN_0c0761d8(param_1,(int)((ulonglong)(param_1 >> 0x11) * (ulonglong)unaff_r7 +
                             CONCAT44(param_1 >> 0x11,in_pc) >> 0x20),param_1 >> 0x11,0);
  FUN_0c07813e(unaff_r7 + 0x28,0x200d60a0);
  FUN_0c380c06(unaff_r7 + 0x28,0x200d60c0,0x200d5980);
  FUN_0c0761d8(unaff_r7 + 0x28);
  FUN_0c07813e(unaff_r7 + 0x28,0x200d60a0);
  FUN_0c380c06(unaff_r7 + 0x28,0x200d6268,0x200d5980);
  FUN_0c0761d8(unaff_r7 + 0x28);
  FUN_0c07813e(unaff_r7 + 0x28,0x200d60a0);
  FUN_0c380ec0(unaff_r7 + 0x28,0x200d61a0,0x200d59a0);
  FUN_0c0761d8(unaff_r7 + 0x28);
  return;
}


