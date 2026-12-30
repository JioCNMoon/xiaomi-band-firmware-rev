// FUN_0c4fc5d8 @ 0xc4fc5d8  (thumb)

void FUN_0c4fc5d8(undefined4 *param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  *(undefined4 *)(param_3 + 0x10) = 0x62;
  *(undefined4 *)(param_3 + 0x14) = 0xf3;
  uVar2 = Keyboard(0x2010d0fc);
  *(undefined2 *)(param_3 + 0x18) = 0x7af7;
  uVar5 = param_4 - 2;
  uVar6 = uVar5;
  if (uVar5 < 3) {
    uVar6 = 0;
  }
  uVar4 = (undefined1)uVar6;
  if (2 < uVar5) {
    uVar4 = 1;
  }
  *(undefined1 *)(param_3 + 0x20) = uVar4;
  *(undefined1 *)(param_3 + 0x1a) = 0x27;
  *(undefined4 *)(param_3 + 0x1c) = uVar2;
  *(undefined4 *)(param_3 + 0x24) = 0x35;
  *(undefined1 *)(param_3 + 0x21) = 1;
  *(undefined4 *)(param_3 + 0x28) = 0x76;
  *(char *)((int)param_1 + 0x2b) = (char)param_4;
  *param_1 = 0;
  iVar3 = FUN_0c4fba84(param_2,param_3,param_4,0);
  param_1[1] = iVar3;
  if (iVar3 != 0) {
    func_0x0c4c83f0(iVar3,&UNK_0c5bc831,9,param_1);
    func_0x0c4c83f0(param_1[1],&UNK_0c5bd061,0xb,param_1);
    func_0x0c4c83f0(param_1[1],&UNK_0c5bd3e1,0,param_1);
  }
  *(undefined1 *)(param_3 + 0x21) = 3;
  *(undefined4 *)(param_3 + 0x28) = 0x76;
  if ((int)((0x14U >> (param_4 & 0xff)) << 0x1f) < 0) {
    *(undefined1 *)(param_3 + 0x20) = 1;
  }
  *(undefined4 *)(param_3 + 0x24) = 0xffffffcb;
  iVar3 = FUN_0c4fba84(param_2,param_3,param_4,1);
  param_1[2] = iVar3;
  if (iVar3 != 0) {
    func_0x0c4c83f0(iVar3,&UNK_0c5bc831,9,param_1);
    func_0x0c4c83f0(param_1[2],&UNK_0c5bd061,0xb,param_1);
    func_0x0c4c83f0(param_1[2],&UNK_0c5bd3e1,0,param_1);
    if ((param_1[1] != 0) && (param_1[2] != 0)) {
      FUN_0c4fc12c(param_1,1);
      goto LAB_0c4fc6ce;
    }
  }
  FUN_0c130d20(3,0x2cbbf118,0x2cb7aa24,0x2cd2bd54);
LAB_0c4fc6ce:
  iVar3 = iRam201171ac;
  iVar7 = param_1[2];
  if (iRam201171ac == 0) {
    FUN_0c130d20(6,0x2cbbefe4,0x2cb7aa24,0x2cd2bd18);
    param_1[3] = 0;
  }
  else {
    uVar2 = func_0x0c4c7a40(0x40);
    iVar1 = iRam201171ac;
    *(undefined4 *)(iVar3 + 0x2c) = uVar2;
    if (*(int *)(iVar1 + 0x2c) == 0) {
      FUN_0c130d20(6,0x2cbbf024,0x2cb7aa24,0x2cd2bd18);
      param_1[3] = 0;
    }
    else {
      iVar3 = FUN_0c9a7834(param_2);
      func_0x0c4c8248(iVar3,0xfffffffe,0);
      func_0x0c4c8420(iVar3,*(undefined4 *)(param_3 + 0x10));
      func_0x0c4c80e8(iVar3,*(undefined4 *)(param_3 + 0x14));
      func_0x0c4c8e78(iVar3,*(undefined4 *)(param_3 + 0x1c),0);
      func_0x0c4c8830(iVar3,2,0);
      FUN_0c9a7850(iVar3,0);
      FUN_0c9a7a08(iVar3,3);
      func_0x0c4c9188(iVar3,*(undefined1 *)(param_3 + 0x21),*(undefined4 *)(param_3 + 0x24),
                      *(undefined4 *)(param_3 + 0x28));
      if (*(char *)(param_3 + 0x20) == '\0') {
        FUN_0c12a8bc(*(undefined4 *)(iRam201171ac + 0x2c),0x3f,0x2cbbd668);
      }
      else {
        FUN_0c12a8bc(*(undefined4 *)(iRam201171ac + 0x2c),0x3f,0x2cba2220,0);
      }
      FUN_0c9a7b8c(iVar3,iRam201171ac + 0x2c,1);
      FUN_0c99c430(iVar3,0,1);
      if ((iVar7 != 0) && (-1 < *(int *)(iVar7 + 0x2c) << 0x1f)) {
        func_0x0c4c8960(iVar3,1);
      }
      param_1[3] = iVar3;
      if (iVar3 != 0) {
        func_0x0c4c83f0(iVar3,&UNK_0c5bc831,9,param_1);
        func_0x0c4c83f0(param_1[3],&UNK_0c5bd061,0xb,param_1);
        func_0x0c4c83f0(param_1[3],&UNK_0c5bd3e1,0,param_1);
      }
    }
  }
  FUN_0c4fbfac(param_2);
  return;
}


