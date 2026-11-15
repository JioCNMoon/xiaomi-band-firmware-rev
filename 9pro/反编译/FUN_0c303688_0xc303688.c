//  @ 0xc303688  (thumb)

int FUN_0c303688(uint *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uVar5 = param_1[5];
  if ((7 < param_3) && (param_2 != (uint *)0x0)) {
    uVar4 = *param_2;
    iVar2 = (param_2[1] - 1) + (uint)(uVar4 != 0);
    bVar8 = 0xfffffffd < uVar4 - 1;
    if ((uint)bVar8 <= iVar2 + 1U) {
      iVar2 = func_0x0c069dfc(uVar5,param_2,(iVar2 + 1) - (uint)!bVar8,uVar4 + 1);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar6 = *(uint *)(uVar5 + 0x18);
      uVar1 = *(uint *)(uVar5 + 0x1c);
      uVar4 = *param_2;
      uVar3 = param_2[1];
      iVar2 = uVar6 + uVar4;
      iVar7 = uVar1 + uVar3 + CARRY4(uVar6,uVar4);
      if (CARRY4(uVar1,uVar3) || CARRY4(uVar1 + uVar3,(uint)CARRY4(uVar6,uVar4))) {
        if ((*param_1 & 0x40) != 0) {
          func_0x0c069e8c(uVar5);
          return -0xb;
        }
        uStack_30 = 0;
        uStack_2e = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        do {
          iVar2 = FUN_0c303566(uVar5,&uStack_30,uVar5 + 0x14);
          if (iVar2 < 0) {
            func_0x0c03bfe0(&uStack_30);
            return iVar2;
          }
          uVar6 = *(uint *)(uVar5 + 0x18);
          uVar1 = *(uint *)(uVar5 + 0x1c);
          uVar4 = *param_2;
          uVar3 = param_2[1];
          iVar2 = uVar6 + uVar4;
          iVar7 = uVar1 + uVar3 + CARRY4(uVar6,uVar4);
        } while (CARRY4(uVar1,uVar3) || CARRY4(uVar1 + uVar3,(uint)CARRY4(uVar6,uVar4)));
        func_0x0c03bfe0(&uStack_30);
      }
      *(int *)(uVar5 + 0x18) = iVar2;
      *(int *)(uVar5 + 0x1c) = iVar7;
      FUN_0c2fa58c(uVar5 + 0x24,2,1);
      for (iVar2 = *(int *)(uVar5 + 0x10); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
        func_0x0c03caf8(iVar2);
      }
      *(undefined4 *)(uVar5 + 0x10) = 0;
      func_0x0c069e8c(uVar5);
      return 8;
    }
  }
  return -0x16;
}


