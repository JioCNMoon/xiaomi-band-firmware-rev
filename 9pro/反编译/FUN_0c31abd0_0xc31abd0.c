//  @ 0xc31abd0  (thumb)

void FUN_0c31abd0(undefined1 *param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined *puVar5;
  uint uVar6;
  uint *puVar7;
  uint uStack_3c;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined2 uStack_34;
  uint uStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  
  if (param_3 == (undefined1 *)0x0) {
    puVar7 = *(uint **)(param_1 + 8);
    uStack_3c = *(uint *)(param_1 + 0xc);
    uVar1 = *(ushort *)(param_1 + 6);
    uVar6 = (uint)uVar1;
    uVar2 = (undefined2)param_4;
    uStack_38 = uVar2;
    if (uStack_3c == 0) {
      uStack_2c = 1;
      puStack_28 = (undefined1 *)func_0x0c071170(0x11);
      if (puStack_28 == (undefined1 *)0x0) {
        func_0x0c318340(param_1,param_4,0xd8,uVar6,0);
        return;
      }
      if (puVar7 == (uint *)0x0) {
        uVar4 = 4;
        puStack_28[0x10] = 1;
        puVar7 = &uStack_3c;
        uStack_3c = uVar6;
      }
      else {
        uVar4 = 0x10;
        puStack_28[0x10] = 4;
      }
      func_0x0c4349f0(puStack_28,puVar7,uVar4);
      uStack_36 = 0x11;
      uStack_2a = 0;
      puStack_24 = (undefined1 *)0x0;
      uStack_34 = 8;
      puVar3 = (undefined2 *)func_0x0c071170(0x2c);
      if (puVar3 == (undefined2 *)0x0) {
        func_0x0c318340(param_1,param_4,0xd8,uVar6,0);
        param_1 = puStack_28;
        goto LAB_0c31ac56;
      }
      *(undefined4 *)(puVar3 + 2) = 1;
      puVar5 = &UNK_0c39aaed;
    }
    else {
      uStack_36 = 0x12;
      uStack_2a = 1;
      uStack_30 = uStack_3c;
      puStack_24 = (undefined1 *)func_0x0c071170(6);
      *puStack_24 = 2;
      *(undefined2 *)(puStack_24 + 2) = 0;
      *(undefined2 *)(puStack_24 + 4) = 0xffff;
      uStack_2c = 0;
      uStack_34 = 300;
      puStack_28 = param_3;
      puVar3 = (undefined2 *)func_0x0c071170(0x10);
      *(undefined4 *)(puVar3 + 2) = 0x10002;
      *(uint *)(puVar3 + 6) = uStack_3c;
      puVar5 = &UNK_0c39e6f5;
    }
    puVar3[4] = 0;
    *puVar3 = uVar2;
    puVar3[1] = uVar1;
    FUN_0c31a6b4(4,&uStack_38,puVar3,puVar5,param_1,&UNK_0c398341);
    if (puStack_28 != (undefined1 *)0x0) {
      func_0x0c070790();
    }
    param_1 = puStack_24;
    if (puStack_24 == (undefined1 *)0x0) {
      return;
    }
  }
  else {
    if (*(code **)(param_1 + 0x14) != (code *)0x0) {
      (**(code **)(param_1 + 0x14))
                (*(undefined4 *)(param_1 + 0x10),param_2,param_3,*(undefined2 *)(param_1 + 6),0);
    }
    if (*(int *)(param_1 + 8) != 0) {
      func_0x0c070790();
    }
  }
LAB_0c31ac56:
  func_0x0c070790(param_1);
  return;
}


