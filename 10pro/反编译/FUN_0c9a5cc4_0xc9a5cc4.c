// FUN_0c9a5cc4 @ 0xc9a5cc4  (thumb)

void FUN_0c9a5cc4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  int iVar3;
  
  *(int *)(unaff_r8 + 8) = param_1;
  iVar2 = *(int *)(unaff_r8 + 0xc) * 0x14 + -0x14;
  iVar3 = param_1 + iVar2;
  *unaff_r7 = param_1;
  uVar1 = func_0x0ca005b8(1);
  func_0x0ca00590(uVar1,2);
  func_0x0ca00298(0x800000,0x800000,0x7f7fffff,uVar1);
  *(undefined4 *)(*unaff_r7 + iVar2) = uVar1;
  iVar2 = unaff_r7[1];
  *(undefined4 *)(iVar3 + 4) = unaff_r9;
  *(int *)(iVar3 + 0x10) = iVar2;
  *(undefined4 *)(iVar3 + 0xc) = unaff_r10;
  *(undefined4 *)(iVar3 + 8) = 0x3f800000;
  func_0x0ca00a68((float)(longlong)*unaff_r6,(float)(longlong)unaff_r6[1],
                  (float)(longlong)((unaff_r6[2] - *unaff_r6) + 1),
                  (float)(longlong)((unaff_r6[3] - unaff_r6[1]) + 1),
                  (float)(longlong)*(int *)(unaff_r5 + 0x1c),uVar1);
  return;
}


