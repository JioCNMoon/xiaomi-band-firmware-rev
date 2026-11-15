//  @ 0xc0e5cd8  (thumb)

undefined4 FUN_0c0e5cd8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auStack_40 [28];
  
  iVar1 = FUN_0c0e0cd0();
  iVar2 = func_0x0c2fe30c(0x2c64046a,0x401);
  if (iVar2 < 0) {
    func_0x0c06b0e8(3,0x2c6404a8,0x2c640498,0x2c6411bc,0x2c64046a);
    return 0;
  }
  iVar3 = FUN_0c0e5c08(iVar2,auStack_40,0x328);
  if (iVar3 < 0x328) {
    func_0x0c06b0e8(4,0x2c6404be,0x2c640498,0x2c6411bc);
    func_0x0c2fdba4(iVar2);
    return 0;
  }
  func_0x0c06b0e8(6,0x2c6404d3,0x2c640498,0x2c6411bc,iVar3 / 0x328);
  puVar4 = (undefined4 *)func_0x0c071170(0x328);
  if (puVar4 == (undefined4 *)0x0) {
    uVar5 = 3;
    uVar6 = 0x2c6404f3;
    uVar8 = 0x328;
    uVar7 = 0;
  }
  else {
    func_0x0c06b0e8(6,0x2c64050c,0x2c640498,0x2c6411bc,iVar1,iVar1);
    do {
      iVar3 = func_0x0c2ff458(iVar2,puVar4,0x328);
      if (iVar3 != 0x328) goto LAB_0c0e5dc0;
      iVar3 = FUN_0c0e0ca2(*puVar4,0,(int)*(char *)(puVar4 + 1));
      func_0x0c06b0e8(6,0x2c64052a,0x2c640498,0x2c6411bc,iVar3,puVar4[5]);
    } while (iVar1 != iVar3);
    if (puVar4[5] == 0) {
LAB_0c0e5dc0:
      func_0x0c070790(puVar4);
      uVar7 = 0;
      goto LAB_0c0e5dc8;
    }
    uVar5 = 6;
    *param_1 = (int)puVar4;
    uVar7 = 1;
    uVar6 = 0x2c64054a;
    uVar8 = 1;
  }
  func_0x0c06b0e8(uVar5,uVar6,0x2c640498,0x2c6411bc,uVar8);
LAB_0c0e5dc8:
  func_0x0c2fdba4(iVar2);
  return uVar7;
}


