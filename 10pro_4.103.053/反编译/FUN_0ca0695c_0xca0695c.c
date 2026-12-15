// FUN_0ca0695c @ 0xca0695c  (thumb)

uint FUN_0ca0695c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  bool bVar7;
  uint auStack_2c [2];
  
  iVar6 = param_1[5];
  uVar2 = *(uint *)(iVar6 + 0x11c);
  iVar4 = *(int *)(param_1[4] + 0x20);
  uVar3 = param_1[3];
  bVar7 = (uint)param_1[2] <= *(uint *)(iVar6 + 0x118);
  if ((uVar3 < uVar2 || uVar2 - uVar3 < (uint)bVar7) ||
     (uVar2 = FUN_0ca067d4(param_1,(uVar2 - uVar3) - (uint)!bVar7), -1 < (int)uVar2)) {
    puVar5 = (uint *)(iVar4 + 0x8064);
    do {
      bVar7 = *puVar5 == 0x7fffffff;
      if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(puVar5), bVar7)) {
        *puVar5 = *(uint *)(iRam200b8060 + 0x34);
      }
      if ((bVar7) || (uVar2 = FUN_0ca67ca8(puVar5), -1 < (int)uVar2)) {
        iVar4 = iVar6 + 0x108;
        if ((param_1[3] == *(int *)(iVar6 + 0x144) && param_1[2] == *(int *)(iVar6 + 0x140)) ||
           (iVar1 = FUN_0ca0c288(iVar4), iVar1 == 0)) {
          if (-1 < *param_1 << 0x1b) goto LAB_0ca069d8;
LAB_0ca069c2:
          uVar3 = *(uint *)(iVar6 + 0x11c);
          uVar2 = *(uint *)(iVar6 + 0x144);
          bVar7 = *(uint *)(iVar6 + 0x118) <= *(uint *)(iVar6 + 0x140);
          if (uVar3 < uVar2 || uVar2 - uVar3 < (uint)bVar7) goto LAB_0ca069d8;
          iVar1 = FUN_0ca0c288(iVar4,(uVar2 - uVar3) - (uint)!bVar7);
          if ((iVar1 != 0) && (uVar2 = FUN_0ca05b80(), uVar3 = uVar2, (int)uVar2 < 0))
          goto LAB_0ca06a04;
          iVar1 = *(int *)(iVar6 + 0x11c);
          param_1[2] = *(int *)(iVar6 + 0x118);
          param_1[3] = iVar1;
          iVar4 = FUN_0ca0bbac(iVar4,param_2,param_3,auStack_2c);
          if (iVar4 != 0) goto LAB_0ca069e8;
          uVar2 = 0;
        }
        else {
          uVar2 = FUN_0ca05b80();
          uVar3 = uVar2;
          if ((int)uVar2 < 0) goto LAB_0ca06a04;
          if (*param_1 << 0x1b < 0) goto LAB_0ca069c2;
LAB_0ca069d8:
          uVar2 = FUN_0ca0bbac(iVar4,param_2,param_3,auStack_2c);
          if (uVar2 != 0) {
LAB_0ca069e8:
            uVar2 = FUN_0ca05b80();
            uVar3 = uVar2;
            if ((int)uVar2 < 0) goto LAB_0ca06a04;
          }
        }
        uVar3 = param_1[2];
        param_1[2] = uVar3 + auStack_2c[0];
        param_1[3] = param_1[3] + (uint)CARRY4(uVar3,auStack_2c[0]);
        uVar3 = auStack_2c[0];
LAB_0ca06a04:
        ExclusiveAccess(puVar5);
        bVar7 = *puVar5 == (*puVar5 & 0x7fffffff);
        if (bVar7) {
          *puVar5 = 0x7fffffff;
          uVar2 = 0;
        }
        if (bVar7 && uVar2 == 0) {
          return uVar3;
        }
        FUN_0ca67ffc(puVar5);
        return uVar3;
      }
    } while ((uVar2 == 0xfffffffc) || (uVar2 == 0xffffff83));
  }
  return uVar2;
}


