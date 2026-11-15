//  @ 0xc241064  (thumb)

void FUN_0c241064(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iStack_20;
  int iStack_1c;
  
  iVar3 = param_1[0xb];
  if (iVar3 < 0) {
    uVar2 = 0x2c6a92d5;
  }
  else {
    iVar3 = param_1[0x1c];
    func_0x0c06b0e8(6,0x2c6a9307,0x2c6a600e,0x2c6abc0e,iVar3);
    func_0x0c09986c(param_1);
    iStack_20 = func_0x0c071170(iVar3 + 1);
    if (iStack_20 != 0) {
      *(undefined1 *)(iStack_20 + iVar3) = 0;
      *param_1 = iStack_20;
      iVar1 = iRam200cbfd0;
      *(undefined1 *)(param_1 + 1) = 6;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0x2e] = 0;
      *(undefined1 *)(param_1 + 8) = 3;
      param_1[10] = (int)&UNK_0c2c0f85;
      param_1[9] = iVar1;
      param_1[0x32] = 1;
      param_1[0x33] = (int)(param_1 + 0x41);
      iStack_1c = iVar3;
      func_0x0c4349f0(param_1 + 0x41,&iStack_20,8);
      param_1[0x34] = 0;
      param_1[0x35] = 0;
      *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
      func_0x0c096d40(iVar1,param_1 + 0x3c,1,&UNK_0c11cea1,&UNK_0c11b9c1);
      return;
    }
    uVar2 = 0x2c6a9325;
  }
  func_0x0c06b0e8(3,uVar2,0x2c6a600e,0x2c6abc0e,iVar3);
  func_0x0c070790(param_1);
  func_0x0c09ba60(uRam200cbfc4);
  return;
}


