// FUN_0c6cfda4 @ 0xc6cfda4  (thumb)

void FUN_0c6cfda4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = func_0x0c596168(param_1,0x2cd871c4);
  if (iVar1 == 0) {
    uVar3 = FUN_0c6cf92c(param_2);
    uVar4 = FUN_0c6cf93c(param_2);
    FUN_0c6cf884(param_1,uVar3);
    FUN_0c6cf894(param_1,uVar4);
  }
  else {
    if (*(int *)(param_1 + 0x44) == 0) {
      iVar1 = 0x100;
    }
    else {
      iVar1 = 0x6000 / *(int *)(param_1 + 0x44);
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = (int)(short)iVar1;
        if (299 < iVar1) {
          iVar1 = 300;
        }
      }
    }
    func_0x0c597708(param_1,iVar1);
    func_0x0c596790(param_1,0xff,0);
    iVar1 = func_0x0c597210(param_1,0);
    if ((iVar1 != 0) && (iVar2 = func_0x0c596490(iVar1,1), iVar2 != 0)) {
      func_0x0c5964b8(iVar1,1);
    }
    iVar1 = FUN_0c6cf96c(param_1);
    if (iVar1 != 0) {
      FUN_0c6cf8dc(param_1,1);
    }
  }
  FUN_0c6cfd08(param_1,param_2);
  func_0x0c5974a8();
  uVar3 = func_0x0c597228();
  (*(code *)0x1c02f951)(param_2,uVar3);
  return;
}


