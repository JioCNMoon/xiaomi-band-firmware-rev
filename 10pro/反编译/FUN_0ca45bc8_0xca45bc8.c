// FUN_0ca45bc8 @ 0xca45bc8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca46126) */

void FUN_0ca45bc8(ushort param_1,ushort *param_2,int param_3,short param_4)

{
  short unaff_r5;
  undefined2 unaff_r7;
  short sVar1;
  short sVar2;
  char in_OV;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr15;
  undefined8 in_d16;
  undefined8 in_d31;
  undefined2 in_stack_00000220;
  byte in_stack_0000022f;
  ushort *in_stack_00000270;
  byte in_stack_000002de;
  byte in_stack_0000035a;
  int in_stack_000003d0;
  byte in_stack_00000402;
  byte in_stack_00000592;
  byte in_stack_00000676;
  
  if (in_OV != '\0') {
    coprocessor_function2(0xf,0xf,5,in_cr7,in_cr4,in_cr15);
    *param_2 = param_1;
    *(undefined2 *)(param_3 + 4) = unaff_r7;
    FloatVectorPairwiseMax(in_d16,in_d31,2);
    software_interrupt(0xfc);
    *param_2 = (ushort)bRam000000a2;
    *(undefined2 *)(param_3 + 4) = unaff_r7;
    software_interrupt(0xfc);
    *param_2 = (ushort)bRam000000a2;
    *(undefined2 *)(param_3 + 4) = unaff_r7;
    software_interrupt(0xfc);
    sVar1 = unaff_r5 * 0x400;
    *(short *)(param_3 + 4) = sVar1;
    *(short *)(param_3 + 4) = sVar1;
    *(short *)(param_3 + 4) = sVar1;
    *param_2 = (ushort)bRam000000a2;
    *(short *)(param_3 + 4) = sVar1;
    param_2[0x10] = param_4 + 0x174U;
    *(short *)(param_3 + 4) = sVar1;
    software_interrupt(0xd8);
    *(short *)(param_3 + 4) = sVar1;
    *param_2 = (ushort)in_stack_000002de;
    *(short *)(param_3 + 4) = sVar1;
    software_interrupt(0xcc);
    param_2[0x10] = (ushort)in_stack_0000035a;
    *(short *)(param_3 + 4) = sVar1;
    *param_2 = (ushort)in_stack_00000402;
    *(short *)(param_3 + 4) = sVar1;
    param_2[0x10] = param_4 + 0x174U;
    *(short *)(param_3 + 4) = sVar1;
    param_2[0x10] = (ushort)in_stack_00000592;
    *(short *)(param_3 + 4) = sVar1;
    *(short *)(param_3 + 4) = sVar1;
    param_2[0x10] = (ushort)in_stack_00000676;
    *(short *)(param_3 + 4) = sVar1 + 0x48;
    software_interrupt(0xa0);
    sVar2 = sVar1 + 0x128;
    software_interrupt(0xa4);
    *(short *)(param_3 + -0x58) = sVar2;
    *param_2 = (ushort)in_stack_00000676;
    *(short *)(param_3 + -0x58) = sVar2;
    *(short *)(param_3 + -0x58) = sVar2;
    software_interrupt(0x90);
    uRam000000ae = (ushort)in_stack_00000676;
    *(short *)(param_3 + -0x58) = sVar2;
    software_interrupt(0x8c);
    software_interrupt(0x90);
    software_interrupt(0x94);
    software_interrupt(0x98);
    *(short *)(param_3 + -0x58) = sVar1 + 0xb0;
    *(short *)(param_3 + -0x58) = sVar1 + 0x38;
    sVar1 = sVar1 + -0xa4;
    *(short *)(param_3 + -0x58) = sVar1;
    software_interrupt(0x84);
    *(short *)(param_3 + -0x58) = sVar1;
    *(short *)(param_3 + -0x58) = sVar1;
    software_interrupt(0x78);
    software_interrupt(0x7c);
    software_interrupt(0x80);
    software_interrupt(0x84);
    *(short *)(param_3 + -0x58) = sVar1;
    *(short *)(param_3 + -0x58) = sVar1;
    *(short *)(param_3 + -0x58) = sVar1;
    software_interrupt(0x70);
    *(short *)(param_3 + -0x58) = sVar1;
    software_interrupt(0x6c);
    software_interrupt(0x70);
    software_interrupt(0x74);
    *(short *)(param_3 + -0x58) = sVar1;
    *(undefined2 *)(param_3 + -0x58) = 0xc;
    bRam3ffcdd68 = bRam0000002b;
    software_interrupt(0x60);
    *(ushort *)(bRam7ffcdd86 + 0xc0000000) = (ushort)bRam0000002b;
    software_interrupt(0x5c);
    *(uint *)(bRam7ffcdd86 + 0x48) = (uint)bRam7ffcdd86;
    software_interrupt(0x58);
    uRamc0000015 = uRam00000c1f;
    uRamc0000032 = (ushort)bRam0000001e;
    *(ushort *)(bRam0000001e + 0x3a) = (ushort)bRam0000001e;
    uRam809702e9 = SUB42(&stack0x000002c0,0);
    uRam000000ce = 0;
    software_interrupt(0x1c);
    software_interrupt(0x18);
    software_interrupt(0x1c);
    uRam809702b3 = 0;
    software_interrupt(0x18);
    software_interrupt(0x1c);
    in_stack_00000270[0x10] = 0;
    *(undefined2 *)(in_stack_000003d0 + 4) = 0;
    software_interrupt(0x18);
    software_interrupt(0x1c);
    *(undefined2 *)(in_stack_000003d0 + 4) = 0;
    *in_stack_00000270 = (ushort)in_stack_0000022f;
    *(undefined2 *)(in_stack_000003d0 + 4) = in_stack_00000220;
    in_stack_00000270[0x10] = (ushort)in_stack_0000022f;
    *(undefined2 *)(in_stack_000003d0 + 4) = in_stack_00000220;
    software_interrupt(8);
    in_stack_00000270[0x10] = (ushort)in_stack_0000022f;
    *(undefined2 *)(in_stack_000003d0 + 4) = in_stack_00000220;
    software_interrupt(4);
    software_interrupt(8);
    software_interrupt(0xc);
    software_interrupt(0x10);
    software_interrupt(0x14);
    *(undefined2 *)(in_stack_000003d0 + 4) = 0x1930;
    in_stack_00000270[0x10] = 0xb1;
    *(undefined2 *)(in_stack_000003d0 + 4) = 0x1930;
    software_interrupt(8);
    *(undefined2 *)(in_stack_000003d0 + 4) = 0x1930;
    software_interrupt(4);
    software_interrupt(8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


