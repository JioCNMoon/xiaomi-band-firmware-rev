// FUN_0c555ddc @ 0xc555ddc  (thumb)

undefined4 FUN_0c555ddc(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_c8 [4];
  undefined1 auStack_c4 [63];
  undefined1 uStack_85;
  undefined1 uStack_30;
  
  iVar4 = param_1;
  FUN_0c130d20(6,0x2cbd4df8,0x2cbd4ddc,0x2cd363e8,param_1);
  iVar2 = aKz(0x2cbd4e14,0x2cb87218);
  iVar3 = aKz(0x2cbd4e30,0x2cb2cb7c);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cbd4e54,0x2cbd4ddc,0x2cd363e8,iVar4);
    if (iVar3 != 0) {
      FUN_0c12aea0(iVar3);
    }
  }
  else if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cbd4e54,0x2cbd4ddc,0x2cd363e8,iVar4);
    FUN_0c12aea0(iVar2);
  }
  else {
    func_0x0c4c8980(auStack_c8,0,0xa0);
    bVar1 = false;
    while (iVar4 = FUN_0c12afd0(auStack_c8,0xa0,1,iVar2), iVar4 == 1) {
      *(undefined1 *)(param_1 + 0x3f) = 0;
      uStack_85 = 0;
      FUN_0c130d20(6,0x2cbd4e70,0x2cbd4ddc,0x2cd363e8,param_1,auStack_c4);
      iVar4 = func_0x0c4c9518(auStack_c4,param_1);
      if (iVar4 == 0) {
        FUN_0c130d20(6,0x2cbd4e94,0x2cbd4ddc,0x2cd363e8,param_1,auStack_c4);
        iVar4 = param_2;
        if (param_2 != 0) {
          iVar4 = 1;
        }
        uStack_30 = (undefined1)iVar4;
        bVar1 = true;
      }
      FUN_0c12b54c(auStack_c8,0xa0,1,iVar3);
    }
    FUN_0c12aea0(iVar2);
    FUN_0c12aea0(iVar3);
    if (bVar1) {
      iVar4 = hostname(0x2cbd4e14);
      if ((iVar4 == 0) && (iVar4 = FUN_0c1112e8(0x2cbd4e30,0x2cbd4e14), iVar4 == 0)) {
        return 0;
      }
      FUN_0c130d20(3,0x2cbd4ebc,0x2cbd4ddc,0x2cd363e8);
    }
    else {
      iVar4 = hostname(0x2cbd4e30);
      if (iVar4 != 0) {
        FUN_0c130d20(6,0x2cbd4ed8,0x2cbd4ddc,0x2cd363e8);
      }
    }
  }
  return 0xffffffff;
}


