// FUN_0c008a62 @ 0xc008a62  (thumb)

void FUN_0c008a62(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  ushort *unaff_r4;
  undefined4 in_stack_0000000c;
  
code_r0x0c008a62:
  if (param_1 != 0) goto LAB_0c008a74;
LAB_0c008a64:
  unaff_r4 = (ushort *)(param_2 / 400);
  if (param_2 % 400 == 0) {
LAB_0c008a74:
    in_stack_0000000c._1_1_ = 0x1d;
  }
  do {
    if (((int)param_4 <= (int)(char)(&stack0x0000000b)[param_3]) && (param_4 != 0)) {
      return;
    }
    do {
      BreamLtoData_Init(0x12,0x20080d02);
      uVar1 = 0x307;
      while( true ) {
        func_0x0c00b744(0x20080fb8,uVar1,0x200804fd);
        if (((*(byte *)((int)unaff_r4 + 5) < 0x18) && ((byte)unaff_r4[3] < 0x3c)) &&
           (*(byte *)((int)unaff_r4 + 7) < 0x3c)) break;
        BreamLtoData_Init(0x13,0x20080cde);
        uVar1 = 0x2fb;
      }
      param_3 = (uint)(byte)unaff_r4[1];
      param_4 = (uint)*(byte *)((int)unaff_r4 + 3);
      if (param_3 == 2) {
        param_2 = (uint)*unaff_r4;
        if ((*unaff_r4 & 3) != 0) goto LAB_0c008a64;
        unaff_r4 = (ushort *)0x64;
        param_1 = param_2 % 100;
        goto code_r0x0c008a62;
      }
    } while (0xb < param_3 - 1);
  } while( true );
}


