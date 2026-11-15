//  @ 0xc361f40  (thumb)

void FUN_0c361f40(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (param_4 == -1) {
    uVar7 = func_0x0c1520f8(param_2);
    uVar6 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar8 = func_0x0c1520f8(param_2,uVar6,(int)uVar7,uVar6,0x2c748aca);
    uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
    uVar9 = FUN_0c35cfb4(param_2,uVar4,(int)uVar8,uVar4,0);
    uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar3 = FUN_0c35c2f8(param_2,uVar5,(int)uVar9,uVar5);
    iVar1 = func_0x0c434888();
    if (iVar1 != 0) {
      iVar2 = func_0x0c071170(iVar1 + 1);
      *(int *)(param_1 + 0x10) = iVar2;
      if (iVar2 == 0) {
        FUN_0c35e5e0(3,0x2c70d69e,0x2c70d630,0x5a8);
      }
      else {
        func_0x0c4349f0(iVar2,uVar3);
        *(undefined1 *)(*(int *)(param_1 + 0x10) + iVar1) = 0;
      }
      func_0x0c14c12c(param_2,uVar3);
      FUN_0c35baf8(param_2,extraout_r1,(int)uVar9,uVar5);
      FUN_0c35baf8(param_2,extraout_r1_00,(int)uVar8,uVar4);
      FUN_0c35baf8(param_2,extraout_r1_01,(int)uVar7,uVar6);
      return;
    }
    uVar6 = 0x5a2;
    uVar3 = 0x2c70d66a;
  }
  else {
    uVar6 = 0x593;
    uVar3 = 0x2c70d63b;
  }
  FUN_0c35e5e0(3,uVar3,0x2c70d630,uVar6);
  return;
}


