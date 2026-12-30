// FUN_0c0fe5a4 @ 0xc0fe5a4  (thumb)

int FUN_0c0fe5a4(int param_1,uint *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puStack_38;
  undefined1 auStack_30 [12];
  
  uVar2 = *param_2;
  if (0xfffffffd < uVar2) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x68);
  if (uVar2 < *(uint *)(iVar1 + 0x20)) {
    uVar3 = *(uint *)(iVar1 + 0x18);
    uVar3 = uVar3 * (((param_2[2] + uVar3) - 1) / uVar3);
    iVar1 = (**(code **)(iVar1 + 8))(iVar1,uVar2,param_2[1],param_2[3],uVar3);
    if (0 < iVar1) goto LAB_0c0fe692;
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_4 == 0) {
      uVar8 = param_2[3];
      goto LAB_0c0fe672;
    }
    *param_3 = 0xffffffff;
    uVar8 = param_2[3];
    uVar2 = *param_2;
    uVar7 = param_2[1];
    if (uVar3 == 0) goto LAB_0c0fe672;
    uVar5 = 0;
    do {
      uVar4 = uVar3 - uVar5;
      uVar6 = uVar4;
      if (7 < uVar4) {
        uVar6 = 8;
      }
      if ((*(uint *)(*(int *)(param_1 + 0x68) + 0x20) <= uVar2) ||
         (*(uint *)(*(int *)(param_1 + 0x68) + 0x1c) < uVar6 + uVar7 + uVar5)) {
        return -0x54;
      }
      iVar1 = FUN_0c0fe014(param_1,0,param_3,uVar4,uVar2,uVar7 + uVar5,auStack_30,uVar6);
      if (iVar1 != 0) {
        if (-1 < iVar1) {
          return -0x54;
        }
        return iVar1;
      }
      iVar1 = FUN_0c130b48(auStack_30,uVar8 + uVar5,uVar6);
      if (iVar1 != 0) {
        return -0x54;
      }
      uVar5 = uVar5 + uVar6;
      puStack_38 = param_2;
    } while (uVar5 < uVar3);
  }
  else {
    FUN_0c124180(0x2cb25a00,0xb3,0);
LAB_0c0fe692:
    FUN_0c124180(0x2cb25a00,0xb7,0);
  }
  uVar8 = puStack_38[3];
  param_2 = puStack_38;
LAB_0c0fe672:
  func_0x0c4c8980(uVar8,0xff,*(undefined4 *)(*(int *)(param_1 + 0x68) + 0x28));
  *param_2 = 0xffffffff;
  return 0;
}


