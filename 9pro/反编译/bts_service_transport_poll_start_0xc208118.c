// bts_service_transport_poll_start @ 0xc208118  (thumb)

void bts_service_transport_poll_start(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_64;
  undefined *puStack_60;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  uRam200ca838 = 0;
  if ((param_1 == 0) || (iVar5 = *(int *)(param_1 + 0xc), iVar5 == 0)) {
LAB_0c2081a4:
    if (uRam200a2fec != 0 || uRam200a2fec < (5 < uRam200a2fe8)) {
      func_0x0c3b5b28();
      uRam200a2fe8 = 5;
      uRam200a2fec = 0;
    }
    func_0x0c1d9218(&uStack_64);
    uStack_64 = uRam200ca8cc;
    uStack_3c = 10;
    puStack_60 = &UNK_0c287f41;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_38 = 300;
    FUN_0c1dbb58(&uStack_64);
    if (iRam200ca78c != 0) {
      func_0x0c1d8698();
      iRam200ca78c = 0;
    }
  }
  else {
    iVar1 = func_0x0c1c073c(iVar5);
    if (iVar1 == 0) {
      uVar4 = 0x2c6952df;
    }
    else {
      iVar2 = func_0x0c1c073c(iVar5,1);
      if (iVar2 == 0) {
        uVar4 = 0x2c6952e8;
      }
      else {
        iVar3 = func_0x0c1c073c(iVar5,2);
        if (iVar3 != 0) {
          if (*(int *)(iVar1 + 0x1c) << 0x1c < 0) {
            func_0x0c1bbaba(iVar1,8);
          }
          func_0x0c1c11e4(iVar5,&UNK_0c288119);
          func_0x0c1bba44(iVar2,1);
          func_0x0c1bba44(iVar3,1);
          func_0x0c3dca68(0x1b0000,0xffffffff);
          goto LAB_0c2081a4;
        }
        uVar4 = 0x2c6952f2;
      }
    }
    func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c696c1c,uVar4);
  }
  return;
}


