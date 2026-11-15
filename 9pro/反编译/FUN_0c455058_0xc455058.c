//  @ 0xc455058  (thumb)

undefined4 FUN_0c455058(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined1 *)(param_2 + 4) = 6;
  *(undefined1 *)(param_2 + 0x20) = 0xc;
  *(int *)(param_2 + 0x24) = param_1;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0xb8) = 0;
  *(undefined4 *)(param_2 + 0xcc) = 0;
  *(int *)(param_2 + 0x28) = param_4;
  iVar2 = param_3;
  if (param_3 == 0) {
    param_3 = func_0x0c064b8a(0x2c626395,0x6c9);
  }
  if (param_4 == 0) {
    *(int *)(param_2 + 0x34) = iVar2;
  }
  else {
    iVar2 = func_0x0c090b60(param_3);
    *(int *)(param_2 + 0x34) = iVar2;
    if (iVar2 == 0) {
      return 0xfffffff4;
    }
  }
  *(undefined4 *)(param_2 + 0xc0) = 0;
  if (param_4 == 0) {
    func_0x0c09cea0(param_2 + 0xf0);
    uVar1 = *(undefined4 *)(param_2 + 0x2c);
  }
  else {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    func_0x0c096d40(param_1,param_2 + 0xf0,1,&UNK_0c11cea1,&UNK_0c11b9c1);
    uVar1 = 0;
  }
  return uVar1;
}


