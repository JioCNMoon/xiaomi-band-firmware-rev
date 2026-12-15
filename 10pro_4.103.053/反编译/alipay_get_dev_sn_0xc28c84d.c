// alipay_get_dev_sn @ 0xc28c84d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint alipay_get_dev_sn(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 0x10) == 0x79b1)) && (*(int *)(param_1 + 100) == 0)) {
    if (-1 < (int)param_3) {
      if (param_3 == 0) {
        return 0;
      }
      iVar2 = param_2;
      if (*(int *)(param_1 + 0x1c) == 0) {
        uVar7 = func_0x0c28c5e8();
        iVar2 = (int)((ulonglong)uVar7 >> 0x20);
        if ((int)uVar7 == -1) {
          return 0;
        }
      }
      if (*(int *)(param_1 + 0x60) != 0) {
        *(undefined4 *)(param_1 + 0x60) = 0;
        iVar2 = func_0x0c28c7b8(param_1,iVar2,*(undefined4 *)(param_1 + 0x58),
                                *(undefined4 *)(param_1 + 0x5c));
        if (iVar2 == -1) {
          return 0;
        }
      }
      uVar5 = *(uint *)(param_1 + 0x1c);
      iVar2 = *(int *)(param_1 + 0x70);
      uVar6 = param_3;
      if (uVar5 <= param_3) {
        if ((iVar2 != 0) && (iVar2 = func_0x0c28c698(param_1,0), iVar2 == -1)) {
          return 0;
        }
        uVar5 = *(uint *)(param_1 + 8);
        *(uint *)(param_1 + 8) = uVar5 + param_3;
        *(int *)(param_1 + 0x6c) = param_2;
        *(uint *)(param_1 + 0x70) = param_3;
        *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar5,param_3);
        iVar2 = func_0x0c28c698(param_1,0);
        if (iVar2 == -1) {
          return 0;
        }
        return param_3;
      }
      while( true ) {
        iVar3 = *(int *)(param_1 + 0x24);
        if (iVar2 == 0) {
          *(int *)(param_1 + 0x6c) = iVar3;
          iVar1 = iVar3;
        }
        else {
          iVar1 = *(int *)(param_1 + 0x6c);
        }
        uVar5 = uVar5 - ((iVar1 + iVar2) - iVar3);
        if (uVar6 <= uVar5) {
          uVar5 = uVar6;
        }
        func_0x0c595e30(iVar1 + iVar2,param_2,uVar5);
        uVar4 = *(uint *)(param_1 + 8);
        *(uint *)(param_1 + 8) = uVar4 + uVar5;
        uVar6 = uVar6 - uVar5;
        *(uint *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + uVar5;
        *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar4,uVar5);
        if (uVar6 == 0) break;
        iVar2 = func_0x0c28c698(param_1,0);
        param_2 = param_2 + uVar5;
        if (iVar2 == -1) {
          return 0;
        }
        uVar5 = *(uint *)(param_1 + 0x1c);
        iVar2 = *(int *)(param_1 + 0x70);
      }
      return param_3;
    }
    func_0x0c28bfb8(param_1,0xfffffffd,_DAT_0c28c944);
  }
  return 0;
}


