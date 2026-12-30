// FUN_0c4c1a20 @ 0xc4c1a20  (thumb)

uint FUN_0c4c1a20(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  int iStack_6c;
  undefined4 auStack_68 [10];
  undefined4 auStack_40 [10];
  
  iVar3 = iRam200ee280;
  func_0x0c4349c0(param_3,0,0x18);
  iVar1 = FUN_0c4c175c(iVar3,param_2 + 1);
  if (iVar1 == 0) {
    FUN_0c4c1678(iVar3,param_2);
    uVar8 = FUN_0c4c161c(iVar3 + 0x30,param_2);
    if ((int)uVar8 == 0) {
      uVar6 = param_2[8] & 0x10;
      if (uVar6 != 0) {
        iVar1 = (**(code **)(*(int *)(iVar3 + 0x60) + 0x1c))
                          (0x200ee280,(int)((ulonglong)uVar8 >> 0x20),param_3);
        if (iVar1 < 1) {
          uVar6 = 0;
        }
        else {
          uVar6 = 1;
        }
      }
      if (((int)(param_2[8] << 0x1a) < 0) &&
         (iVar1 = (**(code **)(*(int *)(iVar3 + 0x6c) + 0x1c))(0x200ee280,param_2,param_3),
         0 < iVar1)) {
        uVar6 = 1;
      }
      iStack_6c = 0;
      puVar7 = auStack_68;
      puVar5 = param_2;
      do {
        uVar2 = *puVar5;
        uVar4 = puVar5[1];
        puVar5 = puVar5 + 2;
        *puVar7 = uVar2;
        puVar7[1] = uVar4;
        puVar7 = puVar7 + 2;
      } while (puVar5 != param_2 + 10);
      puVar7 = auStack_40;
      puVar5 = param_2;
      do {
        uVar2 = *puVar5;
        uVar4 = puVar5[1];
        puVar5 = puVar5 + 2;
        *puVar7 = uVar2;
        puVar7[1] = uVar4;
        puVar7 = puVar7 + 2;
      } while (puVar5 != param_2 + 10);
      iVar1 = FUN_0c4c17c0(iVar3,param_2,auStack_68,&iStack_6c);
      if (iVar1 == 0) {
        return uVar6;
      }
      if (((iStack_6c << 0x1e < 0) && ((int)(param_2[8] << 0x1d) < 0)) &&
         (iVar1 = (**(code **)(*(int *)(iVar3 + 0x50) + 0x1c))(0x200ee280,auStack_68,param_3),
         0 < iVar1)) {
        uVar6 = 1;
      }
      if (((iStack_6c << 0x1e < 0) && ((int)(param_2[8] << 0x1e) < 0)) &&
         (iVar1 = (**(code **)(*(int *)(iVar3 + 0x3c) + 0x1c))(0x200ee280,auStack_68,param_3),
         0 < iVar1)) {
        uVar6 = 1;
      }
      if (-1 < iStack_6c << 0x1d) {
        return uVar6;
      }
      if (-1 < (int)(param_2[8] << 0x1c)) {
        return uVar6;
      }
      iVar3 = (**(code **)(*(int *)(iVar3 + 0x58) + 0x1c))(0x200ee280,auStack_40,param_3);
      if (iVar3 < 1) {
        return uVar6;
      }
      return 1;
    }
  }
  return 0;
}


