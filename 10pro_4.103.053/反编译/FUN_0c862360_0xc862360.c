// FUN_0c862360 @ 0xc862360  (thumb)

void FUN_0c862360(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_c8 [12];
  int iStack_bc;
  char acStack_b8 [168];
  
  iVar1 = func_0x0c597140(param_1,0x201166ac);
  if (iVar1 != 0) {
    return;
  }
  FUN_0caa8730(auStack_c8,*(undefined4 **)(param_4 + 8) + 1,**(undefined4 **)(param_4 + 8));
  iVar1 = FUN_0caa9494(auStack_c8,0x2cdf951c,acStack_b8);
  piVar2 = piRam200eadd8;
  if (iVar1 == 0) {
    if (iStack_bc == 0) {
      iStack_bc = 0x2cbccee8;
    }
    FUN_0ca4ef40(3,0,0x2ccbfc8c,0x2cc56d34,0x2cdf8e1c,iStack_bc);
    return;
  }
  for (; piVar2 != (int *)0x200eadd8; piVar2 = (int *)*piVar2) {
    while (((char)piVar2[2] != acStack_b8[0] || ((code *)piVar2[3] == (code *)0x0))) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x200eadd8) goto LAB_0c8623ba;
    }
    (*(code *)piVar2[3])(acStack_b8);
  }
LAB_0c8623ba:
  FUN_0caa95fc(0x2cdf951c,acStack_b8);
  return;
}


