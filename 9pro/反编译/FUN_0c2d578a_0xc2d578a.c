//  @ 0xc2d578a  (thumb)

void FUN_0c2d578a(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  func_0x0c3b466c(0x3c0001,param_3,param_3,param_4,param_4);
  iVar2 = *param_1;
  func_0x0c1bbaba(iVar2,2);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 + 4);
  }
  func_0x0c1bba44(uVar1,0x10);
  if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 4), iVar2 != 0)) {
    iVar2 = *(int *)(iVar2 + 4);
  }
  func_0x0c1bba44(iVar2,0x10);
  return;
}


