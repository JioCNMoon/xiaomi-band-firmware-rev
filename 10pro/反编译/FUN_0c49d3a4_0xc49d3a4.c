// FUN_0c49d3a4 @ 0xc49d3a4  (thumb)

void FUN_0c49d3a4(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  char acStack_48 [8];
  char acStack_40 [32];
  
  FUN_0c130d20(4,0x2cbaae84,0x2cbab8e0,0x2cd24e08);
  uRam20112990 = 0x201129c4;
  uRam20112994 = 0x20112998;
  uRam2011295c = param_1;
  uRam201129f0 = param_2;
  FUN_0c9dcf60();
  readjust_scroll(acStack_48,10);
  cRam20112988 = acStack_48[0];
  uRam20112980 = FUN_0c125c38(uRam2cd1a674);
  uRam20112984 = FUN_0c125c38(uRam2cd1a670);
  if (param_3 == 3) {
    uRam20112968 = 1;
    uVar1 = FUN_0c125c38(0x2cbaa8b4);
    FUN_0c9a7260(param_2,uVar1,1,0,0);
    func_0x0c4c8980(acStack_40,0,0x20);
    iVar2 = FUN_0c31b204(0x2cbaaf70,acStack_40,0x20);
    if ((iVar2 == 0) || (acStack_40[0] == '\0')) {
      uRam201129c8 = 0;
      uRam201129cc = 0x16;
    }
    else {
      iVar2 = FUN_0c13097c(acStack_40,0x2cb343d8);
      if (iVar2 != 0) {
        uRam201129cc = FUN_0c12bcd8();
      }
      iVar2 = FUN_0c13097c(0,0x2cc2b850);
      if (iVar2 != 0) {
        uRam201129c8 = FUN_0c12bcd8();
      }
    }
    FUN_0c48c1e4(param_2,uRam2011295c,0x20112970,uRam201129cc,uRam201129c8);
    uRam2011296c = 0;
    func_0x0c4c83f0(uRam20112974,&UNK_0c55d7b1,0,1);
    func_0x0c4c83f0(uRam20112978,&UNK_0c55d7b1,0,2);
    if ((cRam20112988 == '\x01') && (iRam20112970 != 0)) {
      func_0x0c4c83f0(iRam20112970,&UNK_0c55d7b1,0,3);
    }
    uRam20112964 = FUN_0c988474(param_2);
    func_0x0c4c8628(uRam20112964,0xa0,0x60);
    FUN_0c988510(uRam20112964,0xd84ff);
    func_0x0c4c9188(uRam20112964,5,0,0xfffffffd);
    FUN_0c9884ec(uRam20112964,0x2cbab218);
    func_0x0c4c83f0(uRam20112964,&UNK_0c55da6d,7,0);
    FUN_0c130d20(4,0x2cbab8f0,0x2cbab8e0,0x2cd24de8);
  }
  else {
    uRam20112968 = 0;
    uVar1 = FUN_0c125c38(0x2cbaa8c8);
    FUN_0c9a7260(param_2,uVar1,1,0,0);
    func_0x0c4c8980(acStack_40,0,0x20);
    iVar2 = FUN_0c31b204(0x2cbaaf90,acStack_40,0x20);
    if ((iVar2 == 0) || (acStack_40[0] == '\0')) {
      uRam2011299c = 0;
      uRam201129a0 = 8;
    }
    else {
      iVar2 = FUN_0c13097c(acStack_40,0x2cb343d8);
      if (iVar2 != 0) {
        uRam201129a0 = FUN_0c12bcd8();
      }
      iVar2 = FUN_0c13097c(0,0x2cc2b850);
      if (iVar2 != 0) {
        uRam2011299c = FUN_0c12bcd8();
      }
    }
    FUN_0c48c1e4(param_2,uRam2011295c,0x20112970,uRam201129a0,uRam2011299c);
    func_0x0c4c83f0(uRam20112974,&UNK_0c55d7b1,0,1);
    func_0x0c4c83f0(uRam20112978,&UNK_0c55d7b1,0,2);
    if ((cRam20112988 == '\x01') && (iRam20112970 != 0)) {
      func_0x0c4c83f0(iRam20112970,&UNK_0c55d7b1,0,3);
    }
    uRam20112960 = FUN_0c988474(param_2);
    func_0x0c4c8628(uRam20112960,0xa0,0x60);
    FUN_0c988510(uRam20112960,0xd84ff);
    func_0x0c4c9188(uRam20112960,5,0,0xfffffffd);
    FUN_0c9884ec(uRam20112960,0x2cbab218);
    func_0x0c4c83f0(uRam20112960,&UNK_0c55d79d,7,0);
    FUN_0c130d20(4,0x2cbab914,0x2cbab8e0,0x2cd24dcc);
  }
  FUN_0c9a7288(param_2,1);
  return;
}


