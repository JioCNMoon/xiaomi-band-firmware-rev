// FUN_0ca46878 @ 0xca46878  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca46878(undefined2 param_1,int param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  undefined2 uVar3;
  short sVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r4;
  uint unaff_r5;
  undefined1 *unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar8;
  char in_OV;
  undefined1 *in_stack_00000330;
  uint in_stack_000003c0;
  
  *(undefined2 *)(param_2 + 0x20) = param_1;
  uVar3 = SUB42(unaff_r7,0);
  *(undefined2 *)(param_3 + 4) = uVar3;
  uVar7 = unaff_r5 >> 2;
  *(undefined2 *)(param_3 + 4) = uVar3;
  uVar5 = *(undefined2 *)(unaff_r4 + 0x34);
  if ((unaff_r5 >> 1 & 1) != 0 && uVar7 != 0) goto LAB_0ca46eec;
  uVar7 = unaff_r5 >> 0x1a;
  *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = uVar3;
  puVar8 = (undefined1 *)register0x00000054;
  if ((unaff_r5 >> 0x19 & 1) != 0 && uVar7 != 0) goto LAB_0ca46ef4;
  bVar1 = unaff_r6[0x1e];
  *(ushort *)(param_2 + 0x20) = (ushort)(unaff_r5 >> 0x1a);
  *(undefined2 *)(bVar1 + 4) = uVar3;
  in_OV = SBORROW4(unaff_r5,2);
  sVar4 = (short)unaff_r5 + -2;
  *(short *)((byte)unaff_r6[0x1e] + 4) = sVar4;
  uVar5 = 0xaf;
  *(short *)((byte)unaff_r6[0x1e] + 4) = sVar4;
  *(short *)((byte)unaff_r6[0x1e] + 4) = sVar4;
  bVar2 = (in_stack_000003c0 & 0x40000000) != 0;
  unaff_r5 = in_stack_000003c0 << 2;
  *(short *)((byte)unaff_r6[0x1e] + 4) = sVar4;
  if (bVar2 && unaff_r5 != 0) goto LAB_0ca46edc;
  unaff_r7 = in_stack_00000330;
  if (bVar2 && unaff_r5 != 0) goto LAB_0ca46eec;
  do {
    uVar7 = unaff_r5 << 2;
    *(short *)((byte)unaff_r6[0x1e] + 4) = (short)in_stack_00000330;
LAB_0ca46edc:
    uVar6 = (uint)(byte)unaff_r6[0x1e];
    in_OV = SCARRY4(unaff_r5,uVar6);
    unaff_r7 = (undefined1 *)(unaff_r5 + uVar6);
    *(short *)(uVar6 + 4) = (short)unaff_r7;
LAB_0ca46eec:
    bVar1 = unaff_r6[0x1e];
    *(short *)((int)register0x00000054 + 0x250) = (short)uVar7;
    *(short *)(bVar1 + 4) = (short)unaff_r7;
    puVar8 = (undefined1 *)register0x00000054;
LAB_0ca46ef4:
    do {
      do {
      } while (in_OV == '\0');
      bVar1 = unaff_r6[0x1e];
      *(undefined2 *)(puVar8 + 0x360) = uVar5;
      *(short *)(bVar1 + 4) = (short)unaff_r7;
      unaff_r7 = (undefined1 *)0x0;
      *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
    } while (in_OV == '\0');
    *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
    *(undefined2 *)(puVar8 + 0x390) = uVar5;
    *(undefined2 *)((byte)puVar8[0x25e] + 4) = 0;
    unaff_r6 = puVar8 + 0x2e0;
    unaff_r5 = unaff_r5 << 10;
    *(undefined2 *)((byte)puVar8[0x2fe] + 4) = 0;
    in_stack_00000330 = puVar8 + 0x2d0;
    uVar3 = SUB42(in_stack_00000330,0);
    *(undefined2 *)((byte)puVar8[0x2fe] + 4) = uVar3;
    *(undefined2 *)(puVar8 + 0x370) = uVar5;
    *(undefined2 *)((byte)puVar8[0x2fe] + 4) = uVar3;
    register0x00000054 = (BADSPACEBASE *)(puVar8 + -0x50);
    *(undefined2 *)((byte)puVar8[0x2fe] + 4) = uVar3;
  } while (in_OV == '\0');
  bVar1 = puVar8[0x2fe];
  *(undefined2 *)(bVar1 + 4) = uVar3;
  *(undefined1 **)(puVar8 + -0x54) = unaff_r6;
  *(undefined4 *)(puVar8 + -0x58) = 0;
  *(uint *)(puVar8 + -0x5c) = (uint)bVar1;
  *(undefined2 *)((byte)puVar8[0x2fe] + 4) = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


