// FUN_0ca45434 @ 0xca45434  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca46126) */

void FUN_0ca45434(uint param_1,ushort *param_2,int param_3,ushort param_4)

{
  code *pcVar1;
  byte bVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  ushort uVar6;
  undefined1 *unaff_r4;
  uint unaff_r5;
  undefined2 unaff_r7;
  undefined4 uVar7;
  int unaff_r8;
  char in_NG;
  bool in_ZR;
  undefined1 in_CY;
  char in_OV;
  bool bVar8;
  undefined4 in_cr7;
  undefined8 in_d16;
  undefined8 in_d31;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000080;
  undefined2 in_stack_00000220;
  byte in_stack_0000022f;
  ushort *in_stack_00000270;
  byte in_stack_000002de;
  byte in_stack_0000035a;
  int in_stack_000003d0;
  byte in_stack_00000402;
  byte in_stack_00000592;
  byte in_stack_00000676;
  
  uVar4 = (ushort)param_1;
  if (in_ZR == false) {
    in_CY = (unaff_r5 & 0x40) != 0;
    in_ZR = (unaff_r5 & 0x3f) == 0;
    *(undefined2 *)(param_3 + 4) = unaff_r7;
    if ((bool)in_CY) {
      param_2[0x10] = param_4;
      *(undefined2 *)(param_3 + 4) = unaff_r7;
      *(undefined2 *)(param_3 + 4) = unaff_r7;
      *(short *)(param_3 + 4) = (short)((int)&stack0x00000020 >> 2);
      param_2[0x10] = uVar4;
      *(ushort *)(param_3 + 4) = (ushort)in_stack_0000003c._2_1_;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0x80,0xca45ca4);
      (*pcVar1)();
    }
  }
  else {
    unaff_r4 = &stack0x000002c0;
    *(undefined2 *)(param_3 + 4) = unaff_r7;
    if (in_ZR || in_NG != in_OV) {
      bVar8 = unaff_r5 >> 0x12 == 0;
      *(undefined2 *)(param_3 + 4) = unaff_r7;
      if (!bVar8 && in_OV == '\0') {
        do {
          *param_2 = uVar4;
          *(undefined2 *)(param_3 + 4) = unaff_r7;
        } while (bVar8 || in_OV != '\0');
        *(undefined2 *)(param_3 + 4) = unaff_r7;
        software_interrupt(0x54);
        bVar2 = *(byte *)(unaff_r5 + 0x1e);
        *(undefined2 *)(param_3 + 4) = unaff_r7;
        *(undefined2 *)(param_3 + 4) = unaff_r7;
        uVar7 = *(undefined4 *)(unaff_r8 + 0xfae);
        *param_2 = uVar4;
        *(short *)(param_3 + 4) = (short)uVar7;
        uVar6 = (ushort)(unaff_r5 >> 0x10);
        *(ushort *)(param_3 + 4) = uVar6 >> 2;
        coprocessor_load(0xf,in_cr7,param_1 - 0x2b8);
        *param_2 = uVar4;
        *(ushort *)(param_3 + 4) = uVar6 >> 2;
        coprocessor_load(0xf,in_cr7,unaff_r8 + -0x2b8);
        param_2[0x10] = uVar4;
        *(ushort *)(param_3 + 4) = uVar6 >> 2;
        coprocessor_load(0xf,in_cr7,param_1 - 0x2b8);
        software_interrupt(0xf0);
        FloatVectorPairwiseMin(in_d16,in_d31,2);
        *param_2 = (ushort)*(byte *)(bVar2 + 0x1e);
        *(undefined2 *)(param_3 + 4) = 0x94;
        software_interrupt(0xfc);
        sVar3 = (short)unaff_r5 * 0x400;
        *(short *)(param_3 + 4) = sVar3;
        *(short *)(param_3 + 4) = sVar3;
        *(short *)(param_3 + 4) = sVar3;
        *param_2 = (ushort)*(byte *)(bVar2 + 0x1e);
        *(short *)(param_3 + 4) = sVar3;
        uVar4 = (uVar6 >> 2) + 0x174;
        param_2[0x10] = uVar4;
        *(short *)(param_3 + 4) = sVar3;
        software_interrupt(0xd8);
        *(short *)(param_3 + 4) = sVar3;
        *param_2 = (ushort)in_stack_000002de;
        *(short *)(param_3 + 4) = sVar3;
        software_interrupt(0xcc);
        param_2[0x10] = (ushort)in_stack_0000035a;
        *(short *)(param_3 + 4) = sVar3;
        *param_2 = (ushort)in_stack_00000402;
        *(short *)(param_3 + 4) = sVar3;
        param_2[0x10] = uVar4;
        *(short *)(param_3 + 4) = sVar3;
        param_2[0x10] = (ushort)in_stack_00000592;
        *(short *)(param_3 + 4) = sVar3;
        *(short *)(param_3 + 4) = sVar3;
        param_2[0x10] = (ushort)in_stack_00000676;
        *(short *)(param_3 + 4) = sVar3 + 0x48;
        software_interrupt(0xa0);
        sVar5 = sVar3 + 0x128;
        software_interrupt(0xa4);
        *(short *)(param_3 + -0x58) = sVar5;
        *param_2 = (ushort)in_stack_00000676;
        *(short *)(param_3 + -0x58) = sVar5;
        *(short *)(param_3 + -0x58) = sVar5;
        software_interrupt(0x90);
        uRam000000ae = (ushort)in_stack_00000676;
        *(short *)(param_3 + -0x58) = sVar5;
        software_interrupt(0x8c);
        software_interrupt(0x90);
        software_interrupt(0x94);
        software_interrupt(0x98);
        *(short *)(param_3 + -0x58) = sVar3 + 0xb0;
        *(short *)(param_3 + -0x58) = sVar3 + 0x38;
        sVar3 = sVar3 + -0xa4;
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
      goto LAB_0ca44d0c;
    }
  }
  if ((bool)in_CY && !in_ZR) {
    param_2[0xb] = uVar4;
    do {
      *(ushort *)(param_3 + 2) = (ushort)param_1;
      param_2[0x10] = (ushort)param_1;
      *(undefined2 *)(param_3 + 4) = unaff_r7;
      *(short *)(unaff_r4 + 2) = (short)unaff_r4;
      param_1 = (uint)*(byte *)(param_3 + 0x1b);
      *(undefined2 *)(param_3 + 4) = unaff_r7;
    } while( true );
  }
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  if (in_OV != '\0') {
    param_2[0x10] = uVar4;
    *(undefined2 *)(param_3 + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(ushort *)(param_3 + 4) = (ushort)(bRam0000001e >> 2);
LAB_0ca44d0c:
  *(undefined2 *)(param_3 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


