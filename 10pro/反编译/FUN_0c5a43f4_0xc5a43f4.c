// FUN_0c5a43f4 @ 0xc5a43f4  (thumb)

void FUN_0c5a43f4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  
  FUN_0c130d20(6,0x2cbddc44,0x2cb8d474,0x2cd3de68);
  send_hr_broadcast_close_event(param_3);
  uRam2011f924 = param_2;
  switch(param_3) {
  case 2:
    uRam2011f8f5 = 7;
    Final_Punctuation();
    FUN_0c5a3f4c(param_2);
    break;
  case 3:
  case 4:
  case 5:
    if (param_3 == 5) {
      uRam2011f8f5 = 10;
      iVar10 = 1;
    }
    else if (param_3 == 3) {
      uRam2011f8f5 = 8;
      iVar10 = 3;
    }
    else {
      uRam2011f8f5 = 9;
      iVar10 = 3;
    }
    Final_Punctuation();
    if ((piRam2011f928 == (int *)0x0) &&
       (piRam2011f928 = (int *)func_0x0c4c7a40(0x2c), piRam2011f928 == (int *)0x0)) {
      FUN_0c130d20(3,0x2cbe6090,0x2cbe6024,0x2cd3de58);
    }
    else {
      func_0x0c4c9520(piRam2011f928,0,0x2c);
      piVar1 = piRam2011f928;
      iVar3 = FUN_0c40a6c4(param_2,uRam2011f920,1,0,0);
      *piVar1 = iVar3;
      FUN_0c40a9a4(*piRam2011f928,0xffffff);
      iVar3 = 0;
      *(int *)(*piRam2011f928 + 0x18) = iVar10;
      uVar5 = FUN_0c9a7244(param_2);
      func_0x0c4c8628(uVar5,0x150,0x1a8);
      func_0x0c4c93c0(uVar5,0x20,0);
      func_0x0c4c9188(uVar5,2,0,0x38);
      puVar9 = (undefined4 *)0x2011f90c;
      do {
        piVar1 = piRam2011f928;
        iVar4 = func_0x0c4c8f30(uVar5);
        piVar2 = piRam2011f928;
        piVar1[iVar3 + 1] = iVar4;
        iVar4 = piVar2[iVar3 + 1];
        uVar6 = Keyboard(0x2010ce74);
        func_0x0c4c8e78(iVar4,uVar6,0);
        func_0x0c4c8a70(piRam2011f928[iVar3 + 1],0xffffff,0);
        func_0x0c4c8420(piRam2011f928[iVar3 + 1],0x144);
        iVar4 = iVar3 + 1;
        iVar3 = iVar3 + 1;
        func_0x0c4c9490(piRam2011f928[iVar4],*puVar9);
        puVar9 = puVar9 + 1;
      } while (iVar10 != iVar3);
      func_0x0c4c9188(piRam2011f928[1],2,0,0xc);
      if (iVar10 != 1) {
        func_0x0c4c8ef0(piRam2011f928[2],piRam2011f928[1],0xe,0,0x14);
        func_0x0c4c8ef0(piRam2011f928[3],piRam2011f928[2],0xe,0,0x14);
      }
    }
    break;
  case 6:
    uRam2011f8f5 = 0xb;
    Final_Punctuation();
    FUN_0c5a3d54(param_2);
    return;
  case 7:
    uVar5 = FUN_0c125c38(0x2cbd9394);
    FUN_0c40a6c4(param_2,uVar5,1,0,0);
    FUN_0c40a9c8();
    uVar5 = FUN_0c9a7244(param_2);
    func_0x0c4c8628(uVar5,0x150,0x1a8);
    func_0x0c4c93c0(uVar5,0x20,0);
    func_0x0c4c9188(uVar5,2,0,0x38);
    uVar6 = FUN_0c566f4c(uVar5,uVar5,2,0,0x14);
    uVar7 = func_0x0c4c8d58(uVar5,0);
    func_0x0c4c7fa0(uVar7,0x2cbd93a4);
    func_0x0c4c8ef0(uVar7,uVar6,0xe,0,4);
    uVar6 = func_0x0c4c8f30(uVar5);
    uVar8 = Keyboard(0x2010ce74);
    func_0x0c4c8e78(uVar6,uVar8,0);
    func_0x0c4c8a70(uVar6,0xe5e5e5,0);
    func_0x0c4c8bf8(uVar6,0);
    func_0x0c4c8420(uVar6,0x144);
    uVar8 = FUN_0c125c38(0x2cbd93c4);
    func_0x0c4c9490(uVar6,uVar8);
    func_0x0c4c8ef0(uVar6,uVar7,0xe,0,0x13);
    uVar7 = func_0x0c4c8d58(uVar5,0);
    func_0x0c4c7fa0(uVar7,0x2cbd93d4);
    func_0x0c4c8ef0(uVar7,uVar6,0xe,0,8);
    uVar6 = func_0x0c4c8f30(uVar5);
    uVar8 = Keyboard(0x2010ce74);
    func_0x0c4c8e78(uVar6,uVar8,0);
    func_0x0c4c8a70(uVar6,0xe5e5e5,0);
    func_0x0c4c8bf8(uVar6,0);
    func_0x0c4c8420(uVar6,0x144);
    uVar8 = FUN_0c125c38(0x2cbd93f4);
    func_0x0c4c9490(uVar6,uVar8);
    func_0x0c4c8ef0(uVar6,uVar7,0xe,0,8);
    uVar7 = func_0x0c4c8f30(uVar5);
    uVar8 = Keyboard(0x2010ce74);
    func_0x0c4c8e78(uVar7,uVar8,0);
    func_0x0c4c8a70(uVar7,0xe5e5e5,0);
    func_0x0c4c8bf8(uVar7,0);
    func_0x0c4c8420(uVar7,0x144);
    uVar8 = FUN_0c125c38(0x2cbd9404);
    func_0x0c4c9490(uVar7,uVar8);
    func_0x0c4c8ef0(uVar7,uVar6,0xe,0,0x14);
    uVar5 = func_0x0c4c8f30(uVar5);
    uVar6 = Keyboard(0x2010ce5c);
    func_0x0c4c8e78(uVar5,uVar6,0);
    func_0x0c4c8a70(uVar5,0xe5e5e5,0);
    func_0x0c4c8bf8(uVar5,0);
    func_0x0c4c8420(uVar5,0x144);
    uVar6 = FUN_0c125c38(0x2cbe0f8c);
    func_0x0c4c9490(uVar5,uVar6);
    func_0x0c4c8ef0(uVar5,uVar7,0xe,0,0x14);
    return;
  }
  return;
}


