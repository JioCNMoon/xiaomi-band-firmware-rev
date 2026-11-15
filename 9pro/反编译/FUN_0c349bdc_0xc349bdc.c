//  @ 0xc349bdc  (thumb)

undefined4 FUN_0c349bdc(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_58 [8];
  undefined4 auStack_50 [6];
  undefined4 uStack_38;
  
  if ((iRam200d55f0 == 0) || (param_2 < 3)) {
    return 0xffffffff;
  }
  FUN_0c346b04(*param_3,auStack_58);
  iVar2 = func_0x0c065b16(param_3[1]);
  uVar3 = func_0x0c065b16(param_3[2]);
  iVar4 = FUN_0c3413d0(7);
  if (iVar4 != 0) {
    uVar5 = FUN_0c3451e0(auStack_58);
    func_0x0c06b0e8(7,0x2c703874,uVar3,uVar5,iVar2);
  }
  iVar4 = FUN_0c345174(auStack_58);
  if (iVar4 == 0) {
    iVar2 = FUN_0c3413d0(7);
    if (iVar2 == 0) {
      return 0;
    }
    uVar3 = 0x2c7038d0;
  }
  else {
    uVar1 = *(undefined2 *)(iVar4 + 0xc);
    iVar9 = *(int *)(iVar4 + 8);
    func_0x0c4349c0(auStack_50,0,0x20);
    iVar4 = 1;
    uStack_38 = 8;
    uRam200ad7d2 = 1;
    auStack_50[0] = uVar3;
    puVar6 = (undefined1 *)func_0x0c071170(uVar1);
    if (puVar6 != (undefined1 *)0x0) {
      do {
        if (iVar2 + 1 == iVar4) {
          func_0x0c070790(puVar6);
          iVar2 = FUN_0c3413d0(7);
          if (iVar2 == 0) {
            return 0;
          }
          uVar3 = 0x2c7039c3;
LAB_0c349d48:
          iVar7 = 0x2c704ee5;
          uVar5 = 7;
LAB_0c349d08:
          func_0x0c06b0e8(uVar5,uVar3,iVar7);
          return 0;
        }
        while (1 < uRam200ad7d2) {
          func_0x0c06e82c(500);
          iVar7 = 0x200ad550;
          do {
            iVar7 = *(int *)(iVar7 + 4);
            if (iVar7 == 0x200ad550) goto LAB_0c349d3a;
          } while (iVar9 != *(int *)(iVar7 + 8));
          if (*(char *)(iVar7 + 0x14) == '\0') {
LAB_0c349d3a:
            iVar2 = FUN_0c3413d0(7);
            if (iVar2 == 0) {
              return 0;
            }
            uVar3 = 0x2c703921;
            goto LAB_0c349d48;
          }
        }
        func_0x0c4349c0(puVar6,1,uVar1);
        *puVar6 = (char)((uint)iVar4 >> 0x18);
        puVar6[1] = (char)((uint)iVar4 >> 0x10);
        puVar6[2] = (char)((uint)iVar4 >> 8);
        iVar7 = iRam200d55f0;
        puVar6[3] = (char)iVar4;
        iVar7 = (**(code **)(iVar7 + 0x14))(iVar9,auStack_50,puVar6,uVar1);
        uRam200ad7d2 = uRam200ad7d2 + 1;
        iVar8 = FUN_0c3413d0(7);
        if (iVar8 != 0) {
          func_0x0c06b0e8(7,0x2c70394e,iVar4 + -1,uRam200ad7d2);
        }
        if (iVar7 != 0) {
          iVar2 = FUN_0c3413d0(3);
          if (iVar2 == 0) {
            return 0;
          }
          uVar5 = 3;
          uVar3 = 0x2c703992;
          goto LAB_0c349d08;
        }
        iVar4 = iVar4 + 1;
      } while( true );
    }
    iVar2 = FUN_0c3413d0(7);
    if (iVar2 == 0) {
      return 0;
    }
    uVar3 = 0x2c7038f7;
  }
  func_0x0c06b0e8(7,uVar3);
  return 0;
}


