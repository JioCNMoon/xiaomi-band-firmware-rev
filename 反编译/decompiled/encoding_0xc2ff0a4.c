/* encoding @ 0xc2ff0a4 */

void encoding(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)(unaff_r5 + 0x24) = param_1;
  *(undefined4 *)(param_2 + 0x28) = unaff_r4;
  iVar2 = func_0x0c2fdee8(0,param_1,0,param_4,param_4);
  uVar1 = uRam0c2ff0cc;
  *(int *)(iVar2 + 8) = param_2;
  *(undefined1 *)(iVar2 + 0xc) = 0;
  func_0x0c2f2a54(uVar1);
  return;
}

