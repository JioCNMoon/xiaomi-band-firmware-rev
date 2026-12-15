// FUN_0c8d403c @ 0xc8d403c  (thumb)

int FUN_0c8d403c(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4,char param_5,
                undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uStack_178;
  uint uStack_174;
  uint uStack_170;
  undefined1 uStack_16c;
  uint uStack_168;
  uint uStack_164;
  uint uStack_160;
  undefined1 uStack_15c;
  undefined1 auStack_128 [260];
  
  if ((((param_1 == 0) || (param_2 == (uint *)0x0)) ||
      ((param_5 != '\0' && (iVar1 = FUN_0c8c07ac(param_6), iVar1 == 0)))) ||
     ((iVar1 = FUN_0c8aeb3c(param_1), iVar1 == 0 || (*(uint *)(iVar1 + 0x9c) <= *param_2)))) {
    return 0;
  }
  if (*(int *)(iVar1 + 0xac) == 0) {
    if ((param_5 != '\0') && (iVar1 = FUN_0c8c07ac(param_6), iVar1 == 0)) {
      return 0;
    }
    func_0x0c596e18(auStack_128,0,0x40);
    uStack_164 = param_2[6];
    uStack_168 = param_2[5];
    uStack_160 = param_2[8];
    uStack_15c = (undefined1)param_2[7];
    iVar1 = FUN_0c8c0be0(0,0,auStack_128,0,&uStack_168,param_3,param_4,param_5,param_6);
    if (iVar1 == 0) {
      return 0;
    }
    *(undefined1 *)(param_2 + 7) = uStack_15c;
    param_2[5] = uStack_168;
    param_2[6] = uStack_164;
    param_2[8] = uStack_160;
    return iVar1;
  }
  iVar2 = FUN_0c8afb74(param_1,auStack_128,0x100);
  if (iVar2 < 0) {
    return 0;
  }
  iVar2 = FUN_0c8d1fcc(auStack_128);
  if (iVar2 == 0) {
    return 0;
  }
  uVar5 = *(uint *)(iVar1 + 0xac);
  iVar1 = *(int *)(iVar1 + 0xb0);
  uVar4 = *param_2;
  if ((param_5 == '\0') || (iVar3 = FUN_0c8c07ac(param_6), iVar3 != 0)) {
    func_0x0c596e18(&uStack_168,0,0x40);
    if (uVar5 == 0) {
      uStack_174 = param_2[6];
      uStack_170 = param_2[8];
      uStack_178 = param_2[5];
      uStack_16c = (undefined1)param_2[7];
      iVar1 = FUN_0c8c0be0(iVar1,0,&uStack_168,0,&uStack_178,param_3,param_4,param_5,param_6);
      if (iVar1 != 0) {
LAB_0c8d412a:
        iVar1 = 1;
        param_2[6] = uStack_174;
        param_2[5] = uStack_178;
        *(undefined1 *)(param_2 + 7) = uStack_16c;
        param_2[8] = uStack_170;
        goto LAB_0c8d413c;
      }
    }
    else if (((iVar1 != 0) && (uVar5 < 0x11)) &&
            (iVar3 = FUN_0c8d2258(iVar2,uVar4,&uStack_168,0x10), 0 < iVar3)) {
      uStack_174 = param_2[6];
      uStack_170 = param_2[8];
      uStack_178 = param_2[5];
      uStack_16c = (undefined1)param_2[7];
      iVar1 = FUN_0c8c0be0(iVar1,uVar5,&uStack_168,iVar3,&uStack_178,param_3,param_4,param_5,param_6
                          );
      if (iVar1 != 0) {
        param_2[4] = uVar5;
        goto LAB_0c8d412a;
      }
    }
  }
  iVar1 = 0;
LAB_0c8d413c:
  FUN_0c8d207c(iVar2);
  return iVar1;
}


