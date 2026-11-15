//  @ 0xc2a7630  (thumb)

void FUN_0c2a7630(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_2;
  *(int *)param_2[1] = iVar2;
  *(int *)(iVar2 + 4) = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  func_0x0c070790(param_2[4]);
  func_0x0c070790(param_2[3]);
  func_0x0c070790(param_2);
  iVar1 = func_0x0c083420(0x200cf15c);
  iVar3 = iVar1;
  func_0x0c06b0e8(6,0x2c6ce604,0x2c6d0890,0x2c6d204b,iVar1);
  iVar2 = iRam200cf160;
  if (iVar1 != 0) {
    if ((iRam200cf160 == 0x200cf15c) || (iRam200cf160 == 0)) {
      func_0x0c06b0e8(3,0x2c6ce61d,0x2c6d0890,0x2c6d204b,iVar3);
    }
    else {
      func_0x0c3ea040(&UNK_0c3275f9,iRam200cf160,&UNK_0c327631,iRam200cf160);
      func_0x0c06b0e8(6,0x2c6ce63e,0x2c6d0890,0x2c6d204b,*(undefined4 *)(iVar2 + 0x10));
    }
  }
  return;
}


