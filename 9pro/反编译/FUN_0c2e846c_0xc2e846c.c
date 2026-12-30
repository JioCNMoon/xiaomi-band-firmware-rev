// FUN_0c2e846c @ 0xc2e846c  (thumb)

/* WARNING: Instruction at (ram,0x0c2e8502) overlaps instruction at (ram,0x0c2e8500)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2e846c(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_r3;
  uint *puVar3;
  int *unaff_r5;
  uint unaff_r7;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 in_lr;
  uint in_stack_00000000;
  uint in_stack_00000004;
  uint *in_stack_00000008;
  uint in_stack_0000000c;
  undefined4 *in_stack_00000010;
  uint *in_stack_00000014;
  uint *in_stack_00000018;
  uint in_stack_0000001c;
  undefined4 *in_stack_00000050;
  undefined4 *in_stack_000000c4;
  undefined4 *in_stack_00000140;
  undefined4 *in_stack_00000198;
  
  puVar4 = &stack0x00000014;
  puVar3 = (uint *)-in_r3;
  if ((int)(in_stack_0000000c - 0x6e) < 0) {
    puVar4 = &stack0x0000001c;
    in_stack_00000050 = in_stack_00000010;
    if (unaff_r7 != 0) {
LAB_0c2e84a0:
      in_stack_00000140 = in_stack_00000010;
      puVar3 = in_stack_00000018;
      in_stack_00000008 = in_stack_00000014;
      if (in_stack_00000004 == 0) {
LAB_0c2e84b6:
        in_stack_00000000 = (uint)*(ushort *)((int)in_stack_00000010 + 0x16);
        *puVar3 = (uint)in_stack_00000014;
        puVar3[1] = (uint)in_stack_00000010;
        puVar3 = puVar3 + 2;
        in_stack_0000000c = (uint)*(ushort *)(in_stack_00000004 + 0x18);
        *in_stack_00000014 = in_stack_00000000;
        in_stack_00000014[1] = (uint)in_stack_00000014;
        in_stack_00000014[2] = (uint)puVar3;
        in_stack_00000014[3] = in_stack_0000000c;
        in_stack_00000014[4] = (uint)unaff_r5;
        in_stack_00000014[5] = unaff_r7;
        in_stack_00000004 = (uint)*(ushort *)(unaff_r5 + 6);
        *in_stack_00000014 = in_stack_00000000;
        in_stack_00000014[1] = in_stack_00000004;
        in_stack_00000014[2] = (uint)in_stack_00000014;
        in_stack_00000014[3] = in_stack_0000000c;
        in_stack_00000014[4] = (uint)in_stack_00000010;
        goto LAB_0c2e84dc;
      }
      puVar3 = (uint *)(in_stack_00000000 >> 0x11);
      puVar5 = puVar4;
      if (unaff_r5 != (int *)0x0) {
        puVar3 = (uint *)(in_stack_00000000 >> 0x11);
        in_stack_00000198 = in_stack_00000010;
        *puVar3 = in_stack_00000000;
        puVar3[1] = in_stack_00000004;
        puVar3[2] = (uint)in_stack_00000014;
        puVar3[3] = (uint)in_stack_00000010;
        puVar3[4] = unaff_r7;
        puVar3 = puVar3 + 5;
        goto LAB_0c2e84b6;
      }
      goto LAB_0c2e84e2;
    }
    if (-1 < (int)(in_stack_0000000c - 0x6e)) {
      if ((char)*in_stack_00000018 == '\x01') {
        in_stack_0000001c = (uint)bRam200c9ab5;
        FUN_0c06b0e8(6,0x2c6e970d,_FUN_0c2e85b0,0x2c6ebf6f);
        if (bRam200c9ab5 == 0) {
          FUN_0c2e82cc(0x200d14c1);
          func_0x0c4349c0(0x200d14c1,0,0xff);
        }
      }
      return;
    }
    puVar3 = in_stack_00000018;
    if (in_stack_00000000 == 0) {
      in_stack_000000c4 = in_stack_00000010;
      uRam00000000 = in_stack_00000000;
      uRam00000008 = 0;
      in_stack_00000000 = 0xc;
      piRam00000004 = unaff_r5;
      goto LAB_0c2e84a0;
    }
code_r0x0c2e84fe:
    uVar1 = bg_grad_stop(0x2201,&UNK_0c3681e5,puVar3);
    *in_stack_00000010 = uVar1;
    in_stack_00000000 = in_stack_0000000c;
    puVar5 = puVar4;
  }
  else {
LAB_0c2e84dc:
    puVar4[0xc2] = in_stack_00000010;
    puVar5 = puVar4;
    if (-1 < (int)(in_stack_0000000c - 0x6e)) {
      *(undefined2 *)(unaff_r7 + 10) = 0x1e;
      *(undefined **)(unaff_r7 + 0x18) = &UNK_0c43b139;
      *(undefined **)(unaff_r7 + 0x24) = &UNK_0c43b1dd;
      FUN_0c3ca850(unaff_r7 + 4,in_stack_00000004,in_stack_00000008);
      return;
    }
LAB_0c2e84e2:
    puVar5[-1] = in_lr;
    puVar5[-2] = unaff_r7;
    puVar5[-3] = in_stack_00000010;
    puVar5[-4] = unaff_r5;
    puVar5[-5] = in_stack_0000000c;
    puVar4 = puVar5 + -8;
    FUN_0c417d44(0x2c6e8d1e,(int)(char)in_stack_00000000,in_stack_00000008,puVar3);
    in_stack_00000010 = (undefined4 *)0x200d1638;
    unaff_r5 = (int *)0x200d1778;
    if (in_stack_00000000 == 0) {
      if (puRam200d1638 != (uint *)0x0) {
        dateMonthLow();
        puRam200d1638 = (uint *)0x0;
      }
      puVar3 = puVar5 + -8;
      if (iRam200d1778 != 0) {
        dateMonthLow();
        iRam200d1778 = 0;
        puVar3 = puVar5 + -8;
      }
      goto LAB_0c2e851c;
    }
    puVar3 = puRam200d1638;
    in_stack_0000000c = in_stack_00000000;
    puVar5 = puVar5 + -8;
    if (puRam200d1638 == (uint *)0x0) goto code_r0x0c2e84fe;
  }
  puVar3 = puVar5;
  if (*unaff_r5 == 0) {
    iVar2 = bg_grad_stop(0x11,&UNK_0c36856d,0);
    *unaff_r5 = iVar2;
  }
LAB_0c2e851c:
  *puVar3 = in_stack_00000000;
  FUN_0c06b0e8(6,0x2c6e96e3,0x2c6e96de,0x2c6ec0aa);
  return;
}


