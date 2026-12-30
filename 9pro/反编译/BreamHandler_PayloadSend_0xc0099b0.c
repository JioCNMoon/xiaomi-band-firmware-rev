// BreamHandler_PayloadSend @ 0xc0099b0  (thumb)

void BreamHandler_PayloadSend(void)

{
  ushort uVar1;
  char cVar2;
  int in_r3;
  int unaff_r4;
  char *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_stack_00000004;
  
  if (*unaff_r5 == '\0') {
    if (in_r3 == 0) goto LAB_0c009a3c;
    FUN_0c006454(0x302a,(int)&stack0x00000004 + 2);
    in_stack_00000004._2_2_ = in_stack_00000004._2_2_ | 0x10;
    FUN_0c006504(0x302a);
    cVar2 = '\x01';
  }
  else {
    if (in_r3 != 0) goto LAB_0c0099de;
LAB_0c009a3c:
    FUN_0c006454(0x302a,(int)&stack0x00000004 + 2);
    in_stack_00000004._2_2_ = in_stack_00000004._2_2_ & 0xffef;
    FUN_0c006504(0x302a);
    cVar2 = '\0';
  }
  *unaff_r5 = cVar2;
LAB_0c0099de:
  if (unaff_r6 == 0) {
    FUN_0c006454(0x3067,(int)&stack0x00000004 + 2);
    uVar1 = in_stack_00000004._2_2_;
    if (unaff_r7 != 0) {
      uVar1 = in_stack_00000004._2_2_ | 2;
    }
    if (unaff_r4 != 0) {
      uVar1 = uVar1 | 4;
    }
    FUN_0c006504(0x3067,uVar1);
    w11xx_check_dataready(1000);
    FUN_0c006504(0x3067,in_stack_00000004._2_2_);
  }
  return;
}


