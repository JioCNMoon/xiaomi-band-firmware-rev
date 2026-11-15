//  @ 0xc3ea668  (thumb)

void FUN_0c3ea668(int param_1,int param_2,undefined4 *param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  
  iVar4 = *(int *)(*(int *)(param_1 + 100) + 4);
  if (*(char *)(*(int *)(param_1 + 100) + 8) == '\0') {
    func_0x0c06b0e8(4,0x2c759e07,0x2c75a462,0x2c75b5e7);
  }
  else {
    if (iVar4 == 0) {
      func_0x0c064b8a(0x2c759e2d,0xa0,0);
    }
    uVar1 = func_0x0c0ffd04(iVar4);
    func_0x0c108804(iVar4,param_1);
    func_0x0c108f0e(iVar4,0xfff0b9d8);
    func_0x0c10970c(iVar4,0xffffffff,1);
    func_0x0c0ffd9e(iVar4,0xfffffffe,1);
    func_0x0c107540(iVar4,extraout_r1,param_2,param_2 >> 0x1f);
    if (param_2 == 0) {
      func_0x0c109120(iVar4,0,0);
      puVar3 = *(undefined4 **)(param_1 + 0x68);
      if ((((puVar3 == (undefined4 *)0x2c5eba9c) || (puVar3 == (undefined4 *)0x2c5ebaa4)) ||
          (puVar3 == (undefined4 *)0x2c5ebaec)) || (puVar3 == (undefined4 *)0x2c5ebaf4)) {
        if (param_4 % 0x18 == 0) {
          uVar5 = 1;
          iVar6 = 0;
          while( true ) {
            if ((int)(param_4 / 0x18) <= (int)(uVar5 - 1)) break;
            func_0x0c109120(iVar4,0,5);
            uVar8 = func_0x0c48606c(*param_3,param_3[1]);
            uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
            func_0x0c107232(iVar4,uVar2,(int)uVar8,uVar2);
            func_0x0c1097be(iVar4,0xfffffffe,0x2c69f4cf);
            uVar8 = func_0x0c486028(param_3[2]);
            uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
            func_0x0c107232(iVar4,uVar2,(int)uVar8,uVar2);
            func_0x0c1097be(iVar4,0xfffffffe,0x2c65c35d);
            uVar8 = func_0x0c486028(param_3[3]);
            uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
            func_0x0c107232(iVar4,uVar2,(int)uVar8,uVar2);
            func_0x0c1097be(iVar4,0xfffffffe,0x2c65c370);
            uVar8 = func_0x0c486028(param_3[4]);
            uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
            func_0x0c107232(iVar4,uVar2,(int)uVar8,uVar2);
            func_0x0c1097be(iVar4,0xfffffffe,0x2c65c393);
            uVar8 = func_0x0c486028(param_3[5]);
            uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
            func_0x0c107232(iVar4,uVar2,(int)uVar8,uVar2);
            func_0x0c1097be(iVar4,0xfffffffe,0x2c759e61);
            func_0x0c109cd2(iVar4,0xfffffffe,uVar5,iVar6);
            bVar7 = 0xfffffffe < uVar5;
            uVar5 = uVar5 + 1;
            iVar6 = iVar6 + (uint)bVar7;
            param_3 = param_3 + 6;
          }
        }
        else {
          func_0x0c100968(iVar4,0x2c759e3d,param_4);
        }
      }
      else if ((puVar3 == (undefined4 *)0x2c5ebb44) || (puVar3 == (undefined4 *)0x2c5ebb4c)) {
        if ((param_4 & 0x1f) == 0) {
          uVar5 = 1;
          iVar6 = 0;
          while( true ) {
            if ((int)(param_4 / 0x18) <= (int)(uVar5 - 1)) break;
            func_0x0c109120(iVar4,0,6);
            uVar8 = func_0x0c48606c(*param_3,param_3[1]);
            uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
            func_0x0c107232(iVar4,uVar2,(int)uVar8,uVar2);
            func_0x0c1097be(iVar4,0xfffffffe,0x2c69f4cf);
            uVar8 = func_0x0c486028(param_3[2]);
            uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
            func_0x0c107232(iVar4,uVar2,(int)uVar8,uVar2);
            func_0x0c1097be(iVar4,0xfffffffe,0x2c65c35d);
            uVar8 = func_0x0c486028(param_3[3]);
            uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
            func_0x0c107232(iVar4,uVar2,(int)uVar8,uVar2);
            func_0x0c1097be(iVar4,0xfffffffe,0x2c65c370);
            uVar8 = func_0x0c486028(param_3[4]);
            uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
            func_0x0c107232(iVar4,uVar2,(int)uVar8,uVar2);
            func_0x0c1097be(iVar4,0xfffffffe,0x2c65c393);
            uVar8 = func_0x0c486028(param_3[5]);
            uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
            func_0x0c107232(iVar4,uVar2,(int)uVar8,uVar2);
            func_0x0c1097be(iVar4,0xfffffffe,0x2c759e61);
            uVar8 = func_0x0c486004(param_3[6]);
            uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
            func_0x0c107232(iVar4,uVar2,(int)uVar8,uVar2);
            func_0x0c1097be(iVar4,0xfffffffe,0x2c79939c);
            func_0x0c109cd2(iVar4,0xfffffffe,uVar5,iVar6);
            bVar7 = 0xfffffffe < uVar5;
            uVar5 = uVar5 + 1;
            iVar6 = iVar6 + (uint)bVar7;
            param_3 = param_3 + 8;
          }
        }
        else {
          func_0x0c100968(iVar4,0x2c759e6d);
        }
      }
      else {
        func_0x0c100968(iVar4,0x2c759e8a,*puVar3);
      }
    }
    else {
      func_0x0c106ea8(iVar4);
    }
    func_0x0c0fa1a0(iVar4,*(int *)(iVar4 + 0xc) + -0x40,0);
    func_0x0c0ffd16(iVar4,uVar1);
  }
  return;
}


