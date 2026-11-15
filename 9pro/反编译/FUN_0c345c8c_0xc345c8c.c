//  @ 0xc345c8c  (thumb)

void FUN_0c345c8c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                 byte *param_5,undefined2 param_6,ushort param_7)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined1 auStack_424 [1024];
  
  uVar5 = (uint)param_7;
  uVar6 = FUN_0c3413d0(7);
  if ((int)uVar6 != 0) {
    uVar1 = FUN_0c3451e0((int)((ulonglong)uVar6 >> 0x20));
    func_0x0c06b0e8(7,0x2c701259,0x2c70537f,uVar1,param_3);
  }
  FUN_0c3437e4(param_4,1);
  puVar2 = (undefined4 *)func_0x0c071170(8);
  if (puVar2 == (undefined4 *)0x0) {
    iVar3 = FUN_0c3413d0(3);
    if (iVar3 != 0) {
      func_0x0c06b0e8(3,0x2c70128b);
    }
  }
  else {
    func_0x0c4349c0(puVar2,0,8);
    iVar3 = *param_4;
    if (iVar3 == 3) {
      iVar3 = FUN_0c3413d0(7);
      if (iVar3 != 0) {
        uVar1 = 0x2c701250;
        if ((ushort)((ushort)*param_5 + (ushort)param_5[1] * 0x100) != 0) {
          uVar1 = 0x2c7acb69;
        }
        func_0x0c06b0e8(7,0x2c7012ba,uVar1);
      }
    }
    else if (iVar3 == 4) {
      iVar3 = FUN_0c3413d0(7);
      if (iVar3 != 0) {
        func_0x0c06b0e8(7,0x2c7012e5,uVar5,param_6);
      }
    }
    else {
      iVar4 = FUN_0c3413d0(7);
      if (iVar4 != 0) {
        func_0x0c06b0e8(7,0x2c70131e,uVar5,param_6,iVar3);
      }
    }
    if (uVar5 != 0) {
      if (uVar5 < 0x401) {
        iVar3 = 0;
        uStack_428 = 0;
        func_0x0c4349c0(auStack_424,0,0x3fc);
        uStack_430 = 0;
        uStack_42c = 0;
        do {
          func_0x0c068300(&uStack_430,0x2c700e65,param_5[iVar3]);
          func_0x0c0665b6(&uStack_428,&uStack_430);
          iVar4 = func_0x0c06f4ac();
          iVar3 = iVar3 + 1;
          func_0x0c06a2d0(iVar4 + 0x138);
        } while (iVar3 < (int)uVar5);
        func_0x0c06b0e8(6,0x2c701395,&uStack_428);
      }
      else {
        iVar3 = FUN_0c3413d0(3);
        if (iVar3 != 0) {
          func_0x0c06b0e8(3,0x2c701362,uVar5,0x400);
        }
      }
    }
    *(undefined2 *)((int)puVar2 + 6) = 0;
    *(undefined1 *)(puVar2 + 1) = 0;
    *puVar2 = param_3;
    if (iRam200d55f8 == 0) {
      iVar3 = FUN_0c3413d0(3);
      if (iVar3 != 0) {
        func_0x0c06b0e8(3,0x2c7013ad);
      }
    }
    else {
      (**(code **)(iRam200d55f8 + 0x2c))(param_1,param_2,puVar2);
    }
    func_0x0c070790(puVar2);
  }
  return;
}


