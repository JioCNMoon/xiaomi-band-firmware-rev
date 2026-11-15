/* yAxis @ 0xc3ff560 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yAxis(undefined4 param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 unaff_r4;
  int unaff_r5;
  int in_r12;
  
  *(undefined1 *)(in_r12 + -0xb3) = param_3;
  uVar1 = *(undefined1 *)(unaff_r5 + 6);
  *(undefined2 *)(param_4 + 0xe) = unaff_r4;
  uVar4 = uRam0c3ff59c;
  uVar3 = uRam0c3ff598;
  uVar2 = uRam0c3ff594;
  *_DAT_0c3ff590 = uVar1;
  func_0x0c130d74(6,uVar4,uVar3,uVar2,uVar1);
  return;
}

