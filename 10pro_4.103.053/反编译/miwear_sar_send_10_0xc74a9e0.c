// miwear_sar_send_10 @ 0xc74a9e0  (thumb)

undefined4 miwear_sar_send_10(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  
  if (iRam2010d234 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9eb4,0x2cc877b8,0x2cc52434);
  }
  if (param_2 < 3) {
    uVar3 = FUN_0c5f6ed4(param_1);
    FUN_0c5f6f20(uVar3,0,*(undefined4 *)(param_2 * 4 + 0x2010d1a8),0,0,0,5);
    uVar2 = FUN_0c5f7a38(uVar3);
    FUN_0c88e544(*(undefined4 *)(iRam2010d234 + 8),uVar2);
    func_0x0c595e50(uVar2,&UNK_0c74af61,7,param_2);
    func_0x0c5964b8(uVar2,4);
    if (((iRam2010d234 == 0) || (*(int *)(iRam2010d234 + 0x8c) == 0)) ||
       (*(int *)(iRam2010d234 + 0x90) == 0)) {
      bVar4 = param_2 == 0;
    }
    else {
      (**(code **)(*(int *)(iRam2010d234 + 0x8c) + 0xc))();
      iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010d234 + 0x90));
      if (param_2 == 0) {
        bVar4 = iVar1 == 0;
      }
      else {
        if (param_2 == 1) {
          iVar1 = iVar1 + -2;
        }
        else {
          iVar1 = iVar1 + -1;
        }
        bVar4 = iVar1 == 0;
      }
    }
    FUN_0c88e5a8(uVar2,bVar4);
  }
  else {
    if (*(char *)(iRam2010d234 + 0x88) == '\0') {
      return 0;
    }
    if (param_2 == 3) {
      FUN_0c74a878();
      uVar3 = FUN_0c5f6ed4(param_1);
      FUN_0c5f6f20(uVar3,0,uRam2010d1a0,0x2010d1f4,0,0,0);
      func_0x0c595e50(uVar3,&UNK_0c74ac2d,7,3);
    }
    else {
      if (param_2 != 4) {
        return 0;
      }
      FUN_0c74a878();
      uVar3 = FUN_0c5f6ed4(param_1);
      FUN_0c5f6f20(uVar3,0,uRam2010d1a4,0x2010d1b4,0,0,0);
      func_0x0c595e50(uVar3,&UNK_0c74ac2d,7,4);
    }
    func_0x0c5964b8(uVar3,4);
  }
  func_0x0c5974f0(uVar3);
  uVar2 = func_0x0c596fa0(uVar3);
  func_0x0c596670(uVar3,uVar2);
  return uVar3;
}


