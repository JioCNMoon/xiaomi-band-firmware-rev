//  @ 0xc349a20  (thumb)

undefined4 FUN_0c349a20(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 auStack_30 [12];
  
  if ((iRam200d55f8 == 0) || (param_2 < 2)) {
    return 0xffffffff;
  }
  FUN_0c346b04(*param_3,auStack_30);
  iVar2 = func_0x0c065b16(param_3[1]);
  iVar3 = FUN_0c3413d0(7);
  if (iVar3 != 0) {
    uVar4 = FUN_0c3451e0(auStack_30);
    func_0x0c06b0e8(7,0x2c7036ee,uVar4,iVar2);
  }
  iVar3 = FUN_0c345148(auStack_30);
  if (iVar3 == 0) {
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      uVar4 = FUN_0c3451e0(auStack_30);
      func_0x0c06b0e8(3,0x2c70372a,uVar4);
    }
  }
  else {
    uVar1 = *(undefined2 *)(iVar3 + 8);
    iVar3 = FUN_0c3413d0(7);
    if (iVar3 != 0) {
      func_0x0c06b0e8(7,0x2c703757,uVar1,iVar2);
    }
    puVar5 = (undefined1 *)func_0x0c071170(uVar1);
    if (puVar5 == (undefined1 *)0x0) {
      iVar2 = FUN_0c3413d0(7);
      if (iVar2 == 0) {
        return 0;
      }
      func_0x0c06b0e8(7,0x2c70377f);
    }
    else {
      uRam200ad7d0 = 1;
      for (iVar3 = 1; iVar3 != iVar2 + 1; iVar3 = iVar3 + 1) {
        while (4 < uRam200ad7d0) {
          func_0x0c06e82c(500);
          iVar6 = FUN_0c345148(auStack_30);
          if ((iVar6 == 0) || (*(char *)(iVar6 + 0x10) == '\0')) {
            iVar2 = FUN_0c3413d0(7);
            if (iVar2 == 0) {
              return 0;
            }
            uVar4 = 7;
            iVar6 = 0x2c704c76;
            uVar8 = 0x2c7037a9;
            goto LAB_0c349b20;
          }
        }
        func_0x0c4349c0(puVar5,1,uVar1);
        *puVar5 = (char)((uint)iVar3 >> 0x18);
        puVar5[1] = (char)((uint)iVar3 >> 0x10);
        puVar5[2] = (char)((uint)iVar3 >> 8);
        iVar6 = iRam200d55f8;
        puVar5[3] = (char)iVar3;
        iVar6 = (**(code **)(iVar6 + 0x24))(uRam200d55f4,auStack_30,0x200ad708,puVar5,uVar1);
        uRam200ad7d0 = uRam200ad7d0 + 1;
        iVar7 = FUN_0c3413d0(7);
        if (iVar7 != 0) {
          func_0x0c06b0e8(7,0x2c7037d6,iVar3 + -1,uRam200ad7d0);
        }
        if (iVar6 != 0) {
          iVar2 = FUN_0c3413d0(3);
          if (iVar2 != 0) {
            uVar4 = 3;
            uVar8 = 0x2c703818;
LAB_0c349b20:
            func_0x0c06b0e8(uVar4,uVar8,iVar6);
          }
          goto LAB_0c349ac8;
        }
      }
      func_0x0c070790(puVar5);
    }
LAB_0c349ac8:
    iVar2 = FUN_0c3413d0(7);
    if (iVar2 != 0) {
      func_0x0c06b0e8(7,0x2c703847);
    }
  }
  return 0;
}


