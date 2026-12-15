// FUN_0c2aa318 @ 0xc2aa318  (thumb)

undefined4 FUN_0c2aa318(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  if ((param_3 != 1) && (param_3 != 4)) {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 0xbf8);
  iVar2 = *(int *)(param_1 + 0xbfc);
  if (uVar1 == 0 && iVar2 == 0) {
    return 0;
  }
  if (iVar2 < 0) {
    *(undefined4 *)(param_1 + 0xbf8) = 0;
    *(undefined4 *)(param_1 + 0xbfc) = 0;
    return 0;
  }
  if (*(int *)(param_1 + 0x8b4) != 0) {
    return 0;
  }
  if (*(int *)(param_2 + 0x1f8) != 0) {
    FUN_0c2b662c(param_1,1);
    iVar2 = (**(code **)(param_2 + 0x1f8))
                      (*(undefined4 *)(param_2 + 0x1fc),*(code **)(param_2 + 0x1f8),
                       *(undefined4 *)(param_1 + 0xbf8),*(undefined4 *)(param_1 + 0xbfc),0);
    FUN_0c2b662c(param_1,0);
    if (iVar2 == 0) goto LAB_0c2aa3dc;
    if (iVar2 != 2) {
      FUN_0c29cd8c(param_1,0x2cbe93fc);
      return 0x1a;
    }
    uVar1 = *(uint *)(param_1 + 0xbf8);
    iVar2 = *(int *)(param_1 + 0xbfc);
  }
  uVar3 = 0;
  iVar5 = 0;
  do {
    uVar4 = *(uint *)(param_1 + 0x468);
    if ((int)(uint)(uVar4 < uVar1 - uVar3) <= (int)-((iVar2 - iVar5) - (uint)(uVar1 < uVar3))) {
      uVar4 = FUN_0c2ca5c4();
    }
    uVar1 = (**(code **)(param_1 + 0xc08))
                      (*(undefined4 *)(param_1 + 0x838),1,uVar4,*(undefined4 *)(param_1 + 0xc0c));
    bVar6 = CARRY4(uVar1,uVar3);
    uVar3 = uVar1 + uVar3;
    iVar5 = iVar5 + (uint)bVar6;
    if ((uVar1 == 0) || (uVar4 < uVar1)) {
      FUN_0c29cd8c(param_1,0x2cbea8e0);
      return 0x1a;
    }
    uVar1 = *(uint *)(param_1 + 0xbf8);
    iVar2 = *(int *)(param_1 + 0xbfc);
  } while ((int)((iVar5 - iVar2) - (uint)(uVar3 < uVar1)) < 0 !=
           (SBORROW4(iVar5,iVar2) != SBORROW4(iVar5 - iVar2,(uint)(uVar3 < uVar1))));
LAB_0c2aa3dc:
  uVar1 = *(uint *)(param_1 + 0xc00);
  if ((int)(uint)(uVar1 == 0) <= *(int *)(param_1 + 0xc04)) {
    iVar2 = uVar1 - *(uint *)(param_1 + 0xbf8);
    iVar5 = (*(int *)(param_1 + 0xc04) - *(int *)(param_1 + 0xbfc)) -
            (uint)(uVar1 < *(uint *)(param_1 + 0xbf8));
    *(int *)(param_1 + 0xc00) = iVar2;
    *(int *)(param_1 + 0xc04) = iVar5;
    if (iVar5 < (int)(uint)(iVar2 == 0)) {
      FUN_0c29cd8c(param_1,0x2cbe9428);
      return 0x12;
    }
  }
  return 0;
}


