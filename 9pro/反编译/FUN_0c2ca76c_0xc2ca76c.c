//  @ 0xc2ca76c  (thumb)

void FUN_0c2ca76c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  func_0x0c06b0e8(6,0x2c6db512,0x2c6526b4,0x2c6dc950);
  if (param_1 != 0) {
    iVar1 = func_0x0c06e7a6(0x2c64d8ef,0);
    if (iVar1 == 0) {
      iVar1 = func_0x0c064a70(0x2c64d8ef);
      if (iVar1 < 0) {
        func_0x0c06b0e8(3,0x2c6db542,0x2c6526b4,0x2c6dc950);
        return;
      }
      func_0x0c06b0e8(6,0x2c6db586,0x2c6526b4,0x2c6dc950);
    }
    iVar1 = func_0x0c064ea8(0x2c64d8ef,0x2c6db5cd);
    if (iVar1 != 0) {
      iVar6 = *(int *)(param_1 + 0x18);
      uVar8 = (uint)*(ushort *)(iVar6 + 0xc);
      func_0x0c06b0e8(6,0x2c6db5d1,0x2c6526b4,0x2c6dc950,uVar8);
      iVar2 = func_0x0c071170(uVar8 << 3);
      func_0x0c4349f0(iVar2,*(undefined4 *)(iVar6 + 0x10),uVar8 << 3);
      iVar6 = iVar2;
      for (iVar7 = 0; iVar7 < (int)uVar8; iVar7 = iVar7 + 1) {
        puVar3 = (undefined2 *)func_0x0c071170(**(ushort **)(iVar6 + 4) + 2);
        *puVar3 = **(undefined2 **)(iVar6 + 4);
        func_0x0c4349f0(puVar3 + 1,*(int *)(iVar6 + 4) + 2);
        iVar4 = func_0x0c454438(puVar3 + 1,*puVar3,1);
        if (iVar4 == 0) {
          func_0x0c070790(puVar3);
          break;
        }
        uVar5 = func_0x0c434888();
        func_0x0c06b7aa(iVar4,uVar5,1,iVar1);
        func_0x0c06b7aa(0x2c62929c,1,1,iVar1);
        func_0x0c070790(iVar4);
        func_0x0c070790(puVar3);
        iVar6 = iVar6 + 8;
      }
      if (iVar2 != 0) {
        func_0x0c070790(iVar2);
      }
      func_0x0c06a1e0(iVar1);
    }
  }
  return;
}


