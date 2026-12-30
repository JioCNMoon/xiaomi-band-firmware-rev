// FUN_0c5b5e40 @ 0xc5b5e40  (thumb)

void FUN_0c5b5e40(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    FUN_0c130d20(6,0x2cbed01c,0x2cbec8d4,0x2cd3fb0c);
  }
  else {
    func_0x0c4c91b0(param_2,0x10);
    iVar5 = *(int *)(param_3 + 0x24);
    if (iVar5 - 2U < 8) {
      FUN_0c130d20(6,0x2cbed030,0x2cbe99b4,0x2cd3fb0c,iVar5);
      FUN_0c130d20(3,0x2cbeca24,0x2cbe9948,0x2cd3fb0c);
    }
    else if (iVar5 - 0xbU < 0x45) {
      FUN_0c130d20(6,0x2cbed050,0x2cbe99b4,0x2cd3fb0c,iVar5);
      uVar1 = func_0x0c4c8f30(param_2);
      FUN_0c3ff898(uVar1,0x2010d0d8,0xff,0);
      func_0x0c4c8628(uVar1,0x172,0x5f);
      func_0x0c4c8d60(uVar1,0x2cbed074,*(undefined4 *)(param_3 + 0x18),
                      *(undefined4 *)(param_3 + 0x1c));
      func_0x0c4c8830(uVar1,2,0);
      uVar2 = func_0x0c4c8f30(param_2);
      binary_parse_get_one_of_imgarray(uVar2,0);
      func_0x0c4c8628(uVar2,300,0x30);
      uVar3 = FUN_0c125c38(0x2cbec974);
      func_0x0c4c8d60(uVar2,0x2cbec980,uVar3);
      uVar3 = Keyboard(0x2010cef8);
      func_0x0c4c8e78(uVar2,uVar3,0);
      func_0x0c4c8830(uVar2,2,0);
      func_0x0c4c8da0(uVar2,0xff,0);
      func_0x0c4c8a70(uVar2,0xffffff,0);
      uVar3 = func_0x0c4c8f30(param_2);
      conflict_aid(uVar3,0);
      func_0x0c4c8628(uVar3,0x172,0x20);
      uVar4 = FUN_0c125c38(0x2cbeca5c);
      func_0x0c4c9490(uVar3,uVar4);
      func_0x0c4c8830(uVar3,2,0);
      func_0x0c4c9188(uVar3,2,0,0x170);
      func_0x0c4c8a70(uVar3,0xeca200,0);
      uVar4 = func_0x0c4c8d58(param_2,0);
      func_0x0c4c7fa0(uVar4,0x2cbe9bd4);
      iVar5 = FUN_0c67e390(*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x14),0,
                           0x40240000);
      if (iVar5 == 0) {
        func_0x0c4c9188(uVar1,2,0,0xea);
        func_0x0c4c9188(uVar2,2,0,0x149);
        func_0x0c4c9188(uVar4,2,0,0x5a);
        func_0x0c4c8960(uVar3,1);
      }
      else {
        func_0x0c4c9188(uVar1,2,0,0xda);
        func_0x0c4c9188(uVar2,2,0,0x139);
        func_0x0c4c9188(uVar4,2,0,0x4a);
        iVar5 = func_0x0c4c81c0(uVar3,1);
        if (iVar5 != 0) {
          func_0x0c4c91b0(uVar3,1);
        }
      }
    }
    else if (iVar5 - 0x51U < 0x13) {
      FUN_0c130d20(6,0x2cbed07c,0x2cbe99b4,0x2cd3fb0c,iVar5);
      PageCreate(param_2);
      uVar1 = func_0x0c4c8f30(param_2);
      uVar2 = FUN_0c125c38(0x2cbed0a0);
      func_0x0c4c8d60(uVar1,0x2cb417c4,uVar2);
      EsdRegAddr(uVar1,0);
      func_0x0c4c8628(uVar1,0x1c2,0x30);
      func_0x0c4c8830(uVar1,2,0);
      func_0x0c4c9188(uVar1,2,0,0x124);
    }
  }
  FUN_0c130d20(6,0x2cba0884,0x2cbe99b4,0x2cd3fb20);
  return;
}


