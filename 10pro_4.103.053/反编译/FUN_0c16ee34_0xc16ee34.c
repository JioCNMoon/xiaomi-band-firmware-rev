// FUN_0c16ee34 @ 0xc16ee34  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c16ee34(int *param_1)

{
  int iVar1;
  int iVar2;
  int aiStack_20 [3];
  
  if (**(int **)(*param_1 + 0x18) != 0x5f5f4654) {
    FUN_0c175ce8(3,0x2cbdf564,0xa9,0x2cd85ffc,0x2cbda72c,0x2cbdf3b0,0x2cbdf398);
    FUN_0c173b98();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = param_1[4];
  aiStack_20[0] = iVar2;
  iVar1 = FUN_0c171bc0(*(undefined4 *)((*(int **)(*param_1 + 0x18))[0xd] + 0x20),aiStack_20);
  if (iVar1 == 0) {
    FUN_0c175ce8(3,0x2cbdf564,0xcb,0x2cd85fe0,0x2cbdf5ac,iVar2);
  }
  else {
    iVar2 = FUN_0c171ddc();
    param_1[5] = iVar1;
    if (iVar2 != 0) {
      return *(undefined4 *)(iVar2 + 4);
    }
  }
  return 0;
}


