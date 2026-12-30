// FUN_0c12447c @ 0xc12447c  (thumb)

void FUN_0c12447c(int param_1,int param_2,char *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  func_0x0c4349f0(param_1 + 0xcd8,param_2 + 0xbc,0x2e);
  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    *(undefined1 *)(param_1 + 0xd10) = 0;
  }
  else {
    func_0x0c4349f0(param_1 + 0xd10,param_3,0x2e);
  }
  *(undefined4 *)(param_1 + 0xd44) = **(undefined4 **)(param_2 + 0x230);
  *(undefined4 *)(param_1 + 0xd48) = *(undefined4 *)(*(int *)(param_2 + 0x230) + 0x44);
  *(undefined4 *)(param_1 + 0xd08) = *(undefined4 *)(param_2 + 0x2cc);
  uVar1 = *(undefined4 *)(param_2 + 0x2d0);
  *(undefined4 *)(param_1 + 0xd40) = param_4;
  *(undefined4 *)(param_1 + 0xd0c) = uVar1;
  return;
}


