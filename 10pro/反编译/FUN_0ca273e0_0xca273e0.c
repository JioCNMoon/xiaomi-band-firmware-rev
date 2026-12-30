// FUN_0ca273e0 @ 0xca273e0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca273e0(undefined4 param_1,ushort *param_2,int param_3,uint param_4)

{
  undefined2 uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined1 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r8;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined4 in_cr13;
  
  coprocessor_moveto(0xf,6,7,unaff_r7,in_cr0,in_cr13);
  *(undefined1 *)(param_4 + unaff_r5) = unaff_r4;
  coprocessor_moveto(0xf,6,7,unaff_r7,in_cr4,in_cr13);
  *(undefined1 *)((param_4 >> 0x1d) + unaff_r6) = unaff_r4;
  uVar1 = (undefined2)unaff_r7;
  *(undefined2 *)(param_3 + 4) = uVar1;
  coprocessor_moveto(0xf,6,7,unaff_r7,in_cr0,in_cr13);
  uVar3 = (ushort)(param_4 >> 0x10);
  param_2[0x10] = uVar3 >> 0xd;
  *(undefined2 *)(param_3 + 4) = uVar1;
  *(undefined2 *)(param_3 + 4) = uVar1;
  *(undefined2 *)(param_3 + 4) = uVar1;
  uVar2 = (ushort)param_4;
  param_2[0x10] = uVar2;
  *(undefined2 *)(param_3 + 4) = uVar1;
  *(undefined2 *)(param_3 + 4) = uVar1;
  uRam0000002c = param_4 >> 0x1d;
  *(undefined2 *)(param_3 + 4) = uVar1;
  param_2[0x10] = uVar3 >> 0xd;
  *(undefined2 *)(param_3 + 4) = uVar1;
  *(uint *)(unaff_r7 + 0x34) = param_4 >> 0x1d;
  param_2[0x10] = uVar2;
  *(undefined2 *)(param_3 + 4) = uVar1;
  param_2[0x20] = 0;
  param_2[0x21] = 0;
  *param_2 = uVar3 >> 0xd;
  *(undefined2 *)(param_3 + 4) = uVar1;
  uRam00000040 = 0;
  *param_2 = (ushort)param_2;
  *(undefined2 *)(param_3 + 4) = uVar1;
  *(undefined4 *)(param_4 + 0x48) = 0;
  *param_2 = uVar3 >> 0xd;
  *(undefined2 *)(param_3 + 4) = uVar1;
  *(uint *)(param_4 + 0x4c) = param_4 >> 0x1d;
  coprocessor_moveto(0xf,3,7,unaff_r7,in_cr12,in_cr13);
  *(undefined4 *)(unaff_r7 + 0x4c) = 0;
  uRam00000054 = param_4 >> 0x1d;
  *param_2 = uVar3 >> 0xd;
  *(undefined2 *)(param_3 + 4) = uVar1;
  param_2[0x10] = uVar2;
  *(undefined2 *)(param_3 + 4) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x5c) = 0;
  *(undefined2 *)(param_3 + 4) = uVar1;
  coprocessor_movefromRt(0xf,2,7,in_cr8,in_cr13);
  uVar4 = coprocessor_movefromRt(0xf,2,7,in_cr12,in_cr13);
  param_2[0x10] = uVar2;
  *(short *)(param_3 + 4) = (short)uVar4;
  coprocessor_movefromRt(0xf,2,7,in_cr8,in_cr13);
  uVar4 = coprocessor_movefromRt(0xf,2,7,in_cr12,in_cr13);
  param_2[0x10] = uVar2;
  *(short *)(param_3 + 4) = (short)uVar4;
  coprocessor_movefromRt(0xf,2,7,in_cr8,in_cr13);
  uVar4 = coprocessor_movefromRt(0xf,2,7,in_cr12,in_cr13);
  *(short *)(param_3 + 4) = (short)uVar4;
  uVar4 = coprocessor_movefromRt(0xf,2,7,in_cr8,in_cr13);
  param_2[0x10] = uVar3 >> 0xd;
  *(short *)(param_3 + 4) = (short)uVar4;
  coprocessor_movefromRt(0xf,2,7,in_cr4,in_cr13);
  uVar5 = coprocessor_movefromRt(0xf,2,7,in_cr8,in_cr13);
  param_2[0x10] = uVar3 >> 0xd;
  *(short *)(param_3 + 4) = (short)uVar5;
  uVar4 = *(undefined4 *)(param_2 + 0x2e);
  *param_2 = uVar3 >> 0xd;
  *(short *)(param_3 + 4) = (short)uVar5;
  *(undefined2 *)(param_3 + 4) = 0;
  *(char *)((int)param_2 + 3) = (char)uVar4;
  *(undefined2 *)(param_3 + 4) = 0;
  *(char *)(param_3 + 0x12) = (char)uVar4;
  coprocessor_moveto(0xf,1,7,0,in_cr12,in_cr13);
  iVar6 = coprocessor_movefromRt(0xf,1,7,in_cr0,in_cr13);
  param_2[0x10] = uVar2;
  coprocessor_moveto(0xf,1,7,iVar6,in_cr12,in_cr13);
  uRam00000020 = (ushort)*(byte *)(iVar6 + 0x12);
  *(ushort *)(*(byte *)(iVar6 + 0x12) + 6) = uRam00000020;
  param_2[0x10] = uVar2;
  *(ushort *)(iVar6 + 10) = uVar3 >> 0xd;
  uRam000000cf = uVar3 >> 0xd;
  *param_2 = uVar3 >> 0xd;
  *(short *)(param_4 + 0x24) = (short)&stack0x000002c0;
  coprocessor_moveto(0xf,0,7,0,in_cr8,in_cr13);
  *(short *)((param_4 >> 0x1d) + 0x26) = (short)&stack0x000002c0;
  coprocessor_moveto(0xf,0,7,0,in_cr12,in_cr13);
  coprocessor_moveto(0xf,0,7,0,in_cr8,in_cr13);
  coprocessor_moveto(0xf,0,7,0,in_cr12,in_cr13);
  param_2[0x10] = uVar3 >> 0xd;
  *param_2 = uVar3 >> 0xd;
  param_2[0x10] = uVar3 >> 0xd;
  coprocessor_loadlong(0xf,in_cr7,unaff_r8 + 0x3f4);
  coprocessor_loadlong(0xf,in_cr7,in_r12 + 0x3f4);
  coprocessor_moveto(0xf,0,7,0,in_cr0,in_cr13);
  coprocessor_moveto(0xf,0,7,0,in_cr4,in_cr13);
  param_2[0x10] = uVar2;
  coprocessor_moveto(0xf,0,7,0,in_cr0,in_cr13);
  param_2[0x10] = uVar3 >> 0xd;
  coprocessor_loadlong(0xf,in_cr7,uRam00000034 + 0x3f4);
  coprocessor_loadlong(0xf,in_cr7,unaff_r8 + 0x7e8);
  coprocessor_loadlong(0xf,in_cr7,in_r12 + 0x7e8);
  coprocessor_moveto(0xf,0,7,0,in_cr0,in_cr13);
  coprocessor_loadlong(0xf,in_cr7,in_r12 + 0xbdc);
  param_2[0x10] = uVar2;
  param_2[0x10] = uVar3 >> 0xd;
  coprocessor_loadlong(0xf,in_cr7,unaff_r8 + 0xbdc);
  param_2[0x10] = uVar3 >> 0xd;
  coprocessor_storelong(0xf,in_cr7,0x3f4);
  coprocessor_load(0xf,in_cr7,unaff_r8 + 0xbdc);
  coprocessor_load(0xf,in_cr7,0x3f4);
                    /* WARNING: Read-only address (ram,0x0ca277a8) is written */
  _UNK_0ca277a8 = uVar3 >> 0xd;
  uRam000000b3 = 0;
                    /* WARNING: Read-only address (ram,0x0ca27850) is written */
  _UNK_0ca27850 = uVar3 >> 0xd;
                    /* WARNING: Read-only address (ram,0x0ca2775c) is written */
  _UNK_0ca2775c = 0;
                    /* WARNING: Read-only address (ram,0x0ca27830) is written */
  _UNK_0ca27830 = uVar3 >> 0xd;
                    /* WARNING: Read-only address (ram,0x0ca27784) is written */
  _UNK_0ca27784 = 0;
                    /* WARNING: Read-only address (ram,0x0ca277ec) is written */
  _UNK_0ca277ec = 0;
                    /* WARNING: Read-only address (ram,0x0ca27a54) is written */
                    /* WARNING: Read-only address (ram,0x0ca27a54) is written */
                    /* WARNING: Read-only address (ram,0x0ca27a54) is written */
                    /* WARNING: Read-only address (ram,0x0ca27a54) is written */
                    /* WARNING: Read-only address (ram,0x0ca27a54) is written */
  _UNK_0ca27a54 = 0;
  coprocessor_storelong(0xf,in_cr7,0xfffffc0c);
  coprocessor_storelong(0xf,in_cr7,0xfffffc0c);
  coprocessor_storelong(0xf,in_cr7,unaff_r8 + 0x7e8);
  coprocessor_storelong(0xf,in_cr7,in_r12 + 0x7e8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


