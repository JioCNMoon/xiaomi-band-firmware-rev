//  @ 0xc2c3c74  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c2c3ca2) */

void FUN_0c2c3c74(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 in_cr2;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined4 uStack00000020;
  int in_stack_00000174;
  undefined4 uStack00000194;
  
  coprocessor_function2(0,0xf,0,in_cr2,in_cr8,in_cr12);
  uStack00000020 = param_1;
  uStack00000194 = param_1;
  if (unaff_r4 != 0x6d) {
    if (*param_4 != '\0') {
      FUN_0c2c2e94(in_stack_00000174,&UNK_0c2c3e14);
    }
    if (*(int *)(iRam200cf900 + 0x18) != 0) {
      func_0x0c472374();
    }
    return;
  }
  if (in_stack_00000174 == 0) {
    func_0x0c06b0e8(3,0x2c6d63ac,0x2c6e44b8,0x2c6d993a);
  }
  else {
    func_0x0c066740(in_stack_00000174,0xc);
    iVar2 = *unaff_r5;
    uVar1 = func_0x0c3bdbdc();
    *(undefined4 *)(iVar2 + 8) = uVar1;
    FUN_0c2c1ccc();
    if (*(int *)(unaff_r8 + unaff_r7) != 0) {
      func_0x0c3be6bc(*(undefined4 *)(iVar2 + 8),1);
      FUN_0c2a5a98(*(undefined4 *)(iVar2 + 8));
      func_0x0c1baf58(*(undefined4 *)(iVar2 + 8),0x150,0x27d1);
      func_0x0c1f0074(*(undefined4 *)(iVar2 + 8),0);
    }
  }
  if (((*(char *)(unaff_r6 + 0x12) == '\0') || (iRam0000006d == 0)) ||
     (*(char *)(iRam0000006d + 0x24) == '\0')) goto LAB_0c2c38c2;
  func_0x0c06b0e8(6,0x2c6d90c2,0x2c6e44b8,0x2c6d98e9);
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  func_0x0c429208(unaff_r7 + 0xc);
  iVar2 = *(int *)(unaff_r7 + 0xc);
  if (iVar2 == 1) {
    piVar3 = (int *)0x200cf8e4;
LAB_0c2c3896:
    *(undefined4 *)(unaff_r6 + 10) = *(undefined4 *)(*piVar3 + 0x18);
    uRam200c9327 = 0;
  }
  else {
    if (iVar2 == 2) {
      piVar3 = (int *)0x200cf8ec;
      goto LAB_0c2c3896;
    }
    if (iVar2 == 3) {
      piVar3 = (int *)0x200cf8d4;
      goto LAB_0c2c3896;
    }
  }
  iVar2 = iRam0000006d;
  *(undefined1 *)(unaff_r6 + 0x12) = 0;
  *(undefined1 *)(iVar2 + 0x24) = 0;
  FUN_0c2c0b04();
  func_0x0c45d498(0x200c9319);
  func_0x0c06b0e8(6,0x2c6d90dc,0x2c6e44b8,0x2c6d98e9);
LAB_0c2c38c2:
  func_0x0c472374(*(undefined4 *)(iRam0000006d + 0x40));
  func_0x0c06b0e8(6,0x2c6d9114,0x2c6e44b8,0x2c6d9c19);
  uRam200cfd2c = 1;
  FUN_0c2c2f00();
  FUN_0c2c0750();
  FUN_0c2c1c6c(1);
  if (iRam200cfdec != 0) {
    *(byte *)(iRam200cfdec + 0x14) = *(byte *)(iRam200cfdec + 0x14) & 0xfe;
    func_0x0c1d86bc();
  }
  if (iRam200cfe04 != 0) {
    *(byte *)(iRam200cfe04 + 0x14) = *(byte *)(iRam200cfe04 + 0x14) & 0xfe;
    func_0x0c1d86bc();
  }
  if (iRam200cfe40 == 0) {
    iRam200cfe40 = func_0x0c3dbca6(0x2c67306c,&UNK_0c34407d);
    func_0x0c06b0e8(6,0x2c6d9127,0x2c6e44b8,0x2c6d9e86);
  }
  func_0x0c06b0e8(6,0x2c6d9149,0x2c6e44b8,0x2c6d99d2);
  FUN_0c2a8e38();
  return;
}


