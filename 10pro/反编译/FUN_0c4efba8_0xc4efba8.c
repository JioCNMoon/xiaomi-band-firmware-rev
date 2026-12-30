// FUN_0c4efba8 @ 0xc4efba8  (thumb)

/* WARNING: Instruction at (ram,0x0c4efc6c) overlaps instruction at (ram,0x0c4efc6a)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c4efbe2) */
/* WARNING: Removing unreachable block (ram,0x0c4efbe6) */
/* WARNING: Removing unreachable block (ram,0x0c4efbea) */
/* WARNING: Removing unreachable block (ram,0x0c4efa5c) */
/* WARNING: Removing unreachable block (ram,0x0c4efae8) */
/* WARNING: Removing unreachable block (ram,0x0c4efb0c) */
/* WARNING: Removing unreachable block (ram,0x0c4efbec) */

undefined4 * FUN_0c4efba8(undefined4 *param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint unaff_r4;
  uint unaff_r5;
  undefined4 *unaff_r6;
  undefined4 in_lr;
  undefined4 in_cr3;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 **)((int)register0x00000054 + -8) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r5;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    *(undefined4 *)register0x00000054 = param_3;
    if (unaff_r4 == 0xb7) {
LAB_0c4efbd4:
      unaff_r5 = param_2 >> 0xd;
      if (param_1 == (undefined4 *)0x0) {
LAB_0c4efc90:
        FUN_0c513a40(unaff_r4);
      }
      FUN_0c513bf0(unaff_r4,0x40);
      FUN_0c513c94(unaff_r4,*(undefined2 *)(unaff_r5 + 0x18));
      FUN_0c513c50(unaff_r4,0x78);
      FUN_0c513c70(unaff_r4,0xc);
      func_0x0c4c9188(unaff_r4,2,0,0x26);
      return unaff_r6;
    }
    if (unaff_r4 == 0xd1) {
      coprocessor_storelong(7,in_cr3,register0x00000054);
      return param_1;
    }
    if (unaff_r4 == 0xbb) goto LAB_0c4efc90;
    if (unaff_r4 != 0xbb) {
      param_2 = (int)param_1 >> 0x1f;
      unaff_r4 = param_2;
      goto LAB_0c4efbd4;
    }
    if (param_4 >> 0x11 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    param_3 = *unaff_r6;
    unaff_r5 = unaff_r6[2];
    unaff_r6 = unaff_r6 + 3;
    param_1 = (undefined4 *)0x10;
    param_2 = 0;
    unaff_r4 = 0x7d;
    param_4 = 0;
  } while( true );
}


