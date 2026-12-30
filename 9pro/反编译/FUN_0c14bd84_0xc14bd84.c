// FUN_0c14bd84 @ 0xc14bd84  (thumb)

uint FUN_0c14bd84(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  uVar8 = CONCAT44(param_2,param_1);
  uVar5 = param_2 - 1 & param_2;
  if (uVar5 != 0) {
    uVar8 = FUN_0c064b8a(0x2c65dea0,0xad5,0,param_4,param_4);
  }
  iVar1 = FUN_0c14ad62((int)uVar8,(int)((ulonglong)uVar8 >> 0x20) << 2);
  uVar2 = uVar5;
  if (iVar1 == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    for (; uVar2 < *(uint *)(param_1 + 0x24); uVar2 = uVar2 + 1) {
      iVar3 = *(int *)(*(int *)(param_1 + 0x34) + uVar2 * 4);
      while (iVar3 != 0) {
        iVar6 = *(int *)(*(int *)(param_1 + 0x38) + iVar3 * 4);
        iVar7 = *(int *)(iVar6 + 0xc);
        uVar4 = *(uint *)(iVar6 + 8) & 0x3fffffff & param_2 - 1;
        *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar1 + uVar4 * 4);
        *(int *)(iVar1 + uVar4 * 4) = iVar3;
        iVar3 = iVar7;
      }
    }
    FUN_0c14ad54(param_1);
    *(uint *)(param_1 + 0x24) = param_2;
    *(int *)(param_1 + 0x34) = iVar1;
    *(uint *)(param_1 + 0x30) = param_2 << 1;
  }
  return uVar5;
}


