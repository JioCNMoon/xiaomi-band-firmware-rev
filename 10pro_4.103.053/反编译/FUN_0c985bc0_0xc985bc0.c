// FUN_0c985bc0 @ 0xc985bc0  (thumb)

int FUN_0c985bc0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_ec;
  undefined1 auStack_e8 [16];
  undefined2 uStack_d8;
  int iStack_d0;
  int iStack_cc;
  
  if (param_1 == 0) {
    return 0;
  }
  FUN_0ca4584c(0x200ec058);
  if ((param_1 == iRam2011dab8) && (iRam2011dabc != 0)) {
    iVar1 = 0;
LAB_0c985d6a:
    FUN_0ca458a8(0x200ec058);
    return *(int *)(iVar1 * 8 + 0x2011dabc);
  }
  if ((param_1 == iRam2011dac0) && (iRam2011dac4 != 0)) {
    iVar1 = 1;
    goto LAB_0c985d6a;
  }
  if ((param_1 == iRam2011dac8) && (iRam2011dacc != 0)) {
    iVar1 = 2;
    goto LAB_0c985d6a;
  }
  if ((param_1 == iRam2011dad0) && (iRam2011dad4 != 0)) {
    iVar1 = 3;
    goto LAB_0c985d6a;
  }
  if ((param_1 == iRam2011dad8) && (iRam2011dadc != 0)) {
    iVar1 = 4;
    goto LAB_0c985d6a;
  }
  if ((param_1 == iRam2011dae0) && (iRam2011dae4 != 0)) {
    iVar1 = 5;
    goto LAB_0c985d6a;
  }
  if ((param_1 == iRam2011dae8) && (iRam2011daec != 0)) {
    iVar1 = 6;
    goto LAB_0c985d6a;
  }
  if ((iRam2011daf0 == param_1) && (iVar1 = 7, iRam2011daf4 != 0)) goto LAB_0c985d6a;
  iVar1 = ps_record_2(1,0x400);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0xa8) = iVar1 + 0xa8;
    *(int *)(iVar1 + 0xac) = iVar1 + 0xa8;
    FUN_0c279978(iVar1 + 0xb0);
    *(int *)(iVar1 + 0xcc) = iVar1 + 0xcc;
    *(int *)(iVar1 + 0xd0) = iVar1 + 0xcc;
    FUN_0c279978(iVar1 + 0xd4);
    FUN_0c279ae4(iVar1 + 0x370,0);
    *(int *)(iVar1 + 900) = iVar1 + 900;
    *(int *)(iVar1 + 0x388) = iVar1 + 900;
    *(int *)(iVar1 + 0x3ac) = param_1;
    FUN_0c279918(iVar1 + 0x38c);
    *(int *)(iVar1 + 0x3b8) = iVar1 + 0x3b8;
    *(int *)(iVar1 + 0x3bc) = iVar1 + 0x3b8;
    FUN_0c279918(iVar1 + 0x3c0);
    *(int *)(iVar1 + 0x3dc) = iVar1 + 0x3dc;
    *(int *)(iVar1 + 0x3e0) = iVar1 + 0x3dc;
    FUN_0c279918(iVar1 + 0x3e4);
    iVar2 = FUN_0c9877ac(iVar1);
    if (iVar2 == 0) {
      FUN_0c987774(iVar1,0,&UNK_0c9878f5);
      FUN_0c987774(iVar1,1,&UNK_0c987d95);
      iVar2 = FUN_0c9880c4(iVar1);
      if (iVar2 == 0) {
        func_0x0c596e18(auStack_e8,0,0xc0);
        uStack_d8 = 3;
        iStack_ec = iVar2;
        iStack_d0 = iVar1;
        iStack_cc = iVar2;
        uVar3 = FUN_0c988644(auStack_e8);
        iVar2 = FUN_0c988414(iVar1,uVar3,&iStack_ec);
        FUN_0ca57f88(uVar3);
        if ((-1 < iVar2) && (iStack_ec != 0)) {
          FUN_0c988778();
          iVar2 = 0;
          if (iRam2011dabc != 0) {
            if (iRam2011dac4 == 0) {
              iVar2 = 1;
            }
            else if (iRam2011dacc == 0) {
              iVar2 = 2;
            }
            else if (iRam2011dad4 == 0) {
              iVar2 = 3;
            }
            else if (iRam2011dadc == 0) {
              iVar2 = 4;
            }
            else if (iRam2011dae4 == 0) {
              iVar2 = 5;
            }
            else if (iRam2011daec == 0) {
              iVar2 = 6;
            }
            else {
              if (iRam2011daf4 != 0) goto LAB_0c985d50;
              iVar2 = 7;
            }
          }
          *(int *)(iVar2 * 8 + 0x2011dab8) = param_1;
          *(int *)(iVar2 * 8 + 0x2011dabc) = iVar1;
          goto LAB_0c985d50;
        }
        FUN_0ca4ef40(3,0,0x2ccf03e4,iVar2);
        FUN_0c988344(iVar1);
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccf03c0,iVar2);
      }
      FUN_0c9877fc(iVar1);
    }
    else {
      FUN_0ca4ef40(3,0,0x2ccf0398,iVar2);
    }
    FUN_0c2799d8(iVar1 + 0x3e4);
    FUN_0c2799d8(iVar1 + 0x3c0);
    FUN_0c2799d8(iVar1 + 0x38c);
    FUN_0c279b00(iVar1 + 0x370);
    FUN_0c2799d8(iVar1 + 0xd4);
    FUN_0c2799d8(iVar1 + 0xb0);
    FUN_0ca57f88(iVar1);
  }
  iVar1 = 0;
LAB_0c985d50:
  FUN_0ca458a8(0x200ec058);
  return iVar1;
}


