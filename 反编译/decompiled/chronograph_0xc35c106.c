/* chronograph @ 0xc35c106 */

/* WARNING: Control flow encountered bad instruction data */

void chronograph(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint *unaff_r4;
  int unaff_r5;
  uint uVar2;
  int unaff_r6;
  uint uVar3;
  uint in_lr;
  
  uVar1 = in_lr & (uint)(unaff_r6 << 4) >> 0x1e;
  uVar3 = (uint)*(byte *)(uVar1 + unaff_r6);
  uVar2 = unaff_r5 >> 0xb8;
  *(ushort *)(uVar1 + 0x28) = (ushort)*(byte *)(uVar1 + unaff_r6);
  *(uint *)(uVar2 + uVar3) = uVar1;
  *unaff_r4 = param_3;
  unaff_r4[1] = uVar1;
  unaff_r4[2] = (uint)unaff_r4;
  unaff_r4[3] = uVar2;
  unaff_r4[4] = uVar3;
  *unaff_r4 = unaff_r6 << 4;
  unaff_r4[1] = uVar1;
  unaff_r4[2] = (uint)unaff_r4;
  unaff_r4[3] = uVar2;
  unaff_r4[4] = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

