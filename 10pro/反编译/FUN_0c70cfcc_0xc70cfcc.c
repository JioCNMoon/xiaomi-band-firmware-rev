// FUN_0c70cfcc @ 0xc70cfcc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

byte FUN_0c70cfcc(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int unaff_r5;
  byte *pbVar7;
  uint *unaff_r6;
  uint *puVar8;
  uint uVar9;
  undefined4 unaff_r8;
  int *unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  uint in_r12;
  uint in_lr;
  uint in_stack_0000004c;
  
  uVar2 = in_stack_0000004c;
  puVar5 = (uint *)(unaff_r5 >> 0x18);
  *(uint **)(in_stack_0000004c + 0x28) = unaff_r6;
  pbVar7 = (byte *)((uint)(unaff_r6 + -0x2c002c) >> 0x1e);
  *unaff_r6 = param_4;
  unaff_r6[1] = (uint)pbVar7;
  unaff_r6[2] = (uint)(unaff_r6 + -0x2c002c);
  puVar8 = unaff_r6 + 3;
  uVar9 = puVar5[7];
  *puVar5 = in_stack_0000004c >> 8;
  puVar5[1] = param_2;
  puVar5[2] = param_4;
  puVar5[3] = in_stack_0000004c;
  puVar5[4] = (uint)pbVar7;
  uVar4 = 0xc70d070;
  uVar1 = (undefined1)in_stack_0000004c;
  if (pbVar7 == (byte *)0x0) goto LAB_0c70d056;
  param_4 = (uint)*(ushort *)(pbVar7 + param_4);
  puVar8 = (uint *)0x65;
  if (SBORROW4(uVar9,0xd0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0c70d0a0:
  if (param_4 == 0xe08547bd) {
    uVar6 = 0x4447294b;
    if (((*(byte *)(uVar9 + 7) | *(byte *)(uVar9 + 6)) & 1) == 0) {
      uVar6 = unaff_r10;
    }
  }
  else if (param_4 < 0xe08547be) {
    if (param_4 == unaff_r11) {
      *(byte *)(uVar9 + 4) = *pbVar7 & 1;
      uVar6 = 0xf8d9b915;
    }
    else {
      if (param_4 != unaff_r10) goto LAB_0c70d04e;
      *(uint *)((int)register0x00000054 + -8) = uVar2;
      *(undefined1 *)((int)register0x00000054 + -0x10) = uVar1;
      *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r8;
      FUN_0c70b4b0(8,(undefined1 *)((int)register0x00000054 + -0x10),1);
      uVar6 = 0x4447294b;
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    }
  }
  else {
    if (param_4 != uVar4) {
      if (param_4 != in_r12) goto LAB_0c70d04e;
      return *(byte *)(uVar9 + 4) & 1;
    }
    uVar6 = 0x58ccedef;
    if ((*(byte *)(uVar9 + 5) & 1) != 0) {
      uVar6 = 0x9d60dd43;
    }
  }
LAB_0c70d044:
  do {
    uVar4 = 0xe8d4a0a7;
    in_r12 = 0xf8d9b915;
    in_lr = 0x58ccedef;
    param_4 = uVar6;
LAB_0c70d04e:
    do {
      while( true ) {
        if (param_4 == 0x9d60dd43) {
          uVar6 = 0x77cbe7af;
          goto LAB_0c70d044;
        }
        if (0x9d60dd43 < param_4) goto LAB_0c70d0a0;
LAB_0c70d056:
        if (param_4 == in_lr) {
          *pbVar7 = 0;
          goto LAB_0c70d06e;
        }
        uVar6 = unaff_r11;
        if (param_4 <= in_lr) break;
        if (param_4 == 0x5d4a13f0) goto LAB_0c70d044;
        if (param_4 == 0x77cbe7af) {
          *(uint *)(*unaff_r9 + 4) = *puVar8;
          *pbVar7 = 1;
          uVar6 = 0xa210b55;
          goto LAB_0c70d044;
        }
      }
      if (param_4 == 0x35c6dc68) goto LAB_0c70d044;
      if (param_4 == 0x4447294b) {
        pbVar7 = (byte *)((int)register0x00000054 + -8);
        unaff_r9 = (int *)((int)register0x00000054 + -0x10);
        puVar8 = (uint *)((int)register0x00000054 + -0x18);
        *(undefined1 *)((int)register0x00000054 + -0x20) = uVar1;
        *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r8;
        *(uint *)((int)register0x00000054 + -0x18) = uVar2;
        bVar3 = FUN_0c70b4b0(8,(undefined1 *)((int)register0x00000054 + -0x20),1);
        *(byte *)(uVar9 + 5) = bVar3 & 1;
        uVar6 = 0xe8d4a0a7;
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x20);
        goto LAB_0c70d044;
      }
    } while (param_4 != 0xa210b55);
LAB_0c70d06e:
    uVar6 = 0x35c6dc68;
  } while( true );
}


