//  @ 0xc3283dc  (thumb)

void FUN_0c3283dc(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  short sStack_1a;
  undefined1 auStack_18 [6];
  undefined2 uStack_12;
  
  if (param_3 == 0) {
    iVar1 = 0;
LAB_0c328432:
    borderRightWidth(iVar1);
    iVar2 = iRam200d5150;
    if (iVar1 == 0) {
      for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + -8)) {
        if (*(int *)(iVar2 + 0x108) << 0x1d < 0) {
          func_0x0c46a160(iVar2);
        }
      }
    }
    else if (*(int *)(iVar1 + 0x108) << 0x1d < 0) {
      func_0x0c46a160(iVar1);
    }
    if (param_3 == 0) goto LAB_0c32844c;
  }
  else {
    iVar1 = func_0x0c312630(0x200d5150,0,6,param_3);
    if (iVar1 != 0) goto LAB_0c328432;
  }
  func_0x0c4349f0(auStack_18,param_3,6);
  uStack_12 = 0x200;
  FUN_0c323b9c(auStack_18,2,&sStack_1a);
  if (sStack_1a == -1) {
    scaleX(auStack_18,0x100,3,0x16);
  }
LAB_0c32844c:
  func_0x0c070790(param_3);
  return;
}


