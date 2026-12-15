// FUN_0c8eed90 @ 0xc8eed90  (thumb)

int FUN_0c8eed90(int param_1,int param_2)

{
  int iVar1;
  int unaff_r5;
  undefined1 auStack_12c [4];
  int iStack_128;
  undefined1 auStack_124 [280];
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccd17e8,0x128,0);
  }
  else if (param_2 != 0) {
    auStack_12c[0] = 0;
    iStack_128 = param_2;
    func_0x0c595e30(auStack_124,param_1,0x114);
    FUN_0c8eee04(auStack_12c);
    return param_2;
  }
  FUN_0ca3dfe4(0x2ccd17e8,0x129,param_2);
  iVar1 = unaff_r5 >> 0x1f;
  if (unaff_r5 < 0) {
    return *(int *)(iVar1 + 0x114);
  }
  FUN_0ca3dfe4(0x2ccd17e8,0x138,iVar1);
  return iVar1;
}


