//  @ 0xc244afc  (thumb)

void FUN_0c244afc(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_128 [260];
  
  iVar11 = *param_1;
  iVar1 = func_0x0c088ad8(iVar11);
  if (iVar1 == 0) goto LAB_0c244b2e;
  iVar2 = func_0x0c083584(iVar1,0x2c6aa833);
  if (iVar2 == 0) {
    uVar8 = 0x2c663489;
LAB_0c244b20:
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6a600e,0x2c6ab5fa,uVar8);
  }
  else {
    iVar3 = func_0x0c0834f0();
    if (iVar3 < 1) {
      uVar8 = 6;
      uVar7 = 0x2c6aa83b;
    }
    else {
      func_0x0c06b0e8(6,0x2c6aa851,0x2c6a600e,0x2c6ab5fa,iVar3);
      puVar4 = (undefined4 *)func_0x0c07112c(iVar3 * 0xc);
      if (puVar4 == (undefined4 *)0x0) {
        uVar8 = 0x2c6aa86e;
        goto LAB_0c244b20;
      }
      iVar10 = 0;
      puVar9 = puVar4;
      while (iVar5 = func_0x0c083504(iVar2,iVar10), iVar5 != 0) {
        iVar6 = func_0x0c083584(iVar5,0x2c65e9f0);
        if (iVar6 == 0) {
          uVar7 = 0x2c6aa88d;
          goto LAB_0c244b94;
        }
        func_0x0c068350(auStack_128,0x100,0x2c70ab41,*(undefined4 *)(iVar6 + 0x10));
        uVar8 = func_0x0c06756c(auStack_128);
        *puVar9 = uVar8;
        iVar6 = func_0x0c083584(iVar5,0x2c64c854);
        if (iVar6 == 0) {
          uVar7 = 0x2c6aa8a8;
          goto LAB_0c244b94;
        }
        uVar8 = func_0x0c06756c(*(undefined4 *)(iVar6 + 0x10));
        puVar9[1] = uVar8;
        iVar5 = func_0x0c083584(iVar5,0x2c6aa8c2);
        if (iVar5 == 0) {
          uVar7 = 0x2c6aa8ce;
          goto LAB_0c244b94;
        }
        iVar10 = iVar10 + 1;
        puVar9[2] = *(undefined4 *)(iVar5 + 0x18);
        puVar9 = puVar9 + 3;
        if (iVar3 == iVar10) {
          func_0x0c070790(iVar11);
          func_0x0c0834a4(iVar1);
          *param_1 = (int)puVar4;
          iRam200cbfbc = iVar3;
          puRam200cbfc0 = puVar4;
          return;
        }
      }
      uVar7 = 0x2c6aa876;
LAB_0c244b94:
      uVar8 = 3;
    }
    func_0x0c06b0e8(uVar8,uVar7,0x2c6a600e,0x2c6ab5fa);
  }
LAB_0c244b2e:
  iRam200cbfbc = 0xffffffff;
  func_0x0c070790(iVar11);
  if (iVar1 != 0) {
    func_0x0c0834a4(iVar1);
  }
  return;
}


