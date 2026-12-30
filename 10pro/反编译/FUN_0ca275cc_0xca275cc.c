// FUN_0ca275cc @ 0xca275cc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca275cc(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined2 uVar1;
  short sVar2;
  ushort uVar3;
  int unaff_r5;
  undefined4 unaff_r7;
  int unaff_r8;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr13;
  
  uVar3 = (ushort)((uint)param_4 >> 0x10);
  *(ushort *)(param_2 + 0x20) = uVar3 >> 0xd;
  uVar1 = (undefined2)unaff_r7;
  *(undefined2 *)(param_3 + 4) = uVar1;
  coprocessor_loadlong(0xf,in_cr7,*(ushort *)(unaff_r5 + 0x34) + 0x3f4);
  coprocessor_loadlong(0xf,in_cr7,unaff_r8 + 0x3f4);
  coprocessor_loadlong(0xf,in_cr7,in_r12 + 0x3f4);
  coprocessor_moveto(0xf,0,7,unaff_r7,in_cr0,in_cr13);
  *(undefined2 *)(param_3 + 4) = uVar1;
  coprocessor_loadlong(0xf,in_cr7,in_r12 + 0x7e8);
  *(short *)(param_2 + 0x20) = (short)param_4;
  *(undefined2 *)(param_3 + 4) = uVar1;
  *(undefined2 *)(param_3 + 4) = uVar1;
  *(ushort *)(param_2 + 0x20) = uVar3 >> 0xd;
  *(undefined2 *)(param_3 + 4) = uVar1;
  *(undefined2 *)(param_3 + 4) = uVar1;
  *(undefined2 *)(param_3 + 4) = uVar1;
  coprocessor_loadlong(0xf,in_cr7,unaff_r8 + 0x7e8);
  *(undefined2 *)(param_3 + 4) = uVar1;
  *(ushort *)(param_2 + 0x20) = uVar3 >> 0xd;
  *(undefined2 *)(param_3 + 4) = uVar1;
  sVar2 = (short)(unaff_r5 >> 0x1a);
  *(short *)(param_3 + 4) = sVar2;
  coprocessor_storelong(0xf,in_cr7,unaff_r5 * 0x40 + 0x3f4);
  *(short *)(param_3 + 4) = sVar2;
  *(undefined2 *)(param_3 + 4) = 0;
  coprocessor_load(0xf,in_cr7,unaff_r8 + 0x7e8);
  *(undefined2 *)(param_3 + 4) = 0;
  coprocessor_load(0xf,in_cr7,unaff_r5 * 0x40 + 0x3f4);
  *(undefined2 *)(param_3 + 4) = 0;
                    /* WARNING: Read-only address (ram,0x0ca277a8) is written */
  uRam0ca277a8 = uVar3 >> 0xd;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
                    /* WARNING: Read-only address (ram,0x0ca27850) is written */
  uRam0ca27850 = uVar3 >> 0xd;
                    /* WARNING: Read-only address (ram,0x0ca2775c) is written */
  uRam0ca2775c = 0;
                    /* WARNING: Read-only address (ram,0x0ca27830) is written */
  uRam0ca27830 = uVar3 >> 0xd;
                    /* WARNING: Read-only address (ram,0x0ca27784) is written */
  _LAB_0ca27784 = 0;
                    /* WARNING: Read-only address (ram,0x0ca277ec) is written */
  uRam0ca277ec = (short)(unaff_r5 << 10);
                    /* WARNING: Read-only address (ram,0x0ca27a54) is written */
                    /* WARNING: Read-only address (ram,0x0ca27a54) is written */
                    /* WARNING: Read-only address (ram,0x0ca27a54) is written */
                    /* WARNING: Read-only address (ram,0x0ca27a54) is written */
                    /* WARNING: Read-only address (ram,0x0ca27a54) is written */
  uRam0ca27a54 = 0;
  coprocessor_storelong(0xf,in_cr7,0xfffffc0c);
  coprocessor_storelong(0xf,in_cr7,unaff_r5 * 0x4000 + -0x3f4);
  coprocessor_storelong(0xf,in_cr7,unaff_r8 + 0x3f4);
  coprocessor_storelong(0xf,in_cr7,in_r12 + 0x3f4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


