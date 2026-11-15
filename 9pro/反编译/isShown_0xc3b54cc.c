// isShown @ 0xc3b54cc  (thumb)

void isShown(undefined4 *param_1)

{
  int iVar1;
  
  func_0x0c06b0e8(6,0x2c74ad38,0x2c6eea2e,0x2c74c58f,*param_1,param_1[1]);
  iVar1 = param_1[0x18];
  *(int *)param_1[0x19] = iVar1;
  *(undefined4 *)(iVar1 + 4) = param_1[0x19];
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  func_0x0c09996e(param_1 + 2);
  func_0x0c0961e8(param_1 + 2,&UNK_0c435481);
  return;
}


