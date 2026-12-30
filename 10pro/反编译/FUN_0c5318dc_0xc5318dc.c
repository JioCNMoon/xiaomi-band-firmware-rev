// FUN_0c5318dc @ 0xc5318dc  (thumb)

int FUN_0c5318dc(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_24;
  
  iVar1 = func_0x0c4c91f8(0x2cd2edf8,param_1);
  iVar5 = 7;
  func_0x0c4c7d40(iVar1,0);
  iVar6 = iVar1 + 0x44;
  do {
    puVar2 = (undefined4 *)func_0x0c4c91a0(iVar6);
    if (puVar2 == (undefined4 *)0x0) {
      func_0x0c4c88b8(3,0x2cbcbbfc,0xf3,0x2cd2ede8,0x2cbcbc44);
      break;
    }
    func_0x0c4c9520(puVar2,0,0xc);
    uVar3 = func_0x0c4c8d58(iVar1,0);
    func_0x0c4c7fa0(uVar3,0x2cbcbc60);
    func_0x0c4c81b8(uVar3,0xd2);
    func_0x0c4c80e0(uVar3);
    func_0x0c4c7d08(uVar3,0xff,0);
    func_0x0c4c8960(uVar3,1);
    iVar5 = iVar5 + -1;
    *puVar2 = uVar3;
  } while (iVar5 != 0);
  iVar5 = func_0x0c4c8df0(iVar6);
  if (iVar5 != 0) {
    uVar4 = func_0x0c4c8df0(iVar6);
    iVar5 = func_0x0c4c9050(iVar6);
    uVar4 = uVar4 >> 1;
    while (iVar5 != 0) {
      if (uVar4 == 0) goto LAB_0c5319e6;
      iVar5 = func_0x0c4c8810(iVar6);
      uVar4 = uVar4 - 1;
    }
    iVar5 = 0;
LAB_0c5319e6:
    *(int *)(iVar1 + 0x40) = iVar5;
  }
  uVar3 = func_0x0c4c8138(iVar1);
  func_0x0c4c9428(0,0x43b40000);
  func_0x0c4c91b0(uVar3,2);
  func_0x0c4c7ef8(uVar3,0,0x30000);
  func_0x0c4c7ef8(uVar3,0,0x20000);
  func_0x0c4c8628(uVar3,0x24);
  func_0x0c4c8a98(uVar3,3,0);
  uStack_24 = CONCAT13(uStack_24._3_1_,0x990000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0x9999);
  func_0x0c4c82e0(uVar3,uStack_24,0);
  *(undefined4 *)(iVar1 + 0x34) = uVar3;
  FUN_0c5316d4(iVar1);
  return iVar1;
}


