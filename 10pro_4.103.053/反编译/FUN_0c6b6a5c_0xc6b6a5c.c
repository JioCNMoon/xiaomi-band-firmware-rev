// FUN_0c6b6a5c @ 0xc6b6a5c  (thumb)

undefined4 FUN_0c6b6a5c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar1 = func_0x0c597298();
  func_0x0c5972e8(param_1);
  uVar6 = 0x1076;
  if (iVar1 != 0) {
    uVar6 = 0xb376;
  }
  *(undefined4 *)(param_1 + 0x2c) = uVar6;
  func_0x0c596cf0(param_1,0x4000);
  func_0x0c5964b8(param_1,0x10);
  iStack_30 = 0;
  iStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  func_0x0c5972e0(param_1,&iStack_30);
  uVar6 = func_0x0c596de8(param_1);
  uVar2 = func_0x0c596fa0(param_1);
  uVar3 = func_0x0c596100(param_1,0,0xc);
  iVar1 = func_0x0c597298(param_1);
  if (iVar1 != 0) {
    iStack_30 = iStack_30 - *(int *)(iVar1 + 0x1c);
    iStack_2c = iStack_2c - *(int *)(iVar1 + 0x20);
  }
  func_0x0c597388(param_1);
  func_0x0c596598(param_1);
  uVar4 = FUN_0c8ac864(*(undefined1 *)(param_1 + 0x40));
  if (cRam20108cf4 == '\0') {
    cRam20108cf4 = '\x01';
    func_0x0c5960a0(0x20108ce8);
    func_0x0c597088(0x20108ce8,0xff);
    func_0x0c596de0(0x20108ce8,0x2e2e2e);
  }
  func_0x0c596930(param_1,0x20108ce8,0);
  func_0x0c5975c0(param_1,0);
  func_0x0c595bc8(param_1,0);
  func_0x0c596568(param_1,0);
  func_0x0c595d88(param_1,0);
  func_0x0c596f00(param_1,0);
  func_0x0c597180(param_1,0);
  func_0x0c597288(param_1,0);
  func_0x0c597238(param_1,uVar4,0);
  func_0x0c595e38(param_1,iStack_30,iStack_2c);
  func_0x0c596248(param_1,uVar6,uVar2);
  func_0x0c597238(param_1,uVar3,0);
  iVar1 = FUN_0c8ac378(param_1);
  if ((iVar1 == 0) || (FUN_0c8ac068(param_1,0), -1 < (int)((uint)*(byte *)(param_1 + 0x74) << 0x1f))
     ) {
    iVar1 = FUN_0c8ac3d0(param_1);
  }
  else {
    FUN_0c8749a4(param_1);
    iVar1 = FUN_0c8ac3d0(param_1);
  }
  if (iVar1 == 0) {
    return 1;
  }
  if (param_1 == 0) {
    uStack_20 = 0x2cdfbcd4;
    FUN_0ca4ef40(3,0,0x2ccc52d8,0x2ccc51d4);
  }
  else {
    for (piVar5 = (int *)func_0x0c597308(0x20116f48); piVar5 != (int *)0x0;
        piVar5 = (int *)func_0x0c597628(0x20116f48,piVar5)) {
      if (*piVar5 == param_1) {
        iVar1 = piVar5[1];
        if (((iVar1 != 0) && (*(char *)((int)piVar5 + 0xd) != '\0')) &&
           (*(code **)(iVar1 + 0x24) != (code *)0x0)) {
          (**(code **)(iVar1 + 0x24))(iVar1,param_1,0);
          iVar1 = piVar5[1];
        }
        func_0x0c596b38(iVar1);
        func_0x0c597188(0x20116f48,piVar5);
        func_0x0c596b38(piVar5);
        return 1;
      }
    }
  }
  return 0;
}


