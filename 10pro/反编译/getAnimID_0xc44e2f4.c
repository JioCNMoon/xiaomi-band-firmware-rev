// getAnimID @ 0xc44e2f4  (FUN_0c3a2658)

void getAnimID(undefined4 param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 auStack_d0 [4];
  undefined4 uStack_cc;
  
  iVar3 = func_0x0c4c8210();
  uVar2 = func_0x0c4c8310(param_1);
  if ((iVar3 == 7) || ((iVar3 - 4U & 0xffff) < 2)) {
    switch(uVar2) {
    case 0:
      iVar3 = func_0x0c44ddec();
      pcVar1 = pcRam200eb6e0;
      if (iVar3 == 0) {
        if (*piRam201101ac != 0) {
          if (iRam201101b0 == 0x16) {
            func_0x0c4c8980(auStack_d0,0,0x2c);
            uStack_cc = 0x100002;
            (*pcVar1)(auStack_d0);
            iRam201101b0 = iVar3;
            func_0x0c49207c();
          }
          else {
            func_0x0c4c8980(auStack_d0,0,0x2c);
            uStack_cc = 0x100002;
            (*pcVar1)(auStack_d0);
          }
        }
      }
      else if (*piRam201101ac != 0) {
        func_0x0c44e0c4(*piRam201101ac,piRam201101ac[6]);
      }
      break;
    case 1:
      iVar3 = func_0x0c4c8df0(0x200d093c);
      if (iVar3 < 8) {
        func_0x0c4c8980(auStack_d0,0,0x2c);
        uStack_cc = 0x100007;
        (*pcRam200eb6e4)(auStack_d0);
      }
      else {
        func_0x0c4c8980(auStack_d0,0,0xb8);
        func_0x0c9d989c(auStack_d0,0x100001);
        func_0x0c9d987c(auStack_d0,1);
        func_0x0c9d8dec(auStack_d0,1);
        func_0x0c9d8dcc(auStack_d0,0xffffffff);
        func_0x0c9d8d44(auStack_d0,&UNK_0c50d9bd);
        func_0x0c9d8d54(auStack_d0,&UNK_0c50e0a9);
        func_0x0c9d8e34(auStack_d0,1);
        func_0x0c9d8e7c(auStack_d0);
      }
      break;
    case 2:
      func_0x0c44de68();
      if (iRam201101b0 == 0x16) {
        func_0x0c49207c();
      }
      pcVar1 = pcRam200eb6e0;
      if (iRam201101b0 == 1) {
        func_0x0c4c8980(auStack_d0,0,0x2c);
        uStack_cc = 0x100002;
        (*pcVar1)(auStack_d0);
        iRam201101b0 = 0;
      }
      else {
        func_0x0c4c8980(auStack_d0,0,0x2c);
        uStack_cc = 0x100002;
        (*pcVar1)(auStack_d0);
      }
      break;
    case 3:
      if (iRam201101a8 != 0) {
        func_0x0c4c8de8();
        iRam201101a8 = 0;
      }
      uRam201101a0 = 0;
      func_0x0c4c8980(auStack_d0,0,0x2c);
      uStack_cc = 0x100002;
      (*pcRam200eb6e0)(auStack_d0);
      return;
    case 4:
      if (iRam201101a4 != 0) {
        func_0x0c4c8de8();
        iRam201101a4 = 0;
      }
    }
  }
  return;
}


