// FUN_0c43d32c @ 0xc43d32c  (thumb)

void FUN_0c43d32c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  undefined1 auStack_48 [36];
  
  FUN_0c130d20(6,0x2cb955c0,0x2cb8a42c,0x2cd1e760);
  iVar1 = func_0x0c4c81d8(param_2);
  if (iVar1 != 0) {
    func_0x0c4c8a30(param_2);
  }
  iVar1 = codePointAt();
  iVar2 = FUN_0c43e62c();
  cRam2010faa0 = *(byte *)(iVar2 + 8) - 3 < 2;
  func_0x0c4c8980(auStack_48,0,0x20);
  itakeaway((uint)(0.0 < *(float *)(iVar2 + 10)) * (int)*(float *)(iVar2 + 10) & 0xffff,auStack_48);
  iVar3 = func_0x0c4c81d8(param_2);
  if (iVar3 == 0) {
    uRam2010f9c4 = param_2;
    uVar4 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar4,0x2cb955dc);
    func_0x0c4c9188(uVar4,9,0,0);
    FUN_0c130d20(6,0x2cb95610,0x2cb8a42c,0x2cd1e760);
    uVar4 = func_0x0c4c8f30(param_2);
    uVar5 = FUN_0c125c38(0x2cb953d0);
    func_0x0c4c8d60(uVar4,uVar5);
    FUN_0c3ff898(uVar4,0x2010d018,0xff,0);
    func_0x0c4c8a70(uVar4,0xabb2b8,0);
    iVar3 = FUN_0c3fb834();
    if (iVar3 == 0) {
      func_0x0c4c9188(uVar4,1,0x15,0xe);
    }
    else {
      func_0x0c4c9188(uVar4,3,0xffffffeb,0xe);
    }
    iVar3 = func_0x0c4c8f30(param_2);
    iRam2010f9b4 = iVar3;
    FUN_0c3ff898(iVar3,0x2010d06c,0xff,0);
    func_0x0c4c9490(iVar3,auStack_48);
    iVar6 = FUN_0c3fb834();
    if (iVar6 == 0) {
      func_0x0c4c9188(iVar3,1,0x15,0x2a);
    }
    else {
      func_0x0c4c9188(iVar3,3,0xffffffeb,0x2a);
    }
    if (iVar3 != 0) {
      if (cRam2010faa0 == '\0') {
        func_0x0c4c8960(iVar3,1);
      }
      else {
        func_0x0c4c91b0();
      }
    }
    iVar6 = func_0x0c4c8f30(param_2);
    iRam2010f9b8 = iVar6;
    FUN_0c3ff898(iVar6,0x2010d06c,0xff,0);
    func_0x0c4c8a70(iVar6,0xe52c20,0);
    func_0x0c4c8d60(iVar6,0x2cb95534,
                    (uint)(0.0 < *(float *)(iVar2 + 10)) * (int)*(float *)(iVar2 + 10) & 0xffff);
    iVar7 = FUN_0c3fb834();
    if (iVar7 == 0) {
      func_0x0c4c8ef0(iVar6,iVar3,0x14,0x14,0);
    }
    else {
      func_0x0c4c8ef0(iVar6,iVar3,0x11,0xffffffec,0);
    }
    if (iVar6 != 0) {
      if (cRam2010faa0 == '\0') {
        func_0x0c4c8960(iVar6,1);
      }
      else {
        func_0x0c4c91b0();
      }
    }
    uVar4 = func_0x0c4c8d58(param_2,0);
    if (iVar1 == 1) {
      uVar5 = 0x2cb9553c;
    }
    else {
      uVar5 = 0x2cb95590;
    }
    if (cRam2010faa0 == '\0') {
      uVar5 = 0x2cb95564;
    }
    uRam2010f9bc = uVar4;
    func_0x0c4c7fa0(uVar4,uVar5);
    fVar8 = *(float *)(iVar2 + 10);
    if (fVar8 < 255.0 != NAN(fVar8)) {
      fVar8 = fVar8 + 360.0;
    }
    if (cRam2010faa0 == '\0') {
      uVar5 = 2;
      iVar1 = 0;
    }
    else {
      uVar5 = 1;
      iVar1 = (int)(short)(int)(((float)(longlong)(int)(fVar8 - 255.0) / 15.0 + 1.0) * -32.0);
    }
    func_0x0c4c9188(uVar4,uVar5,iVar1,0x6e);
    iVar1 = func_0x0c4c8d58(param_2,0);
    iRam2010f9c0 = iVar1;
    func_0x0c4c7fa0(iVar1,0x2cb9562c);
    func_0x0c4c9188(iVar1,1,0x92,0x8a);
    if (iVar1 != 0) {
      if (cRam2010faa0 == '\0') {
        func_0x0c4c8960(iVar1,1);
      }
      else {
        func_0x0c4c91b0();
      }
    }
    uVar4 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar4,0x2cb9565c);
    func_0x0c4c9188(uVar4,2,0,0x6f);
    uVar4 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar4,0x2cb95688);
    func_0x0c4c9188(uVar4,9,0);
    func_0x0c4c8090(param_2);
    return;
  }
  return;
}


