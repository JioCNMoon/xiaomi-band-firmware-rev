//  @ 0xc241144  (thumb)

void FUN_0c241144(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c6a934c,0x2c6a600e,0x2c6abcc5,iVar1);
    func_0x0c070790(param_1);
    func_0x0c09ba60(uRam200cbfc4);
  }
  else {
    func_0x0c09986c();
    *(int *)(param_1 + 0xbc) = iVar1;
    iVar1 = iRam200cbfd0;
    *(undefined1 *)(param_1 + 4) = 6;
    *(undefined1 *)(param_1 + 0x20) = 8;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined4 *)(param_1 + 0xcc) = 0;
    *(int *)(param_1 + 0x24) = iVar1;
    *(undefined **)(param_1 + 0x28) = &UNK_0c2c1065;
    *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
    func_0x0c096d40(iVar1,param_1 + 0xf0,1,&UNK_0c11cea1,&UNK_0c11b9c1);
  }
  return;
}


