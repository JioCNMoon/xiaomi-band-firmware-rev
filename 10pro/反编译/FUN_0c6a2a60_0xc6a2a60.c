// FUN_0c6a2a60 @ 0xc6a2a60  (thumb)

undefined1 FUN_0c6a2a60(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char *unaff_r4;
  uint unaff_r5;
  char in_CY;
  undefined4 in_stack_00000000;
  float in_stack_00000004;
  
  if (in_CY == '\0') {
    if (*(char *)(param_1 + 0x18) == '\0') {
      unaff_r4[0x18] = '\x01';
      unaff_r4[0x19] = '\0';
      return 1;
    }
LAB_0c6a2ae6:
    uVar2 = 0;
  }
  else {
    FUN_0c6a29ce();
    if (in_stack_00000004 < *(float *)(unaff_r4 + 0x1c)) {
      if (-1 < (int)((uint)(in_stack_00000004 < 0.3) << 0x1f)) {
        if (unaff_r4[0x19] == '\0') {
          return 0;
        }
        uVar5 = 0;
        pcVar3 = unaff_r4;
        while (pcVar3 != unaff_r4 + unaff_r5) {
          pcVar4 = pcVar3 + 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar4;
          if (unaff_r4[0x19] == cVar1) {
            uVar5 = uVar5 + 1;
          }
        }
        if (-1 < (int)((uint)((float)uVar5 / (float)unaff_r5 < 0.2) << 0x1f)) goto LAB_0c6a2ae6;
      }
      in_stack_00000000._3_1_ = '\0';
    }
    uVar2 = 1;
    unaff_r4[0x19] = in_stack_00000000._3_1_;
  }
  return uVar2;
}


