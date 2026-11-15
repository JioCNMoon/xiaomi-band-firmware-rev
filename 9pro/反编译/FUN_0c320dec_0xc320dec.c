//  @ 0xc320dec  (thumb)

void FUN_0c320dec(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(param_3 + 0x10);
  uVar1 = func_0x0c315f84(uVar3);
  iVar2 = func_0x0c428748(uVar1,1);
  if ((iVar2 == 0) && (*(int *)*puRam200d4e84 != 0)) {
    func_0x0c42857c(0x2027,uVar3,6);
  }
  func_0x0c070790(*(undefined4 *)(param_3 + 0x10));
  func_0x0c070790(param_3 + -8);
  return;
}


