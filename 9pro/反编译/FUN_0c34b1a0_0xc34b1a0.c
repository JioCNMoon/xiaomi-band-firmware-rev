//  @ 0xc34b1a0  (thumb)

undefined8 FUN_0c34b1a0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  func_0x0c35e5e0(1,0x2c705aac,0x2c705a9a,0x14a);
  iVar1 = func_0x0c07110c(1,0x28);
  if (iVar1 == 0) {
    func_0x0c35e5e0(3,0x2c70582f,0x2c705a9a,0x14d,0x14d);
    uVar2 = 0;
    uVar4 = 6;
  }
  else {
    *(undefined1 *)(iVar1 + 0x1c) = 0;
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 3;
    *(undefined4 *)(iVar1 + 0x18) = param_1;
    iVar3 = func_0x0c360960(param_1);
    if (((pcRam200d2f88 == (code *)0x0) || (iVar3 == 0)) ||
       (iVar3 = (*pcRam200d2f88)(iVar3,iVar1 + 0x20), iVar3 != 0)) {
      func_0x0c070790(iVar1);
      func_0x0c35e5e0(3,0x2c70582f,0x2c705a9a,0x158,0x158);
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
      if (param_4 == -1) {
        *(int *)(param_3 + 0x28) = iVar1;
      }
    }
    uVar4 = 1;
  }
  return CONCAT44(uVar4,uVar2);
}


