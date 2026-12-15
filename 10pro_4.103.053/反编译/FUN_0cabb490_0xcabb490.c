// FUN_0cabb490 @ 0xcabb490  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0cabb490(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  uint unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_stack_000000e8;
  
  *(char *)(param_4 + 0x11) = (char)unaff_r4;
  if (param_2 != (undefined4 *)0x0) {
    unaff_r4 = *(int *)((unaff_r5 >> 0x12) + 0x6c);
  }
  if (*(ushort *)(unaff_r4 + 0x2e) < 0xbf) {
    *param_2 = param_3;
    param_2[1] = in_stack_000000e8;
    param_2[2] = unaff_r5;
    param_2[3] = unaff_r6;
    param_2[4] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return 0x13;
}


