// FUN_0c6fdb88 @ 0xc6fdb88  (thumb)

void FUN_0c6fdb88(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 int param_6,undefined4 param_7,int param_8,undefined4 param_9,undefined4 param_10,
                 int param_11)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_38 [20];
  
  uVar1 = FUN_0c700190();
  iVar2 = func_0x0c597210(param_1,0);
  if (((iVar2 != 0) && (param_3 != 0)) && (iVar3 = func_0x0c597788(), param_3 != iVar3)) {
    func_0x0c5963e8(iVar2,param_3);
  }
  iVar2 = func_0x0c597210(param_1,1);
  if ((uVar1 & 0x10000) == 0) {
    uVar4 = 0xd0;
  }
  else {
    uVar4 = 0x80;
  }
  if ((iVar2 != 0) && (func_0x0c5975b8(iVar2,uVar4,0), param_4 != 0)) {
    uVar4 = func_0x0c5971a8(iVar2);
    iVar3 = func_0x0c597140(uVar4,param_4);
    if (iVar3 != 0) {
      func_0x0c595c20(iVar2,param_4);
      FUN_0c89d674(iVar2);
    }
  }
  iVar2 = func_0x0c597210(param_1,2);
  if ((iVar2 != 0) && (param_5 != 0)) {
    uVar4 = func_0x0c5971a8();
    iVar3 = func_0x0c597140(uVar4,param_5);
    if (iVar3 != 0) {
      func_0x0c595c20(iVar2,param_5);
      FUN_0c89d674(iVar2);
    }
  }
  iVar2 = func_0x0c597210(param_1,3);
  if ((iVar2 != 0) && (param_6 != 0)) {
    uVar4 = func_0x0c5971a8();
    iVar3 = func_0x0c597140(uVar4,param_6);
    if (iVar3 != 0) {
      FUN_0c7003d0(iVar2,param_6);
      FUN_0c89d674(iVar2);
    }
  }
  iVar2 = func_0x0c597210(param_1,4);
  if ((iVar2 != 0) && (param_8 != 0)) {
    uVar4 = func_0x0c5971a8();
    iVar3 = func_0x0c597140(uVar4,param_8);
    if (iVar3 != 0) {
      func_0x0c595c20(iVar2,param_8);
      FUN_0c89d674(iVar2);
    }
  }
  iVar2 = func_0x0c597210(param_1,5);
  if ((iVar2 != 0) && ((uVar1 & 0x10000) != 0)) {
    func_0x0c595ee0(auStack_38,0x10,0x2cc784b4,param_11 + -1);
    uVar4 = func_0x0c5971a8(iVar2);
    iVar3 = func_0x0c597140(uVar4,auStack_38);
    if (iVar3 != 0) {
      func_0x0c5973b8(iVar2,0x2cc784b4,param_11 + -1);
    }
  }
  return;
}


