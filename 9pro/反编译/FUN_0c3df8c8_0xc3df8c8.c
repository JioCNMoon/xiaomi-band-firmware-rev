//  @ 0xc3df8c8  (thumb)

int * FUN_0c3df8c8(uint *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  piVar1 = (int *)func_0x0c07112c(8);
  if (piVar1 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c756590,0x2c69dc67,0x2c758b9d);
  }
  else if (*param_1 != 0) {
    iVar2 = func_0x0c486a54();
    iVar3 = func_0x0c07112c(iVar2 * 8);
    if (iVar3 == 0) {
      func_0x0c06b0e8(3,0x2c7565b8,0x2c69dc67,0x2c758b9d);
    }
    else {
      uVar6 = 0;
      iVar7 = 0;
      piVar1[1] = iVar3;
      while (-1 < (int)((*param_1 >> (uVar6 & 0xff)) << 0x1f)) {
LAB_0c3df99e:
        uVar6 = uVar6 + 1;
        if (uVar6 == 0x1f) {
          *piVar1 = iVar2;
          return piVar1;
        }
      }
      *(char *)(iVar3 + iVar7 * 8) = (char)uVar6;
      uVar5 = param_1[iVar7 + 2];
      iVar4 = func_0x0c07112c(uVar5 + 1);
      if (iVar4 != 0) {
        func_0x0c4349f0();
        *(undefined1 *)(iVar4 + uVar5) = 0;
        *(int *)(iVar3 + iVar7 * 8 + 4) = iVar4;
        iVar7 = iVar7 + 1;
        goto LAB_0c3df99e;
      }
      func_0x0c06b0e8(3,0x2c7565e5,0x2c69dc67,0x2c758b9d);
      for (iVar7 = iVar3; iVar7 != iVar2 * 8 + iVar3; iVar7 = iVar7 + 8) {
        if (*(int *)(iVar7 + 4) != 0) {
          func_0x0c070790();
          *(undefined4 *)(iVar7 + 4) = 0;
        }
      }
      func_0x0c070790(iVar3);
    }
    func_0x0c070790(piVar1);
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


