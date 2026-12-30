// FUN_0c9da9e8 @ 0xc9da9e8  (thumb)

undefined4 FUN_0c9da9e8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = func_0x0ca008e0(0xc);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2ccb5b84,0x2ccb5a34,0x2cdbf9b4);
  }
  else {
    func_0x0ca009a8(iVar1,0x58);
    iVar2 = func_0x0ca00c98(param_1);
    while( true ) {
      if (iVar2 == 0) {
        FUN_0c9da1d4();
        iVar2 = func_0x0ca01398(iVar1);
        if (iVar2 == 0) {
          uRam20140318 = 7;
          iRam2014032c = iVar1;
          FUN_0c981584(0x20,0x20140318,1);
        }
        else {
          func_0x0ca003e8(iVar1,0);
          func_0x0ca008d0(iVar1);
        }
        iVar1 = FUN_0c21bd2c(0x20140290);
        if (iVar1 == 0) {
          FUN_0c223b84(0x20140290,&UNK_0ca99df9,500,0,0,0);
        }
        return 1;
      }
      iVar3 = FUN_0c9d9e88(iVar2);
      iVar4 = FUN_0c9da5f8();
      if (iVar4 == 0) break;
      if (*(char *)(iVar3 + 0x50) != '\0') {
        iVar4 = func_0x0ca00d48(iVar1);
        if (iVar4 == 0) {
          FUN_0c130d20(3,0x2ccb5c18,0x2ccb5a34,0x2cdbf9b4);
        }
        else {
          func_0x0ca00c40(iVar4,0,0x58);
          iVar4 = FUN_0c9da254(iVar4,iVar3);
          if (iVar4 != 0) goto LAB_0c9daa64;
        }
        break;
      }
LAB_0c9daa64:
      if (*(int *)(iVar3 + 0x1c) != 0) {
        func_0x0ca008d0();
      }
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      if (*(int *)(iVar3 + 0x20) == 0) {
        func_0x0ca008d0(iVar3);
        iVar2 = func_0x0ca00fb8(param_1,iVar2);
      }
      else {
        func_0x0ca008d0();
        *(undefined4 *)(iVar3 + 0x20) = 0;
        func_0x0ca008d0(iVar3);
        iVar2 = func_0x0ca00fb8(param_1,iVar2);
      }
    }
    if (*(int *)(iVar3 + 0x1c) != 0) {
      func_0x0ca008d0();
    }
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    if (*(int *)(iVar3 + 0x20) != 0) {
      func_0x0ca008d0();
      *(undefined4 *)(iVar3 + 0x20) = 0;
    }
    func_0x0ca008d0(iVar3);
    for (iVar2 = func_0x0ca00c98(iVar1); iVar2 != 0; iVar2 = func_0x0ca00fb8(iVar1,iVar2)) {
      FUN_0c9da0b8(iVar2);
    }
    func_0x0ca003e8(iVar1,0);
    func_0x0ca008d0(iVar1);
  }
  return 0;
}


