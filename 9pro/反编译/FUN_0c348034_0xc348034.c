//  @ 0xc348034  (thumb)

undefined4 FUN_0c348034(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  undefined1 auStack_438 [8];
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined1 auStack_424 [1024];
  
  if ((iRam200d55f0 == 0) || (param_2 < 3)) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0c346b04(*param_3,auStack_438);
    uVar1 = func_0x0c065b16(param_3[1]);
    uVar2 = func_0x0c434888(param_3[2]);
    puVar3 = (undefined1 *)func_0x0c071170();
    if (puVar3 == (undefined1 *)0x0) {
      iVar4 = FUN_0c3413d0(3);
      if (iVar4 == 0) {
        return 0;
      }
      func_0x0c06b0e8(3,0x2c702ab0);
    }
    else {
      func_0x0c4349f0(puVar3,param_3[2],uVar2);
      iVar4 = FUN_0c3413d0(7);
      if (iVar4 != 0) {
        uVar5 = FUN_0c3451e0(auStack_438);
        func_0x0c06b0e8(7,0x2c702ae8,0x2c704db1,uVar5,uVar1,uVar2);
      }
      if (uVar2 != 0) {
        if (uVar2 < 0x401) {
          uStack_428 = 0;
          func_0x0c4349c0(auStack_424,0,0x3fc);
          uStack_430 = 0;
          uStack_42c = 0;
          for (puVar6 = puVar3; puVar6 != puVar3 + uVar2; puVar6 = puVar6 + 1) {
            func_0x0c068300(&uStack_430,0x2c700e65,*puVar6);
            func_0x0c0665b6(&uStack_428,&uStack_430);
            iVar4 = func_0x0c06f4ac();
            func_0x0c06a2d0(iVar4 + 0x138);
          }
          func_0x0c06b0e8(6,0x2c701556,&uStack_428);
        }
        else {
          iVar4 = FUN_0c3413d0(3);
          if (iVar4 != 0) {
            func_0x0c06b0e8(3,0x2c702b29,uVar2,0x400);
          }
        }
      }
      iVar4 = FUN_0c345174(auStack_438);
      if (iVar4 == 0) {
        iVar4 = FUN_0c3413d0(7);
        if (iVar4 != 0) {
          func_0x0c06b0e8(7,0x2c702b5c);
        }
      }
      else {
        func_0x0c4349c0(&uStack_428,0,0x20);
        uStack_428 = uVar1;
        uVar7 = (**(code **)(iRam200d55f0 + 0x14))
                          (*(undefined4 *)(iVar4 + 8),&uStack_428,puVar3,uVar2 & 0xffff);
        if (((int)uVar7 != 0) &&
           (iVar4 = FUN_0c3413d0(7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar7), iVar4 != 0)) {
          func_0x0c06b0e8(7,0x2c702b83);
        }
      }
      func_0x0c070790(puVar3);
    }
    uVar1 = 0;
  }
  return uVar1;
}


