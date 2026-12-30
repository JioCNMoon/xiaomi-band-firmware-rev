// FUN_0c9da898 @ 0xc9da898  (thumb)

int FUN_0c9da898(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccb5bdc,0x2ccb5a34,0x2cdbfa2c);
  }
  else {
    iVar1 = FUN_0c9d9e88();
    iVar2 = FUN_0c9da5f8();
    if (iVar2 != 0) {
      FUN_0c9da1d4();
      if (*(char *)(param_1 + 0x50) != '\0') {
        FUN_0c130d20(6,0x2ccb5bf4,0x2ccb5a34,0x2cdbf9dc);
        iVar3 = func_0x0ca008e0(0xc);
        if (iVar3 == 0) {
          FUN_0c130d20(3,0x2ccb5b84,0x2ccb5a34,0x2cdbf9dc);
        }
        else {
          func_0x0ca009a8(iVar3,0x58);
          iVar4 = func_0x0ca00d48(iVar3);
          if (iVar4 == 0) {
            FUN_0c130d20(3,0x2ccb5c18,0x2ccb5a34,0x2cdbf9dc);
          }
          else {
            func_0x0ca00c40(iVar4,0,0x58);
            iVar5 = FUN_0c9da254(iVar4,iVar1);
            if (iVar5 != 0) {
              uRam20140318 = 7;
              iRam2014032c = iVar3;
              FUN_0c981584(0x20,0x20140318,1);
              goto LAB_0c9da8c0;
            }
          }
          FUN_0c9da0b8(iVar4);
          func_0x0ca003e8(iVar3,0);
          func_0x0ca008d0(iVar3);
        }
      }
LAB_0c9da8c0:
      iVar3 = FUN_0c21bd2c(0x20140290);
      if (iVar3 == 0) {
        FUN_0c223b84(0x20140290,&UNK_0ca99df9,500,0,0);
        iVar3 = *(int *)(iVar1 + 0x1c);
      }
      else {
        iVar3 = *(int *)(iVar1 + 0x1c);
      }
      if (iVar3 != 0) {
        func_0x0ca008d0();
      }
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      if (*(int *)(iVar1 + 0x20) != 0) {
        func_0x0ca008d0();
        *(undefined4 *)(iVar1 + 0x20) = 0;
      }
      func_0x0ca008d0(iVar1);
      return iVar2;
    }
    if (*(int *)(iVar1 + 0x1c) != 0) {
      func_0x0ca008d0();
    }
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    if (*(int *)(iVar1 + 0x20) != 0) {
      func_0x0ca008d0();
      *(undefined4 *)(iVar1 + 0x20) = 0;
    }
    func_0x0ca008d0(iVar1);
  }
  return 0;
}


