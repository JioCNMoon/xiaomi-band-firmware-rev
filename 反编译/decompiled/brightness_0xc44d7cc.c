/* brightness @ 0xc44d7cc */

void brightness(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = param_4;
  uVar1 = func_0x0c4c8f3c();
  func_0x0c4c7be4(uVar1,unaff_r7 + 4);
  if (*(ushort *)(unaff_r7 + 8) != 0) {
    iVar2 = (param_2 << 8) / (int)(uint)*(ushort *)(unaff_r7 + 8);
    *(int *)(param_1 + 0x50) = iVar2;
    *(int *)(param_1 + 0x54) = iVar2;
  }
  func_0x0c4c93fc();
  func_0x0c4c8a5c();
  func_0x0c4c7b0c();
  return;
}

