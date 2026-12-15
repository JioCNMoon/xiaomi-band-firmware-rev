// FUN_0c6576a8 @ 0xc6576a8  (thumb)

void FUN_0c6576a8(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar3 = FUN_0c656864();
  *(int *)(param_1 + 0x5c) = iVar3;
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4ef48,0x2cc5646c,0x2cdcb188);
    return;
  }
  iVar6 = param_1 + 0x60;
  func_0x0c595e30(iVar6,param_2,0x81);
  uVar4 = FUN_0c8619e8(iVar6);
  *(undefined4 *)(param_1 + 0xe4) = uVar4;
  uVar4 = (**(code **)(*(int *)(param_1 + 0x5c) + 0x1c))();
  func_0x0c596b90(param_1 + 0xf8,uVar4);
  iVar3 = param_1 + 0x20c;
  uVar4 = (**(code **)(*(int *)(param_1 + 0x5c) + 0x20))();
  iVar5 = param_1 + 0x1f8;
  func_0x0c596b90(param_1 + 0x118,uVar4);
  *(int *)(param_1 + 0x20c) = iVar3;
  *(int *)(param_1 + 0x210) = iVar3;
  *(int *)(param_1 + 0x1f8) = iVar5;
  *(int *)(param_1 + 0x1fc) = iVar5;
  uVar2 = FUN_0c861974();
  *(int *)(param_1 + 0x208) = iVar3;
  *(int *)(param_1 + 0x204) = iVar5;
  *(undefined1 *)(param_1 + 0x200) = uVar2;
  uVar4 = FUN_0c861b2c();
  FUN_0c6573d4(param_1,iVar5,uVar4);
  uVar4 = FUN_0c861b40();
  FUN_0c6572d8(param_1,iVar3,uVar4);
  iVar3 = param_1 + 0x214;
  func_0x0c597080(param_1 + 0x138,param_1 + 0x200);
  *(int *)(param_1 + 0x214) = iVar3;
  *(int *)(param_1 + 0x218) = iVar3;
  uVar2 = FUN_0c861974();
  *(int *)(param_1 + 0x220) = iVar3;
  *(undefined1 *)(param_1 + 0x21c) = uVar2;
  uVar4 = FUN_0c861b54();
  FUN_0c656f68(param_1,iVar3,uVar4,0);
  func_0x0c597080(param_1 + 0x158,param_1 + 0x21c);
  if ((*(char *)(param_1 + 0xa0) != '\0') && (iVar3 = FUN_0c861b04(param_1 + 0xa0), iVar3 != 0)) {
    uVar2 = FUN_0c861974();
    *(int *)(param_1 + 0x22c) = iVar3;
    *(undefined1 *)(param_1 + 0x228) = uVar2;
    FUN_0c656e20(param_1,iVar3 + 8,param_1 + 0x230);
  }
  func_0x0c597080(param_1 + 0x178,param_1 + 0x228);
  func_0x0c596b90(param_1 + 0x198,0);
  func_0x0c596b90(param_1 + 0x1b8,0xffffffff);
  uVar4 = (**(code **)(*(int *)(param_1 + 0x5c) + 0x28))();
  func_0x0c596b90(param_1 + 0x1d8,uVar4);
  FUN_0c656878(*(undefined4 *)(param_1 + 0x5c),0xc6579b9,param_1);
  cVar1 = *(char *)(param_1 + 0xe0);
  if (cVar1 == '\x02') {
    if (*(int *)(param_1 + 0xf0) == 0) {
      uVar4 = FUN_0c861c14(iVar6,0xc657129,param_1);
      *(undefined4 *)(param_1 + 0xf0) = uVar4;
    }
    uStack_28 = 2;
    uStack_24 = 0;
    uVar7 = FUN_0ca4fa14(0);
    FUN_0c8fa7bc(0xb,1,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,&uStack_28,1);
  }
  else if (cVar1 == '\x03') {
    if (*(int *)(param_1 + 0xf4) == 0) {
      uVar4 = FUN_0c861cfc(iVar6,param_1 + 0xa0,0xc657185,0xc656d19,param_1);
      *(undefined4 *)(param_1 + 0xf4) = uVar4;
    }
  }
  else if (cVar1 == '\x01') {
    if (*(int *)(param_1 + 0xec) == 0) {
      uVar4 = FUN_0c861b68(iVar6,0xc6575d1,param_1);
      *(undefined4 *)(param_1 + 0xec) = uVar4;
    }
    uVar4 = FUN_0c20010c();
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc4e0b8,0x2cc4ef8c,uVar4);
    FUN_0c1feff0(uVar4);
    if (*(char *)(param_1 + 0xe0) == '\x01') {
      iVar3 = func_0x0c596428(param_1 + 0xf8);
      if ((*(char *)(param_1 + 0x200) == '\0') || (iVar3 == 0)) {
        uStack_24 = 3;
      }
      else {
        if (iVar5 == *(int *)(param_1 + 0x1f8)) goto LAB_0c6577f4;
        uStack_24 = 1;
        *(undefined1 *)(param_1 + 0x28c) = 1;
      }
      uStack_28 = 3;
      uVar7 = FUN_0ca4fa14(0);
      FUN_0c8fa7bc(0xb,0,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,&uStack_28,2);
    }
  }
LAB_0c6577f4:
  *(undefined4 *)(param_1 + 0xc) = 0xc656c35;
  *(undefined4 *)(param_1 + 0x10) = 0xc656e09;
  *(undefined4 *)(param_1 + 0x14) = 0xc656df5;
  *(undefined4 *)(param_1 + 0x18) = 0xc656de1;
  *(undefined4 *)(param_1 + 0x1c) = 0xc6571f1;
  *(undefined4 *)(param_1 + 0x20) = 0xc656da1;
  *(undefined4 *)(param_1 + 0x24) = 0xc656d61;
  *(undefined4 *)(param_1 + 0x28) = 0xc656c49;
  *(undefined4 *)(param_1 + 0x2c) = 0xc6571e5;
  *(undefined4 *)(param_1 + 0x30) = 0xc656cfd;
  *(undefined4 *)(param_1 + 0x34) = 0xc656c55;
  *(undefined4 *)(param_1 + 0x38) = 0xc6571d9;
  *(undefined4 *)(param_1 + 0x3c) = 0xc656ced;
  *(undefined4 *)(param_1 + 0x40) = 0xc656cd9;
  *(undefined4 *)(param_1 + 0x44) = 0xc656cc5;
  *(undefined4 *)(param_1 + 0x48) = 0xc656cb1;
  *(undefined4 *)(param_1 + 0x4c) = 0xc656c9d;
  *(undefined4 *)(param_1 + 0x50) = 0xc656c89;
  *(undefined4 *)(param_1 + 0x54) = 0xc656c75;
  *(undefined4 *)(param_1 + 0x58) = 0xc656c61;
  return;
}


