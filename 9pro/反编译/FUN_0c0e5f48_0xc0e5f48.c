//  @ 0xc0e5f48  (thumb)

undefined4 FUN_0c0e5f48(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined4 uVar9;
  undefined1 auStack_40 [28];
  
  iVar1 = func_0x0c2fe30c(0x2c6405ce,0x401);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c6404a8,0x2c640600,0x2c6413e8,0x2c6405ce);
    return 0;
  }
  iVar2 = FUN_0c0e5c08(iVar1,auStack_40,0x1a8);
  if (iVar2 < 0x1a8) {
    func_0x0c06b0e8(4,0x2c640611,0x2c640600,0x2c6413e8);
    func_0x0c2fdba4(iVar1);
    return 0;
  }
  func_0x0c06b0e8(6,0x2c640623,0x2c640600,0x2c6413e8,iVar2 / 0x1a8);
  puVar3 = (undefined4 *)func_0x0c071170(0x1a8);
  if (puVar3 == (undefined4 *)0x0) {
    uVar4 = 3;
    uVar5 = 0x2c6404f3;
    uVar9 = 0x1a8;
    uVar6 = 0;
  }
  else {
    func_0x0c06b470(0);
    lVar7 = FUN_0c0e0c30();
    do {
      iVar2 = func_0x0c2ff458(iVar1,puVar3,0x1a8);
      if (iVar2 != 0x1a8) goto LAB_0c0e603a;
      lVar8 = FUN_0c0e0c6c(*puVar3,0,(int)*(char *)(puVar3 + 1));
      func_0x0c06b0e8(4,0x2c64063c,0x2c640600,0x2c6413e8,(int)lVar8,(int)*(char *)(puVar3 + 1));
    } while (lVar7 != lVar8 + 0x15180);
    if (puVar3[5] == 0) {
LAB_0c0e603a:
      func_0x0c070790(puVar3);
      uVar6 = 0;
      goto LAB_0c0e6042;
    }
    uVar4 = 6;
    *param_1 = (int)puVar3;
    uVar6 = 1;
    uVar5 = 0x2c64054a;
    uVar9 = 1;
  }
  func_0x0c06b0e8(uVar4,uVar5,0x2c640600,0x2c6413e8,uVar9);
LAB_0c0e6042:
  func_0x0c2fdba4(iVar1);
  return uVar6;
}


