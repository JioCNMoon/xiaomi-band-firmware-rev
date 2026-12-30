// FUN_0c7330ac @ 0xc7330ac  (thumb)

/* WARNING: Instruction at (ram,0x0c7330fa) overlaps instruction at (ram,0x0c7330f8)
    */

void FUN_0c7330ac(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r7;
  int iVar4;
  int unaff_r8;
  int in_lr;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (unaff_r4 != 0xc2) {
      if (unaff_r4 == 0xc2) goto LAB_0c733124;
      goto LAB_0c7330c2;
    }
    *(undefined1 *)(in_lr + 0x620) = 0xc2;
    iVar3 = param_1;
    param_1 = unaff_r4;
  }
  else {
LAB_0c7330c2:
    iVar4 = *(int *)(*(int *)(param_2 + 0xc) + 0x10);
    iVar3 = *(int *)(*(int *)(*(int *)(param_2 + 0x10) + 0xc) + 8);
    unaff_r7 = iVar4 + 0x10;
    *(int *)(iVar4 + 0x28) = unaff_r8;
    FUN_0c72f218(iVar3,0x2cc2c970,0x2cc2c976,iVar4 + 0x28);
    param_1 = iVar3;
  }
  iVar3 = func_0x0c4c85b0(iVar3);
  FUN_0c12a83c(iVar3 + param_1,0x2cc2ce14,*(undefined2 *)(unaff_r8 + 2));
  param_3 = 0x2cc67d4c;
  *(int *)(unaff_r7 + 0x18) = unaff_r8 + 4;
  param_2 = 0x2cc67d48;
  param_4 = unaff_r7 + 0x18;
  unaff_r4 = param_1;
LAB_0c733124:
  FUN_0c72f218(param_1,param_2,param_3,param_4);
  uVar2 = *(undefined4 *)(unaff_r8 + 6);
  *(undefined1 *)(unaff_r7 + 0x1e) = *(undefined1 *)(unaff_r8 + 5);
  uVar1 = *(undefined2 *)(unaff_r8 + 10);
  *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
  *(undefined2 *)(unaff_r7 + 0x1c) = uVar1;
  FUN_0c72e628(unaff_r4,0x2cc2ce20,unaff_r7 + 0x18);
  *(int *)(unaff_r7 + 0x10) = unaff_r8 + 0xc;
  FUN_0c72f218(unaff_r4,0x2cc2cd90,0x2cc2cd9d,unaff_r7 + 0x10);
  *(int *)(unaff_r7 + 0x10) = unaff_r8 + 0xe;
  FUN_0c72f218(unaff_r4,0x2cc2ce28,0x2cc2ce36,unaff_r7 + 0x10);
  *(int *)(unaff_r7 + 0x10) = unaff_r8 + 0x10;
  FUN_0c72f218(unaff_r4,0x2cc64818,0x2cc6482b,unaff_r7 + 0x10);
  *(int *)(unaff_r7 + 0x10) = unaff_r8 + 0x12;
  FUN_0c72f218(unaff_r4,0x2cc643fc,0x2cc64411,unaff_r7 + 0x10);
  FUN_0c72a930(0x2cb5acfc,0x2cc2d07c,unaff_r4);
  return;
}


