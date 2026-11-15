/* position @ 0xc2ff07e */

void position(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  *(int *)(unaff_r4 + 0x40) = unaff_r4;
  *(int *)(param_4 + 0x3c) = unaff_r4;
  *(int *)(param_4 + 0x30) = unaff_r4;
  *(int *)(param_1 + 0x40) = param_1;
  *(int *)(unaff_r7 + 0x2c) = param_1;
  *(int *)(param_1 + 0x34) = param_1;
  *(int *)(unaff_r5 + 0x20) = param_1;
  *(int *)(unaff_r4 + 0x34) = unaff_r4;
  *(int *)(unaff_r7 + 0x38) = param_1;
  *(int *)(unaff_r5 + 0x24) = param_1;
  *(int *)(param_2 + 0x28) = unaff_r4;
  iVar2 = func_0x0c2fdee8(0,param_1,0,param_4,param_4);
  uVar1 = uRam0c2ff0cc;
  *(int *)(iVar2 + 8) = param_2;
  *(undefined1 *)(iVar2 + 0xc) = 0;
  func_0x0c2f2a54(uVar1);
  return;
}

