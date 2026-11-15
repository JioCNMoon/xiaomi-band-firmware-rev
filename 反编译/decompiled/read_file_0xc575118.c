/* read_file @ 0xc575118 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void read_file(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int *piVar2;
  
  *unaff_r5 = param_3;
  unaff_r5[1] = param_4;
  unaff_r5[2] = (int)unaff_r5;
  unaff_r5[3] = (int)unaff_r7;
  *unaff_r5 = param_4;
  unaff_r5[1] = unaff_r6;
  unaff_r5[2] = (int)unaff_r7;
  uVar1 = _DAT_0c57549c;
  piVar2 = unaff_r5 + 3;
  if (_DAT_0c57549c >> 0x11 != 0) {
    *piVar2 = param_3;
    unaff_r5[4] = uVar1;
    unaff_r5[5] = (int)piVar2;
    unaff_r5[6] = unaff_r6;
    unaff_r5[7] = (int)unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x0c9da8ac(0,param_3 << 0x1f);
  func_0x0c9da834(uVar1,uRam0c575304);
  func_0x0c9da844(uVar1,uRam0c575308);
  if ((int *)0x50 < piVar2) {
    *(undefined2 *)unaff_r7 = 0x8a05;
    *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
    func_0x0c9da894(uVar1,*unaff_r7);
  }
  func_0x0c9da8cc(uVar1,uRam0c57530c);
  func_0x0c9da8dc(uVar1,uRam0c575310);
  func_0x0c9da864(uVar1,0);
  func_0x0c9da874(uVar1,1);
  func_0x0c9da8ec(uVar1);
  return;
}

