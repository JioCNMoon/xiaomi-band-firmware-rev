//  @ 0xc2c82bc  (thumb)

void FUN_0c2c82bc(int param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c6dceda);
  iVar4 = param_3;
  func_0x0c06b0e8(6,0x2c6dab68,0x2c6526b4,0x2c6dceda,param_3);
  if (param_1 == 0) {
    uVar3 = 0x2c77eb99;
LAB_0c2c82e6:
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dceda,uVar3);
    return;
  }
  if (param_2 == (int *)0x0) {
    uVar3 = 0x2c6d12c4;
    goto LAB_0c2c82e6;
  }
  if (cRam200cffbf != '\0') {
    uVar3 = 3;
    uVar2 = 0x2c6dab7b;
    goto LAB_0c2c830e;
  }
  if (*param_2 == 0) {
    return;
  }
  if (param_3 == 0) {
    if (param_2[9] - 2U < 8) goto LAB_0c2c8348;
    iVar1 = func_0x0c434c78(*param_2,0x2c651b27);
    if (((iVar1 != 0) && (iVar1 = func_0x0c2ccefc(*param_2,0), iVar1 == 0)) &&
       (iVar1 = func_0x0c434c78(*param_2,0x2c651b42), iVar1 != 0)) {
      func_0x0c1c2cf2(param_1);
      FUN_0c2c81d4(param_1,param_2);
    }
  }
  else {
    if ((0x12 < iRam200d0050) && (iRam200d0054 != 0)) {
      iVar4 = 0;
      func_0x0c099a74(iRam200d0054,&UNK_0c3449a5,10000,0,0,0);
    }
    if (param_2[9] - 2U < 8) {
LAB_0c2c8348:
      func_0x0c06b0e8(3,0x2c6daba9,0x2c6526b4,0x2c6dceda,iVar4);
    }
    else {
      func_0x0c1bbaba(uRam200d00d8,0x10);
      if (iRam200d00d4 == 0) {
        iRam200d00d4 = func_0x0c1da288(&UNK_0c347c15,1000);
      }
      *(undefined4 *)(iRam200d00d4 + 0x10) = 1;
      uVar3 = func_0x0c06756c(*param_2);
      func_0x0c121988(uVar3,1);
    }
  }
  uVar3 = 6;
  uVar2 = 0x2c648f93;
LAB_0c2c830e:
  func_0x0c06b0e8(uVar3,uVar2,0x2c6526b4,0x2c6dceda,iVar4);
  return;
}


