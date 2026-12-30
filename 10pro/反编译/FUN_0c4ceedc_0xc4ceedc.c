// FUN_0c4ceedc @ 0xc4ceedc  (thumb)

int FUN_0c4ceedc(undefined4 param_1,int param_2,byte param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_40 [32];
  
  if (8 < param_3) {
    param_3 = 9;
  }
  uVar2 = FUN_0c4cd7b4(param_3);
  uVar3 = FUN_0c4cd7e0(param_3);
  uVar4 = FUN_0c4ce424(uVar3,0x40);
  uVar5 = FUN_0c4ce168(param_3,0);
  uVar1 = uRam2cd2770c;
  uVar3 = uRam2cd27708;
  if (param_2 == 0) {
    func_0x0c4c8980(auStack_40,0,0x20);
    param_2 = FUN_0c408514(param_1);
    func_0x0c4c8628(param_2,0x148,0x70);
    func_0x0c4c91b0(param_2,0x10);
    func_0x0c4c8500(param_2,0x18,0);
    FUN_0c408cb0(param_2,1);
    FUN_0c408cc0(param_2,1);
    uVar3 = FUN_0c125c54(uVar3,uVar1,uVar5);
    FUN_0c12a8bc(auStack_40,0x20,uVar3,uVar5);
    uVar3 = FUN_0c125c38(uVar2);
    FUN_0c408560(param_2,uVar4,uVar3,auStack_40,0,0,0);
    iVar6 = FUN_0c408b30(param_2);
    iVar7 = FUN_0c408ae0(param_2);
    func_0x0c4c8830(iVar7,1,0);
    iVar8 = FUN_0c3fb858();
    if ((iVar8 == 9) || (iVar8 = FUN_0c3fb858(), iVar8 == 0x12)) {
      func_0x0c4c8830(iVar7,3,0);
      func_0x0c4c8830(iVar6,3,0);
    }
  }
  else {
    func_0x0c4c8980(auStack_40,0,0x20);
    uVar3 = FUN_0c125c54(uVar3,uVar1,uVar5);
    FUN_0c12a8bc(auStack_40,0x20,uVar3,uVar5);
    uVar3 = FUN_0c125c38(uVar2);
    FUN_0c408904(param_2,uVar4,uVar3,auStack_40,uVar5,0);
    iVar6 = FUN_0c408b30(param_2);
    iVar7 = FUN_0c408ae0(param_2);
    func_0x0c4c8830(iVar7,1,0);
    func_0x0c4c9570(param_2,&UNK_0c58ee49);
    iVar8 = FUN_0c3fb858();
    if ((iVar8 == 9) || (iVar8 = FUN_0c3fb858(), iVar8 == 0x12)) {
      func_0x0c4c8830(iVar7,3,0);
      func_0x0c4c8830(iVar6,3,0);
    }
  }
  if (iVar7 != 0) {
    FUN_0c9a66d8(iVar7);
  }
  if (iVar6 != 0) {
    FUN_0c9a66d8(iVar6);
  }
  FUN_0c4cd64c(0);
  uVar3 = FUN_0c4cd660();
  FUN_0c408ee0(param_2,uVar3,1);
  iVar8 = FUN_0c3fb858();
  if ((iVar8 == 9) || (iVar8 = FUN_0c3fb858(), iVar8 == 0x12)) {
    iVar8 = func_0x0c4c8790(iVar6);
    func_0x0c4c92b0(iVar7,iVar8 + -3);
    iVar7 = func_0x0c4c8790(iVar6);
    func_0x0c4c92b0(iVar6,iVar7 + -3);
  }
  func_0x0c4c83f0(param_2,&UNK_0c58ee49,7,param_3);
  return param_2;
}


