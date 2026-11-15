//  @ 0xc2366aa  (thumb)

void FUN_0c2366aa(int param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x71) = param_4;
  iVar1 = *(int *)(param_1 + 0x60);
  if (*(int *)(param_3 + 0x18) != 0) {
    func_0x0c1c11e4();
    func_0x0c1c1158(param_1,*(undefined4 *)(param_3 + 0x18),7,param_2);
  }
  if (iVar1 != 0) {
    if (*(int *)(param_3 + 0x10) == 1) {
      func_0x0c1c11e4(iVar1,&UNK_0c2b83c5);
      func_0x0c1c1158(iVar1,&UNK_0c2b83c5,0x1d,param_2);
    }
    func_0x0c1bbaba(iVar1,4);
  }
  return;
}


