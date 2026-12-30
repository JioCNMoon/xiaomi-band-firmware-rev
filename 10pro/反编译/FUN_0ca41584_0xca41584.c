// FUN_0ca41584 @ 0xca41584  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca41584(undefined4 param_1,undefined2 *param_2,int param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  ushort uVar5;
  int iVar6;
  int unaff_r4;
  int iVar7;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar8;
  undefined4 in_r12;
  undefined4 in_cr7;
  undefined4 in_cr12;
  byte in_stack_0000020a;
  byte in_stack_000002de;
  byte bStack_112;
  
  *(ushort *)(param_3 + 4) = (ushort)*(byte *)(unaff_r4 + 0x1e);
  coprocessor_loadlong(0xf,in_cr7,unaff_r6 + unaff_r7);
  iVar6 = param_4 - unaff_r6;
  bVar1 = *(byte *)(((unaff_r6 + unaff_r7) - unaff_r6) + 0x1e);
  param_2[0x10] = (short)iVar6;
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  coprocessor_storelong(0xf,in_cr7,in_r12);
  iVar7 = iVar6 - (uint)*(byte *)((unaff_r5 - unaff_r6) + 0x1e);
  coprocessor_loadlong(0xf,in_cr7,iVar6);
  coprocessor_loadlong(0xf,in_cr7,iVar7 - (uint)*(byte *)(iVar7 + 0x1e));
  coprocessor_loadlong(0xf,in_cr7,unaff_r8);
  bVar1 = *(byte *)(iVar6 + -0x3d2);
  param_2[0x10] = (short)param_4;
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  coprocessor_loadlong(0xf,in_cr7,iVar6 + -0x3f0);
  *(ushort *)(param_3 + 4) = (ushort)*(byte *)(param_2 + 0x12);
  bVar1 = *(byte *)(param_3 + 0x21);
  param_2[0x10] = (short)param_4;
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  coprocessor_storelong(0xf,in_cr7,unaff_r8 + -0x3f0);
  *(ushort *)(param_3 + 4) = (ushort)*(byte *)(param_3 + 0x21);
  bVar1 = *(byte *)(param_3 + 0x21);
  *param_2 = 0x80;
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  coprocessor_movefromRt(0xf,0xf,in_cr12);
  iVar6 = coprocessor_movefromRt2(0xf,0xf,in_cr12);
  *(ushort *)(param_3 + 4) = (ushort)bRam00000042;
  uVar5 = (ushort)((uint)unaff_r5 >> 0x10);
  *(ushort *)(param_3 + 4) = uVar5 >> 2;
  *(ushort *)(param_3 + 4) = (ushort)bRam000000b2;
  bVar1 = bRam000000b2;
  coprocessor_moveto2(0xf,0xf,(uint)bRam000000b2,unaff_r8 + -0x7e0,in_cr12);
  param_2[0x10] = 0xc0;
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  bVar1 = bRam000000b2;
  coprocessor_moveto2(0xf,0xf,(uint)bRam000000b2,0x94,in_cr12);
  param_2[0x10] = 0xc0;
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  bVar1 = bRam000000b2;
  param_2[0x10] = (short)(unaff_r5 << 2);
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  *(ushort *)(param_3 + 4) = (ushort)bRam000000b2;
  coprocessor_load(0xf,in_cr7,0xc0);
  coprocessor_load(0xf,in_cr7,0x94);
  coprocessor_load(0xf,in_cr7,unaff_r8 + -0x7e0);
  coprocessor_load(0xf,in_cr7,iVar6);
  coprocessor_moveto2(0xf,0xf,(uint)bRamfffffcc2,0xfffffcd0,in_cr12);
  coprocessor_moveto2(0xf,0xf,(uint)bRamfffffcc2,0xfffffca4,in_cr12);
  coprocessor_moveto2(0xf,0xf,(uint)bRamfffffcc2,unaff_r8 + -0xbd0,in_cr12);
  coprocessor_moveto2(0xf,0xf,(uint)bRamfffffcc2,iVar6 + -0x3f0,in_cr12);
  coprocessor_movefromRt(0xf,0xf,in_cr12);
  iVar6 = coprocessor_movefromRt2(0xf,0xf,in_cr12);
  coprocessor_movefromRt(0xf,0xf,in_cr12);
  iVar7 = coprocessor_movefromRt2(0xf,0xf,in_cr12);
  coprocessor_movefromRt(0xf,0xf,in_cr12);
  uVar8 = coprocessor_movefromRt2(0xf,0xf,in_cr12);
  coprocessor_movefromRt(0xf,0xf,in_cr12);
  coprocessor_movefromRt2(0xf,0xf,in_cr12);
  coprocessor_storelong(0xf,in_cr7,iVar6);
  coprocessor_storelong(0xf,in_cr7,iVar7);
  *(ushort *)(param_3 + 4) = (ushort)*(byte *)(iVar7 + -0x3d2);
  coprocessor_storelong(0xf,in_cr7,iVar6 + -0x3b8);
  coprocessor_storelong(0xf,in_cr7,&stack0x000002c0);
  coprocessor_storelong(0xf,in_cr7,uVar8);
  *(ushort *)(param_3 + 4) = (ushort)bStack_112;
  param_2[0x42] = uVar3;
  *(ushort *)(param_3 + 0x58) = (ushort)in_stack_000002de;
  param_2[0x52] = uVar3;
  *(ushort *)(param_3 + 0xd8) = (ushort)in_stack_000002de;
  coprocessor_movefromRt(0xf,0xf,in_cr12);
  iVar7 = coprocessor_movefromRt2(0xf,0xf,in_cr12);
  bVar1 = *(byte *)(iVar7 + 0x1e);
  param_2[0x42] = uVar3;
  *(ushort *)(param_3 + 0x124) = (ushort)bVar1;
  bVar1 = *(byte *)(iVar7 + 0x1e);
  param_2[0x52] = uVar3;
  *(ushort *)(param_3 + 0xdc) = (ushort)bVar1;
  bVar1 = *(byte *)(iVar7 + 0x1e);
  param_2[0x52] = (short)(unaff_r5 << 2);
  *(ushort *)(param_3 + 0x90) = (ushort)bVar1;
  bVar1 = *(byte *)(iVar7 + 0x1e);
  uVar3 = (undefined2)(iVar6 + -0x6dc);
  param_2[0x52] = uVar3;
  *(ushort *)(param_3 + -0x4c) = (ushort)bVar1;
  *(ushort *)(param_3 + -0x138) = (ushort)*(byte *)(iVar7 + 0x1e);
  coprocessor_load(0xf,in_cr7,iVar6 + -0x6dc);
  uVar4 = (undefined2)(iVar6 - 0xaccU);
  param_2[0x52] = uVar4;
  *(ushort *)(param_3 + -0x138) = (ushort)in_stack_0000020a;
  *(short *)(param_3 + -0x138) = (short)uVar5 >> 10;
  uVar2 = iVar6 - 0xaccU & 0x1f;
  bVar1 = *(byte *)(((uint)&stack0x000000f4 >> uVar2 | (int)&stack0x000000f4 << 0x20 - uVar2) + 0x1e
                   );
  param_2[0x52] = uVar4;
  *(ushort *)(param_3 + -0x138) = (ushort)bVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


