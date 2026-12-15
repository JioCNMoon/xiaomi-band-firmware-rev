// FUN_0c16eca8 @ 0xc16eca8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c16eca8(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  piVar2 = *(int **)(*param_1 + 0x18);
  if (*piVar2 == 0x5f5f4654) {
    iStack_18 = piVar2[10];
    iStack_1c = param_1[4];
    uStack_14 = 0;
    iVar1 = FUN_0c171bc0(*(undefined4 *)(piVar2[0xd] + 0x20),&iStack_1c);
    param_1[5] = iVar1;
    iVar1 = FUN_0c171ddc();
    return *(undefined4 *)(iVar1 + 8);
  }
  FUN_0c175ce8(3,0x2cbdf4b8,0x5b,0x2cd85f58,0x2cbda72c,0x2cbdf3b0,0x2cbdf398);
  FUN_0c173b98();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


