// FUN_0ca4164c @ 0xca4164c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca4164c(undefined4 param_1,int param_2,int param_3,undefined2 param_4)

{
  byte bVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  int unaff_r4;
  int iVar5;
  undefined4 unaff_r5;
  int unaff_r8;
  undefined4 uVar6;
  int in_r12;
  undefined4 in_cr7;
  undefined4 in_cr12;
  byte in_stack_0000020a;
  byte in_stack_000002de;
  byte bStack_112;
  
  coprocessor_load(0xf,in_cr7,unaff_r4);
  coprocessor_load(0xf,in_cr7,unaff_r8);
  coprocessor_load(0xf,in_cr7,in_r12);
  coprocessor_moveto2(0xf,0xf,(uint)*(byte *)(unaff_r4 + -0x3d2),param_1,in_cr12);
  coprocessor_moveto2(0xf,0xf,(uint)*(byte *)(unaff_r4 + -0x3d2),unaff_r4 + -0x3f0,in_cr12);
  coprocessor_moveto2(0xf,0xf,(uint)*(byte *)(unaff_r4 + -0x3d2),unaff_r8 + -0x3f0,in_cr12);
  coprocessor_moveto2(0xf,0xf,(uint)*(byte *)(unaff_r4 + -0x3d2),in_r12 + -0x3f0,in_cr12);
  coprocessor_movefromRt(0xf,0xf,in_cr12);
  iVar4 = coprocessor_movefromRt2(0xf,0xf,in_cr12);
  coprocessor_movefromRt(0xf,0xf,in_cr12);
  iVar5 = coprocessor_movefromRt2(0xf,0xf,in_cr12);
  coprocessor_movefromRt(0xf,0xf,in_cr12);
  uVar6 = coprocessor_movefromRt2(0xf,0xf,in_cr12);
  coprocessor_movefromRt(0xf,0xf,in_cr12);
  coprocessor_movefromRt2(0xf,0xf,in_cr12);
  coprocessor_storelong(0xf,in_cr7,iVar4);
  coprocessor_storelong(0xf,in_cr7,iVar5);
  *(ushort *)(param_3 + 4) = (ushort)*(byte *)(iVar5 + -0x3d2);
  coprocessor_storelong(0xf,in_cr7,iVar4 + -0x3b8);
  coprocessor_storelong(0xf,in_cr7,&stack0x000002c0);
  coprocessor_storelong(0xf,in_cr7,uVar6);
  *(ushort *)(param_3 + 4) = (ushort)bStack_112;
  uVar3 = (undefined2)(iVar4 + -0x6dc);
  *(undefined2 *)(param_2 + 0x84) = uVar3;
  *(ushort *)(param_3 + 0x58) = (ushort)in_stack_000002de;
  *(undefined2 *)(param_2 + 0xa4) = uVar3;
  *(ushort *)(param_3 + 0xd8) = (ushort)in_stack_000002de;
  coprocessor_movefromRt(0xf,0xf,in_cr12);
  iVar5 = coprocessor_movefromRt2(0xf,0xf,in_cr12);
  bVar1 = *(byte *)(iVar5 + 0x1e);
  *(undefined2 *)(param_2 + 0x84) = uVar3;
  *(ushort *)(param_3 + 0x124) = (ushort)bVar1;
  bVar1 = *(byte *)(iVar5 + 0x1e);
  *(undefined2 *)(param_2 + 0xa4) = uVar3;
  *(ushort *)(param_3 + 0xdc) = (ushort)bVar1;
  bVar1 = *(byte *)(iVar5 + 0x1e);
  *(undefined2 *)(param_2 + 0xa4) = param_4;
  *(ushort *)(param_3 + 0x90) = (ushort)bVar1;
  bVar1 = *(byte *)(iVar5 + 0x1e);
  *(undefined2 *)(param_2 + 0xa4) = uVar3;
  *(ushort *)(param_3 + -0x4c) = (ushort)bVar1;
  *(ushort *)(param_3 + -0x138) = (ushort)*(byte *)(iVar5 + 0x1e);
  coprocessor_load(0xf,in_cr7,iVar4 + -0x6dc);
  uVar3 = (undefined2)(iVar4 - 0xaccU);
  *(undefined2 *)(param_2 + 0xa4) = uVar3;
  *(ushort *)(param_3 + -0x138) = (ushort)in_stack_0000020a;
  *(short *)(param_3 + -0x138) = (short)((int)unaff_r5 >> 0x1a);
  uVar2 = iVar4 - 0xaccU & 0x1f;
  bVar1 = *(byte *)(((uint)&stack0x000000f4 >> uVar2 | (int)&stack0x000000f4 << 0x20 - uVar2) + 0x1e
                   );
  *(undefined2 *)(param_2 + 0xa4) = uVar3;
  *(ushort *)(param_3 + -0x138) = (ushort)bVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


