// FUN_0c5373b0 @ 0xc5373b0  (thumb)

void FUN_0c5373b0(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_138;
  undefined4 uStack_134;
  uint uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [260];
  
  if (param_2 != 0) {
    uVar2 = func_0x0c4c81e0(param_1,0);
    func_0x0c4c7eb8();
    chartDataSetsParse(uVar2);
    func_0x0c4c83f8(uVar2,0);
    func_0x0c4c8240(uVar2,0);
    func_0x0c4c91b0(uVar2,0x20);
    func_0x0c4c91b0(uVar2,0x40);
    if (cRam20119aac == '\0') {
      if ((cRam20119999 == '\0') || (*(int *)(iRam2011999c + 0x14) < 2)) {
        func_0x0c4c8628(uVar2,0xf4,0x1e0);
      }
      else {
        func_0x0c4c8628(uVar2,0x9c,0x1e0);
      }
    }
    else {
      func_0x0c4c8628(uVar2,0x150,0x1e0);
    }
    func_0x0c4c9188(uVar2,9,0);
    iVar3 = func_0x0c4c8d58(uVar2,0);
    func_0x0c4c8960(iVar3,2);
    func_0x0c4c8960(iVar3,0x4000);
    func_0x0c4c91b0(iVar3,0x2000);
    func_0x0c4c91b0(iVar3,0x10);
    func_0x0c4c9570(iVar3,&UNK_0c5f6025);
    func_0x0c4c83f0(iVar3,&UNK_0c5f6025,4,0);
    if ((cRam20119aac == '\0') && (1 < *(int *)(iRam2011999c + 0x14))) {
      func_0x0c4c83f0(iVar3,&UNK_0c5f8491,5);
    }
    func_0x0c4c8980(auStack_128,0,0x100);
    uStack_134 = 0;
    uStack_130 = 0;
    uStack_12c = 0;
    iVar4 = FUN_0c9d5b58(param_2 + 8,auStack_128,0x100);
    if (iVar4 == 0) {
      func_0x0c4c7b90(auStack_128,&uStack_134);
      func_0x0c4c90d0(auStack_128);
      func_0x0c4c7fa0(iVar3,auStack_128);
      uVar1 = uStack_130 >> 0x10;
      *(uint *)(iVar3 + 0x18) = uVar1;
      if (uVar1 != 0) {
        if (cRam20119999 == '\0') {
          func_0x0c4c81b8(iVar3,0x14800 / uVar1 & 0xffff);
          func_0x0c4c8628(iVar3,0xe6,0x148);
        }
        else {
          func_0x0c4c81b8(iVar3,0xd000 / uVar1);
          func_0x0c4c8628(iVar3,0x92,0xd0);
          func_0x0c4c7d88(iVar3,0x66,0);
          func_0x0c4c9188(iVar3,2,0,0x42);
        }
      }
    }
    func_0x0c4c9188(iVar3,2,0,0x3f);
    if (cRam20119999 == '\0') {
      uVar5 = func_0x0c4c81e0(uVar2);
      if (cRam20119999 == '\0') {
        func_0x0c4c8628(uVar5,0xf3,0x157);
        func_0x0c4c91b0(uVar2,1);
      }
      else {
        func_0x0c4c8628(uVar5,0x9c,0xd0);
      }
      func_0x0c4c9188(uVar5,2,0,0x38);
      func_0x0c4c83f8(uVar5,0);
      func_0x0c4c8500(uVar5,0x26,0);
      uStack_138 = CONCAT13(uStack_138._3_1_,0x660000);
      uStack_138 = CONCAT22(uStack_138._2_2_,0x6666);
      func_0x0c4c7b10(uVar5,uStack_138,0);
      func_0x0c4c8770(uVar5,3,0);
      func_0x0c4c8fb8(uVar5,0xf,0);
      func_0x0c4c8900(uVar5,0);
      func_0x0c4c91b0(uVar5,0x10);
      func_0x0c4c91b0(uVar5,2);
      FUN_0c536668(uVar5,*(undefined1 *)(param_2 + 0x90));
      func_0x0c4c8090(uVar5);
      uVar2 = func_0x0c4c8f30(uVar2);
      FwErrCode(uVar2,0);
      func_0x0c4c8960(uVar2,0x4000);
      func_0x0c4c9188(uVar2,2,0,8);
      iVar3 = FUN_0c9d5ea8(param_2);
      if (cRam20119aac == '\0') {
        if (iVar3 == 0) {
          iVar3 = 0x2cb31d9c;
        }
      }
      else {
        iVar3 = 0x2cb31d9c;
      }
      func_0x0c4c9490(uVar2,iVar3);
      func_0x0c4c8090(uVar2);
      iVar3 = func_0x0c4c8100(uVar2);
      if (iVar3 < 0xc9) {
        func_0x0c4c8420(uVar2,0x200007d1);
      }
      else {
        func_0x0c4c8420(uVar2,200);
        func_0x0c4c8bf8(uVar2,3);
      }
    }
    FUN_0c536758(param_1,param_2,0);
    return;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f380,0x2cbda394);
  return;
}


