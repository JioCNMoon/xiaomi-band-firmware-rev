//  @ 0xc4536d4  (thumb)

undefined4 FUN_0c4536d4(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auStack_40 [28];
  
  iVar1 = func_0x0c2fe30c(0x2c6405ce,0x401);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c6404a8,0x2c77cd61,0x2c77e4ee,0x2c6405ce);
    return 0;
  }
  iVar2 = func_0x0c0e5c08(iVar1,auStack_40,0x1a8);
  if (iVar2 < 0x1a8) {
    func_0x0c06b0e8(4,0x2c640611,0x2c77cd61,0x2c77e4ee);
    func_0x0c2fdba4(iVar1);
    return 0;
  }
  func_0x0c06b0e8(6,0x2c640623,0x2c77cd61,0x2c77e4ee,iVar2 / 0x1a8);
  puVar3 = (undefined4 *)func_0x0c071170(0x1a8);
  if (puVar3 == (undefined4 *)0x0) {
    uVar4 = 3;
    uVar6 = 0x2c6404f3;
    uVar8 = 0x1a8;
    uVar7 = 0;
  }
  else {
    iVar2 = func_0x0c0e0cd0();
    do {
      iVar5 = func_0x0c2ff458(iVar1,puVar3,0x1a8);
      if (iVar5 != 0x1a8) goto LAB_0c4537a8;
      iVar5 = func_0x0c0e0ca2(*puVar3,0,(int)*(char *)(puVar3 + 1));
      func_0x0c06b0e8(6,0x2c77cd71,0x2c77cd61,0x2c77e4ee,iVar5);
    } while (iVar2 != iVar5);
    if (puVar3[5] == 0) {
LAB_0c4537a8:
      func_0x0c070790(puVar3);
      uVar7 = 0;
      goto LAB_0c4537b0;
    }
    *param_1 = (int)puVar3;
    uVar7 = 1;
    uVar4 = 6;
    uVar6 = 0x2c64054a;
    uVar8 = 1;
  }
  func_0x0c06b0e8(uVar4,uVar6,0x2c77cd61,0x2c77e4ee,uVar8);
LAB_0c4537b0:
  func_0x0c2fdba4(iVar1);
  return uVar7;
}


