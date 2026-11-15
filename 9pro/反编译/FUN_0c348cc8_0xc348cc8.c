//  @ 0xc348cc8  (thumb)

undefined4 FUN_0c348cc8(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined1 auStack_424 [1024];
  
  if (param_2 < 1) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar2 = func_0x0c071170(0xf0);
    if (iVar2 == 0) {
      iVar2 = FUN_0c3413d0(3);
      if (iVar2 == 0) {
        return 0;
      }
      func_0x0c06b0e8(3,0x2c70322c);
    }
    else {
      func_0x0c4349c0(iVar2,0,0xf0);
      FUN_0c346b04(*param_3,iVar2);
      uVar1 = func_0x0c065b16(param_3[1]);
      uVar4 = func_0x0c434888(param_3[2]);
      puVar5 = (undefined1 *)func_0x0c071170();
      if (puVar5 == (undefined1 *)0x0) {
        iVar6 = FUN_0c3413d0(3);
        if (iVar6 != 0) {
          func_0x0c06b0e8(3,0x2c703259);
        }
      }
      else {
        func_0x0c4349f0(puVar5,param_3[2],uVar4);
        iVar6 = FUN_0c3413d0(7);
        if (iVar6 != 0) {
          uVar3 = FUN_0c3451e0(iVar2);
          func_0x0c06b0e8(7,0x2c70328c,uVar3,uVar1);
        }
        if (uVar4 != 0) {
          if (uVar4 < 0x401) {
            uStack_428 = 0;
            func_0x0c4349c0(auStack_424,0,0x3fc);
            uStack_430 = 0;
            uStack_42c = 0;
            for (puVar8 = puVar5; puVar8 != puVar5 + uVar4; puVar8 = puVar8 + 1) {
              func_0x0c068300(&uStack_430,0x2c700e65,*puVar8);
              func_0x0c0665b6(&uStack_428,&uStack_430);
              iVar6 = func_0x0c06f4ac();
              func_0x0c06a2d0(iVar6 + 0x138);
            }
            func_0x0c06b0e8(6,0x2c7032f9,&uStack_428);
          }
          else {
            iVar6 = FUN_0c3413d0(3);
            if (iVar6 != 0) {
              func_0x0c06b0e8(3,0x2c7032cb,uVar4,0x400);
            }
          }
        }
        uVar9 = (**(code **)(iRam200d55ec + 0xb8))(uRam200d55e4,iVar2,uVar1,puVar5,uVar4 & 0xffff);
        iVar6 = (int)uVar9;
        if ((iVar6 != 0) &&
           (iVar7 = FUN_0c3413d0(7,(int)((ulonglong)uVar9 >> 0x20),iVar6), iVar7 != 0)) {
          func_0x0c06b0e8(7,0x2c70330c,0x2c704dc5,iVar6);
        }
        func_0x0c070790(puVar5);
      }
      func_0x0c070790(iVar2);
    }
    uVar3 = 0;
  }
  return uVar3;
}


