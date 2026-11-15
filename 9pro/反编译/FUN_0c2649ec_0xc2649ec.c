//  @ 0xc2649ec  (thumb)

int FUN_0c2649ec(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 uStack_138;
  undefined1 auStack_134 [28];
  undefined4 uStack_118;
  undefined1 auStack_114 [252];
  
  iVar5 = 0;
  uStack_138 = 0;
  func_0x0c4349c0(auStack_134,0,0x1c);
  func_0x0c068350(&uStack_138,0x20,0x2c6b4788,param_1);
  uStack_118 = 0;
  func_0x0c4349c0(auStack_114,0,0xfc);
  func_0x0c068350(&uStack_118,0x100,0x2c77db45,0x2c68a687,&uStack_138);
  uVar7 = func_0x0c2fe30c(&uStack_118,0x401);
  iVar1 = (int)uVar7;
  if (iVar1 < 0) {
    piVar2 = (int *)func_0x0c064120();
    if (*piVar2 != 2) {
      puVar3 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(3,0x2c6b5829,0x2c6bf31a,0x2c6b6dd2,&uStack_118,*puVar3);
      return 0;
    }
  }
  else {
    uVar7 = func_0x0c2fe1f4(iVar1,(int)((ulonglong)uVar7 >> 0x20),0,0,2);
    iVar4 = (int)uVar7;
    func_0x0c2fe1f4(iVar1,(int)((ulonglong)uVar7 >> 0x20),0,0,0);
    if (iVar4 < 1) {
      func_0x0c06b0e8(3,0x2c6b5a94,0x2c6bf31a,0x2c6b6dd2,&uStack_118,iVar4);
      iVar6 = -1;
    }
    else {
      iVar5 = func_0x0c07112c(iVar4);
      if (iVar5 == 0) {
        func_0x0c06b0e8(3,0x2c6b5ab8,0x2c6bf31a,0x2c6b6dd2,iVar4);
        iVar6 = -2;
      }
      else {
        iVar6 = func_0x0c2ff458(iVar1,iVar5,iVar4);
        if (iVar4 != iVar6) {
          func_0x0c06b0e8(3,0x2c6b5a6f,0x2c6bf31a,0x2c6b6dd2,iVar6);
          iVar6 = -3;
        }
      }
    }
    func_0x0c2fdba4(iVar1);
    if (-1 < iVar6) {
      return iVar5;
    }
    if (iVar5 != 0) {
      func_0x0c070790(iVar5);
    }
  }
  return 0;
}


