//  @ 0xc2658e8  (thumb)

void FUN_0c2658e8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  func_0x0c06b0e8(6,0x2c6b5c00,0x2c6bf31a,0x2c6b6c00);
  uVar1 = func_0x0c1d9674();
  iVar2 = FUN_0c2649a4(param_1,0xc70);
  if (iVar2 != 0xc70) {
    func_0x0c25fb3c();
    iVar2 = func_0x0c27b728(10,0);
    if (iVar2 != 0) {
      iVar7 = 0;
      iVar6 = param_1;
      do {
        uVar4 = FUN_0c265498(iVar2);
        puVar5 = (undefined4 *)func_0x0c2622f8(uVar4,0x26);
        *(int *)(iVar6 + 4) = iVar2;
        *(undefined4 *)(iVar6 + 0x10) = 2;
        *(undefined4 *)(iVar6 + 0x14) = 0;
        if (puVar5 != (undefined4 *)0x0) {
          *(undefined4 *)(iVar6 + 0x10) = 1;
          uVar3 = func_0x0c260900(puVar5,*puVar5,4);
          *(undefined4 *)(iVar6 + 0xc) = uVar3;
          *(undefined4 *)(iVar6 + 8) = *puVar5;
        }
        func_0x0c26081c(uVar4);
        iVar2 = func_0x0c27b728(10,iVar7,0);
        if (iVar2 == 0) break;
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + 0x14;
      } while (iVar7 != 0x9f);
    }
    func_0x0c06b0e8(6,0x2c6b5c28,0x2c6bf31a,0x2c6b6bd8);
    func_0x0c263c94(param_1,0xc70);
  }
  func_0x0c06b0e8(6,0x2c6b5c4c,0x2c6bf31a,0x2c6b6c00);
  uVar1 = func_0x0c1d967e(uVar1);
  func_0x0c06b0e8(6,0x2c6b5c74,0x2c6bf31a,0x2c6b6c00,uVar1);
  return;
}


