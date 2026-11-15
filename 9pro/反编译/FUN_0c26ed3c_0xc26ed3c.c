//  @ 0xc26ed3c  (thumb)

void FUN_0c26ed3c(int *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 uStack_24;
  
  iVar6 = *param_1;
  if (iVar6 != 0) {
    iVar6 = *(int *)(iVar6 + 4);
  }
  uVar3 = func_0x0c1c073c(iVar6,0);
  uVar4 = func_0x0c1c073c(iVar6,1);
  iVar5 = func_0x0c3bba44(uVar3);
  iVar6 = func_0x0c3bba44(uVar4);
  if (iVar5 == 0) {
    iVar6 = 0;
  }
  else if (iVar6 != 0) {
    iVar5 = func_0x0c065b16(iVar5);
    iVar6 = func_0x0c065b16(iVar6);
    iVar6 = iVar5 * 1000 + iVar6 * 10;
  }
  uVar3 = func_0x0c2606ac(0xc);
  uVar1 = func_0x0c2606ac(1);
  uVar2 = func_0x0c2606ac(2);
  uVar7 = func_0x0c2606ac(3);
  func_0x0c260dd4(uVar1,uVar3,iVar6,0,0x14);
  FUN_0c266104(6,uVar3,uVar2,uStack_24,uVar7,uVar1);
  return;
}


