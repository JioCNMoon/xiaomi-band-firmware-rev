// FUN_0ca45b80 @ 0xca45b80  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca46126) */

void FUN_0ca45b80(ushort param_1,uint *param_2,int param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  uint unaff_r5;
  uint uVar4;
  int *piVar5;
  uint unaff_r6;
  uint unaff_r7;
  undefined4 in_r12;
  bool in_ZR;
  bool in_CY;
  uint *puVar6;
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
  
  if (!in_CY || in_ZR) {
    unaff_r7 = unaff_r5 >> 0x12;
  }
  *(short *)(param_3 + 4) = (short)unaff_r7;
  *param_2 = unaff_r5;
  param_2[1] = unaff_r6;
  param_2[2] = unaff_r7;
  puVar6 = param_2 + 3;
  *(ushort *)(param_3 + 4) = (ushort)*(byte *)(unaff_r5 + 0x1e);
  *(int *)param_3 = param_3;
  *(int *)(param_3 + 4) = param_4;
  *(undefined1 **)(param_3 + 8) = &stack0x000002c0;
  *(uint *)(param_3 + 0xc) = unaff_r5;
  *(uint *)(param_3 + 0x10) = unaff_r6;
  uVar4 = unaff_r5 + param_3;
  *(ushort *)(param_3 + 4) = (ushort)*(byte *)(unaff_r5 + 0x1e);
  bVar1 = *(byte *)(uVar4 + 0x1e);
  piVar5 = (int *)(uVar4 >> 0x1a);
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  *piVar5 = param_3;
  piVar5[1] = param_4;
  piVar5[2] = (int)piVar5;
  piVar5[3] = unaff_r6;
  piVar5[4] = (uint)bVar1;
  bVar1 = *(byte *)((int)piVar5 + 0x1e);
  if (piVar5 == (int *)0x0 || SCARRY4(unaff_r5,param_3)) {
    bVar1 = *(byte *)((int)piVar5 + 0x1e);
    coprocessor_storelong(0xf,in_cr7,in_r12);
  }
  else {
    if (!SCARRY4(unaff_r5,param_3)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    coprocessor_function2(0xf,0xf,5,in_cr7,in_cr4,in_cr15);
    *(ushort *)puVar6 = param_1;
    *(ushort *)(param_3 + 4) = (ushort)bVar1;
    FloatVectorPairwiseMax(in_d16,in_d31,2);
  }
  software_interrupt(0xfc);
  *(ushort *)puVar6 = (ushort)bRam000000a2;
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  software_interrupt(0xfc);
  *(ushort *)puVar6 = (ushort)bRam000000a2;
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  software_interrupt(0xfc);
  uVar2 = (ushort)(uVar4 >> 0x10) & 0xfc00;
  *(ushort *)(param_3 + 4) = uVar2;
  *(ushort *)(param_3 + 4) = uVar2;
  *(ushort *)(param_3 + 4) = uVar2;
  *(ushort *)puVar6 = (ushort)bRam000000a2;
  *(ushort *)(param_3 + 4) = uVar2;
  sVar3 = (short)param_4 + 0x174;
  *(short *)(param_2 + 0xb) = sVar3;
  *(ushort *)(param_3 + 4) = uVar2;
  software_interrupt(0xd8);
  *(ushort *)(param_3 + 4) = uVar2;
  *(ushort *)puVar6 = (ushort)in_stack_000002de;
  *(ushort *)(param_3 + 4) = uVar2;
  software_interrupt(0xcc);
  *(ushort *)(param_2 + 0xb) = (ushort)in_stack_0000035a;
  *(ushort *)(param_3 + 4) = uVar2;
  *(ushort *)puVar6 = (ushort)in_stack_00000402;
  *(ushort *)(param_3 + 4) = uVar2;
  *(short *)(param_2 + 0xb) = sVar3;
  *(ushort *)(param_3 + 4) = uVar2;
  *(ushort *)(param_2 + 0xb) = (ushort)in_stack_00000592;
  *(ushort *)(param_3 + 4) = uVar2;
  *(ushort *)(param_3 + 4) = uVar2;
  *(ushort *)(param_2 + 0xb) = (ushort)in_stack_00000676;
  *(ushort *)(param_3 + 4) = uVar2 + 0x48;
  software_interrupt(0xa0);
  sVar3 = uVar2 + 0x128;
  software_interrupt(0xa4);
  *(short *)(param_3 + -0x58) = sVar3;
  *(ushort *)puVar6 = (ushort)in_stack_00000676;
  *(short *)(param_3 + -0x58) = sVar3;
  *(short *)(param_3 + -0x58) = sVar3;
  software_interrupt(0x90);
  uRam000000ae = (ushort)in_stack_00000676;
  *(short *)(param_3 + -0x58) = sVar3;
  software_interrupt(0x8c);
  software_interrupt(0x90);
  software_interrupt(0x94);
  software_interrupt(0x98);
  *(ushort *)(param_3 + -0x58) = uVar2 + 0xb0;
  *(ushort *)(param_3 + -0x58) = uVar2 + 0x38;
  sVar3 = uVar2 - 0xa4;
  *(short *)(param_3 + -0x58) = sVar3;
  software_interrupt(0x84);
  *(short *)(param_3 + -0x58) = sVar3;
  *(short *)(param_3 + -0x58) = sVar3;
  software_interrupt(0x78);
  software_interrupt(0x7c);
  software_interrupt(0x80);
  software_interrupt(0x84);
  *(short *)(param_3 + -0x58) = sVar3;
  *(short *)(param_3 + -0x58) = sVar3;
  *(short *)(param_3 + -0x58) = sVar3;
  software_interrupt(0x70);
  *(short *)(param_3 + -0x58) = sVar3;
  software_interrupt(0x6c);
  software_interrupt(0x70);
  software_interrupt(0x74);
  *(short *)(param_3 + -0x58) = sVar3;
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


