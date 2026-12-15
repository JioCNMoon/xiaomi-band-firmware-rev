// FUN_0c644a18 @ 0xc644a18  (thumb)

uint FUN_0c644a18(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auStack_30 [28];
  
  uVar4 = (uint)*(byte *)(param_1 + 0x7f8);
  if ((uVar4 != 0) && (cVar1 = *(char *)(param_1 + 0x7f9), cVar1 != '\0')) {
    if (cVar1 == '\x04') {
      return uVar4;
    }
    if (param_2 == 0) {
      if (cVar1 != '\x05') {
        *(undefined4 *)(param_1 + 0x800) = 0;
        *(undefined1 *)(param_1 + 0x804) = *(undefined1 *)(param_1 + 0x850);
      }
    }
    else if (cVar1 != '\x05') {
      iVar2 = FUN_0c20010c();
      if (iVar2 == 0) {
        return 0;
      }
      iVar3 = FUN_0c1ffbe0(iVar2,0x2ccd01b8,0x2cbe5bd0);
      if ((iVar3 != 0) && (iVar3 = FUN_0c1ffa50(iVar2,0x2cc4b99c,1), iVar3 != 0)) {
        uVar4 = (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc52a50,iVar2);
        FUN_0c1feff0(iVar2);
        return uVar4;
      }
      FUN_0c1feff0(iVar2);
      return 0;
    }
    *(undefined1 *)(param_1 + 0x7f9) = 4;
    if (*(int *)(param_1 + 0x7e8) != 0) {
      FUN_0c8f7404();
      *(undefined4 *)(param_1 + 0x7e8) = 0;
    }
    FUN_0ca57f88(*(undefined4 *)(param_1 + 0x7ec));
    *(undefined4 *)(param_1 + 0x7ec) = 0;
    *(undefined4 *)(param_1 + 0x7f4) = 0;
    *(undefined1 *)(param_1 + 0x7fa) = 0;
    *(undefined4 *)(param_1 + 0x7fc) = 0;
    if ((((*(int *)(param_1 + 0x98) != 0) && (*(char *)(param_1 + 0x820) != '\0')) &&
        (*(char *)(param_1 + 0x821) == '\0')) &&
       (*(int *)(param_1 + 0x824) != *(int *)(param_1 + 0x828))) {
      uVar5 = *(undefined4 *)(param_1 + 0x81c);
      func_0x0c595e30(auStack_30,param_1 + 0x805,uVar5);
      *(undefined1 *)(param_1 + 0x821) = 1;
      *(undefined4 *)(param_1 + 0x828) = *(undefined4 *)(param_1 + 0x824);
      if (*(int *)(param_1 + 0x98) != 0) {
        FUN_0c644454(param_1,auStack_30,uVar5);
      }
      *(undefined1 *)(param_1 + 0x821) = 0;
    }
    FUN_0c6445e8(param_1);
    func_0x0c596508(param_1 + 0x29c,0);
    iVar2 = func_0x0c596d60(&UNK_0c6452e9,param_1);
    if (iVar2 == 1) {
      return uVar4;
    }
    *(undefined1 *)(param_1 + 0x7f9) = 5;
    FUN_0ca4ef40(3,0,0x2cc52a64,0x2cc5265c,0x2cdc98c0,*(undefined4 *)(param_1 + 0x7f0),
                 *(undefined4 *)(param_1 + 0x800));
    if (*(int *)(param_1 + 0x800) == 0) {
      func_0x0c596508(param_1 + 0x29c,1);
    }
  }
  return 0;
}


