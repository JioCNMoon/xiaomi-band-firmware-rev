// FUN_0c8ac5fc @ 0xc8ac5fc  (thumb)

undefined4 FUN_0c8ac5fc(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = func_0x0c597298();
  func_0x0c5972e8(param_1);
  uVar5 = 0x1076;
  if (iVar2 != 0) {
    uVar5 = 0xb376;
  }
  *(undefined4 *)(param_1 + 0x2c) = uVar5;
  func_0x0c596cf0(param_1,0x4000);
  func_0x0c5964b8(param_1,0x10);
  iStack_28 = 0;
  iStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  func_0x0c5972e0(param_1,&iStack_28);
  uVar5 = func_0x0c596de8(param_1);
  uVar3 = func_0x0c596fa0(param_1);
  uVar4 = func_0x0c596100(param_1,0,0xc);
  iVar2 = func_0x0c597298(param_1);
  if (iVar2 != 0) {
    iStack_28 = iStack_28 - *(int *)(iVar2 + 0x1c);
    iStack_24 = iStack_24 - *(int *)(iVar2 + 0x20);
  }
  func_0x0c597388(param_1);
  func_0x0c596598(param_1);
  FUN_0c8ac4a0(param_1);
  func_0x0c595e38(param_1,iStack_28,iStack_24);
  func_0x0c596248(param_1,uVar5,uVar3);
  func_0x0c597238(param_1,uVar4,0);
  iVar2 = FUN_0c8ac378(param_1);
  if ((iVar2 == 0) || (FUN_0c8ac068(param_1,0), -1 < (int)((uint)*(byte *)(param_1 + 0x48) << 0x1f))
     ) {
    iVar2 = FUN_0c8ac3d0(param_1);
  }
  else {
    FUN_0c8749a4(param_1);
    iVar2 = FUN_0c8ac3d0(param_1);
  }
  if (iVar2 == 0) {
    return 1;
  }
  if (param_1 == 0) {
    uStack_20 = 0x2cdfbcd4;
    FUN_0ca4ef40(3,0,0x2ccc52d8,0x2ccc51d4);
  }
  else {
    for (piVar1 = (int *)func_0x0c597308(0x20116f48); piVar1 != (int *)0x0;
        piVar1 = (int *)func_0x0c597628(0x20116f48,piVar1)) {
      if (*piVar1 == param_1) {
        iVar2 = piVar1[1];
        if (((iVar2 != 0) && (*(char *)((int)piVar1 + 0xd) != '\0')) &&
           (*(code **)(iVar2 + 0x24) != (code *)0x0)) {
          (**(code **)(iVar2 + 0x24))(iVar2,param_1,0);
          iVar2 = piVar1[1];
        }
        func_0x0c596b38(iVar2);
        func_0x0c597188(0x20116f48,piVar1);
        func_0x0c596b38(piVar1);
        return 1;
      }
    }
  }
  return 0;
}


