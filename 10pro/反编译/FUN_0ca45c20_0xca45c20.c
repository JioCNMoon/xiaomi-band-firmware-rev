// FUN_0ca45c20 @ 0xca45c20  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca46126) */

void FUN_0ca45c20(int *param_1,ushort *param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined2 unaff_r7;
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
  
  param_2[0x10] = (ushort)param_1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  piVar6 = (int *)param_1[1];
  *(ushort *)(*param_1 + 4) = (ushort)*(byte *)(param_1[2] + 0x1e);
  iVar5 = *piVar6;
  iVar7 = piVar6[1];
  bVar1 = *(byte *)(piVar6[2] + 0x1e);
  param_2[0x10] = (short)piVar6 + 0x14;
  *(ushort *)(iVar5 + 4) = (ushort)bVar1;
  iVar7 = *(int *)(iVar7 + 4);
  bVar1 = *(byte *)(iVar7 + 0x1e);
  if (in_OV != '\0') {
    coprocessor_function2(0xf,0xf,5,in_cr7,in_cr4,in_cr15);
    *param_2 = (ushort)param_1 + 0x14;
    *(ushort *)(iVar5 + 4) = (ushort)bVar1;
    FloatVectorPairwiseMax(in_d16,in_d31,2);
    software_interrupt(0xfc);
    *param_2 = (ushort)bRam000000a2;
    *(ushort *)(iVar5 + 4) = (ushort)bVar1;
    software_interrupt(0xfc);
    *param_2 = (ushort)bRam000000a2;
    *(ushort *)(iVar5 + 4) = (ushort)bVar1;
    software_interrupt(0xfc);
    sVar2 = (short)iVar7 * 0x400;
    *(short *)(iVar5 + 4) = sVar2;
    *(short *)(iVar5 + 4) = sVar2;
    *(short *)(iVar5 + 4) = sVar2;
    *param_2 = (ushort)bRam000000a2;
    *(short *)(iVar5 + 4) = sVar2;
    uVar3 = (short)piVar6 + 0x188;
    param_2[0x10] = uVar3;
    *(short *)(iVar5 + 4) = sVar2;
    software_interrupt(0xd8);
    *(short *)(iVar5 + 4) = sVar2;
    *param_2 = (ushort)in_stack_000002de;
    *(short *)(iVar5 + 4) = sVar2;
    software_interrupt(0xcc);
    param_2[0x10] = (ushort)in_stack_0000035a;
    *(short *)(iVar5 + 4) = sVar2;
    *param_2 = (ushort)in_stack_00000402;
    *(short *)(iVar5 + 4) = sVar2;
    param_2[0x10] = uVar3;
    *(short *)(iVar5 + 4) = sVar2;
    param_2[0x10] = (ushort)in_stack_00000592;
    *(short *)(iVar5 + 4) = sVar2;
    *(short *)(iVar5 + 4) = sVar2;
    param_2[0x10] = (ushort)in_stack_00000676;
    *(short *)(iVar5 + 4) = sVar2 + 0x48;
    software_interrupt(0xa0);
    sVar4 = sVar2 + 0x128;
    software_interrupt(0xa4);
    *(short *)(iVar5 + -0x58) = sVar4;
    *param_2 = (ushort)in_stack_00000676;
    *(short *)(iVar5 + -0x58) = sVar4;
    *(short *)(iVar5 + -0x58) = sVar4;
    software_interrupt(0x90);
    uRam000000ae = (ushort)in_stack_00000676;
    *(short *)(iVar5 + -0x58) = sVar4;
    software_interrupt(0x8c);
    software_interrupt(0x90);
    software_interrupt(0x94);
    software_interrupt(0x98);
    *(short *)(iVar5 + -0x58) = sVar2 + 0xb0;
    *(short *)(iVar5 + -0x58) = sVar2 + 0x38;
    sVar2 = sVar2 + -0xa4;
    *(short *)(iVar5 + -0x58) = sVar2;
    software_interrupt(0x84);
    *(short *)(iVar5 + -0x58) = sVar2;
    *(short *)(iVar5 + -0x58) = sVar2;
    software_interrupt(0x78);
    software_interrupt(0x7c);
    software_interrupt(0x80);
    software_interrupt(0x84);
    *(short *)(iVar5 + -0x58) = sVar2;
    *(short *)(iVar5 + -0x58) = sVar2;
    *(short *)(iVar5 + -0x58) = sVar2;
    software_interrupt(0x70);
    *(short *)(iVar5 + -0x58) = sVar2;
    software_interrupt(0x6c);
    software_interrupt(0x70);
    software_interrupt(0x74);
    *(short *)(iVar5 + -0x58) = sVar2;
    *(undefined2 *)(iVar5 + -0x58) = 0xc;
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


