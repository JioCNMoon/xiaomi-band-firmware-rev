// FUN_0c84ddbc @ 0xc84ddbc  (thumb)

void FUN_0c84ddbc(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 auStack_128 [260];
  
  FUN_0ca4ef40(6,0,0x2ccbc24c,0x2ccbb310,0x2cdefc30,*(undefined4 *)(param_1 + 4));
  if ((param_2 != 0) && (param_3 != 0)) {
    uVar1 = func_0x0c596478(param_2);
    if (uVar1 < 6) {
      FUN_0ca4ef40(3,0,0x2ccbc288,0x2ccbb310,0x2cdefc30,uVar1);
      return;
    }
    iVar2 = func_0x0c597210(param_2,0);
    iVar3 = func_0x0c597210(param_2,1);
    iVar4 = func_0x0c597210(param_2,2);
    iVar5 = func_0x0c597210(param_2,3);
    iVar6 = func_0x0c597210(param_2,4);
    iVar7 = func_0x0c597210(param_2,5);
    if (((((iVar2 == 0) || (iVar3 == 0)) || (iVar4 == 0)) || ((iVar5 == 0 || (iVar6 == 0)))) ||
       (iVar7 == 0)) {
      FUN_0ca4ef40(3,0,0x2ccbc2b8,0x2ccbb310,0x2cdefc30);
      return;
    }
    FUN_0ca4ef40(6,0,0x2ccbc2e8,0x2ccbb310,0x2cdefc30,(int)*(short *)(param_3 + 0x410));
    if ((*(int *)(param_3 + 0x14) == 0) || (*(short *)(param_3 + 0x410) != 0x210)) {
      func_0x0c5963e8(iVar2,0x2ccb6570);
      func_0x0c5963e8(iVar3,0x2ccbc21c);
      func_0x0c5973b8(iVar4,0x2cbe8de4,0x2cbd9654);
      func_0x0c5973b8(iVar5,0x2cbe8de4,0x2cbd9654);
      func_0x0c5973b8(iVar7,0x2cbe8de4,0x2ccbb458);
      func_0x0c596cf0(iVar6,1);
    }
    else {
      uVar8 = *(undefined4 *)(param_3 + 0x370);
      func_0x0c5963e8(iVar2,*(undefined4 *)(param_3 + 0x1c0));
      func_0x0c5963e8(iVar3,uVar8);
      iVar2 = *(int *)(param_3 + 0x374);
      if (iVar2 == 0) {
        iVar2 = 0x2ccef414;
      }
      func_0x0c5973b8(iVar4,0x2cbe8de4,iVar2);
      func_0x0c5973b8(iVar5,0x2cc8e008,(int)*(short *)(param_3 + 2));
      iVar3 = (int)*(short *)(param_3 + 4);
      iVar4 = (int)*(short *)(param_3 + 6);
      FUN_0c9081b0(auStack_128);
      iVar2 = func_0x0c597140(auStack_128,0x2cc5cea0);
      if (iVar2 == 0) {
        if (iVar3 < 0) {
          if (iVar4 < 0) {
            func_0x0c5973b8(iVar7,0x2ccbb44c,-iVar3,-iVar4);
          }
          else {
            func_0x0c5973b8(iVar7,0x2ccbb440,-iVar3,iVar4);
          }
        }
        else {
          func_0x0c5973b8(iVar7,0x2ccbb434,iVar3,iVar4);
        }
        func_0x0c597700(iVar7,0);
      }
      else {
        func_0x0c5973b8(iVar7,0x2cca8b44,iVar3,iVar4);
        FUN_0c9081b0(auStack_128);
        iVar2 = func_0x0c597140(auStack_128,0x2cc5cea8);
        if (iVar2 == 0) {
          func_0x0c597700(iVar7,0,0);
        }
      }
      func_0x0c5964b8(iVar6,1);
    }
    FUN_0c9081b0(auStack_128);
    iVar2 = func_0x0c597140(auStack_128,0x2cc5cea0);
    if (iVar2 == 0) {
      func_0x0c596ac8(iVar6,iVar5,0x10,0xfffffffc,0xc);
    }
    else {
      func_0x0c596ac8(iVar6,iVar5,0x13,4,0xc);
    }
  }
  return;
}


