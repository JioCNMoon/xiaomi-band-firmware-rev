// subscribe_all_oxygen_protobuf @ 0xc0e9fbc  (thumb)

void subscribe_all_oxygen_protobuf
               (undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  bool bVar7;
  
  if (param_5 != 0) {
    func_0x0c06b0e8(6,0x2c6420c2,0x2c640109,0x2c6465f8,param_2,param_5);
  }
  if (param_2 - 2U < 2) {
    puVar1 = (undefined2 *)func_0x0c07110c(1,param_4);
    if (puVar1 == (undefined2 *)0x0) {
      func_0x0c06b0e8(3,0x2c6420e4,0x2c640109,0x2c6465f8);
    }
    else {
      func_0x0c4349f0(puVar1,param_3 + 1,param_4 + -1);
      if (param_2 == 3) {
        sedentary_cancel_create(puVar1,param_5);
      }
      else {
        func_0x0c06b0e8(6,0x2c642106,0x2c7439c5,0x2c6465f8,param_5);
        iVar2 = func_0x0c064a70(puVar1);
        if (iVar2 != 0) {
          func_0x0c06b0e8(3,0x2c64212d,0x2c640109,0x2c6465f8,puVar1);
        }
        func_0x0c070790(puVar1);
        bVar7 = param_5 == 0;
        if (bVar7) {
          param_5 = 0;
        }
        uVar6 = (undefined1)param_5;
        if (!bVar7) {
          uVar6 = 10;
        }
        puVar1 = (undefined2 *)func_0x0c071170(0x70);
        if (puVar1 == (undefined2 *)0x0) {
          return;
        }
        *puVar1 = 0x33;
        *(undefined1 *)((int)puVar1 + 9) = uVar6;
        *(undefined1 *)(puVar1 + 4) = 1;
        puVar3 = (undefined2 *)func_0x0c071170(0x100);
        if (puVar3 != (undefined2 *)0x0) {
          uVar4 = func_0x0c513ac8(0x51,puVar1,puVar3,0x100);
          if (uVar4 != 0) {
            uVar5 = FUN_0c0e9f6c();
            func_0x0c4cdc20(uVar5,puVar3,uVar4 & 0xffff,0,&UNK_0c169c6d);
          }
          func_0x0c070790(puVar1);
          puVar1 = puVar3;
        }
      }
      func_0x0c070790(puVar1);
    }
  }
  return;
}


