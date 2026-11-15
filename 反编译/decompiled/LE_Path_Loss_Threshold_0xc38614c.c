/* LE_Path_Loss_Threshold @ 0xc38614c */

void LE_Path_Loss_Threshold(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  undefined4 uVar2;
  
  *(undefined1 *)((int)unaff_r4 + 0x21) = param_4;
  *(undefined2 *)((int)unaff_r4 + 0x1f) = *(undefined2 *)(unaff_r5 + 0x1c);
  iVar1 = func_0x0c367470((int)unaff_r4 + *(int *)(param_1 + -0xc) + 8);
  if (iVar1 != 7) {
    uVar2 = *(undefined4 *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x658);
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c38619c,uRam0c386198,uVar2);
  }
  unaff_r4[2] = unaff_r4[2] + 1;
  return;
}

