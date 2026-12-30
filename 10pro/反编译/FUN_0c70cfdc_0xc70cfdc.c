// FUN_0c70cfdc @ 0xc70cfdc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

byte FUN_0c70cfdc(undefined4 param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 unaff_r4;
  byte *unaff_r5;
  undefined4 *unaff_r6;
  int iVar4;
  undefined4 unaff_r8;
  int *unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  uint in_r12;
  uint in_lr;
  
  iVar4 = param_3[7];
  *param_3 = param_1;
  param_3[1] = param_2;
  param_3[2] = param_4;
  param_3[3] = unaff_r4;
  param_3[4] = unaff_r5;
  uVar2 = 0xc70d070;
  if (unaff_r5 == (byte *)0x0) goto LAB_0c70d056;
  param_4 = (uint)*(ushort *)(unaff_r5 + param_4);
  unaff_r6 = (undefined4 *)0x65;
  if (SBORROW4(iVar4,0xd0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0c70d0a0:
  if (param_4 == 0xe08547bd) {
    uVar3 = 0x4447294b;
    if (((*(byte *)(iVar4 + 7) | *(byte *)(iVar4 + 6)) & 1) == 0) {
      uVar3 = unaff_r10;
    }
  }
  else if (param_4 < 0xe08547be) {
    if (param_4 == unaff_r11) {
      *(byte *)(iVar4 + 4) = *unaff_r5 & 1;
      uVar3 = 0xf8d9b915;
    }
    else {
      if (param_4 != unaff_r10) goto LAB_0c70d04e;
      *(undefined4 *)((int)register0x00000054 + -8) = unaff_r4;
      *(char *)((int)register0x00000054 + -0x10) = (char)unaff_r4;
      *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r8;
      FUN_0c70b4b0(8,(undefined1 *)((int)register0x00000054 + -0x10),1);
      uVar3 = 0x4447294b;
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    }
  }
  else {
    if (param_4 != uVar2) {
      if (param_4 != in_r12) goto LAB_0c70d04e;
      return *(byte *)(iVar4 + 4) & 1;
    }
    uVar3 = 0x58ccedef;
    if ((*(byte *)(iVar4 + 5) & 1) != 0) {
      uVar3 = 0x9d60dd43;
    }
  }
LAB_0c70d044:
  do {
    uVar2 = 0xe8d4a0a7;
    in_r12 = 0xf8d9b915;
    in_lr = 0x58ccedef;
    param_4 = uVar3;
LAB_0c70d04e:
    do {
      while( true ) {
        if (param_4 == 0x9d60dd43) {
          uVar3 = 0x77cbe7af;
          goto LAB_0c70d044;
        }
        if (0x9d60dd43 < param_4) goto LAB_0c70d0a0;
LAB_0c70d056:
        if (param_4 == in_lr) {
          *unaff_r5 = 0;
          goto LAB_0c70d06e;
        }
        uVar3 = unaff_r11;
        if (param_4 <= in_lr) break;
        if (param_4 == 0x5d4a13f0) goto LAB_0c70d044;
        if (param_4 == 0x77cbe7af) {
          *(undefined4 *)(*unaff_r9 + 4) = *unaff_r6;
          *unaff_r5 = 1;
          uVar3 = 0xa210b55;
          goto LAB_0c70d044;
        }
      }
      if (param_4 == 0x35c6dc68) goto LAB_0c70d044;
      if (param_4 == 0x4447294b) {
        unaff_r5 = (byte *)((int)register0x00000054 + -8);
        unaff_r9 = (int *)((int)register0x00000054 + -0x10);
        unaff_r6 = (undefined4 *)((int)register0x00000054 + -0x18);
        *(char *)((int)register0x00000054 + -0x20) = (char)unaff_r4;
        *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r8;
        *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r4;
        bVar1 = FUN_0c70b4b0(8,(undefined1 *)((int)register0x00000054 + -0x20),1);
        *(byte *)(iVar4 + 5) = bVar1 & 1;
        uVar3 = 0xe8d4a0a7;
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x20);
        goto LAB_0c70d044;
      }
    } while (param_4 != 0xa210b55);
LAB_0c70d06e:
    uVar3 = 0x35c6dc68;
  } while( true );
}


