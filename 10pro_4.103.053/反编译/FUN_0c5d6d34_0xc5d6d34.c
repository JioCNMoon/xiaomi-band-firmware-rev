// FUN_0c5d6d34 @ 0xc5d6d34  (thumb)

void FUN_0c5d6d34(int *param_1,undefined4 param_2)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  uint uStack_30;
  uint uStack_2c;
  uint *puStack_28;
  uint uStack_24;
  uint uStack_20;
  uint auStack_1c [2];
  
  uVar6 = (uint)*(byte *)((int)param_1 + 0x21);
  *(char *)(param_1 + 8) = (char)param_2;
  FUN_0ca4ef40(6,0,0x2cc3d010,0x2cc3ccc8,uVar6,param_2);
  if (*(char *)((int)param_1 + 0x21) == '\0') {
    return;
  }
  bVar1 = *(byte *)(param_1 + 8);
  uVar4 = (uint)bVar1;
  if (uVar4 == 0) {
    if (*(char *)((int)param_1 + 0x23) != '\x02') {
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc3d044,0x2cc3ccc8,uVar6,param_2);
    uStack_30 = uVar4;
    puStack_28 = (uint *)uVar4;
    uStack_24 = uVar4;
    uStack_20 = uVar4;
    auStack_1c[0] = uVar4;
    if (*(code **)(*param_1 + 0x1c) != (code *)0xc5d53fd) {
      uStack_2c = uVar4;
      bVar1 = (**(code **)(*param_1 + 0x1c))(param_1);
    }
    uStack_2c = param_1[9];
    uStack_30 = CONCAT31(uStack_30._1_3_,bVar1);
    if ((code *)param_1[2] == (code *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc3d058,0x2cc3ccc8,uVar6,param_2);
    }
    else {
      (*(code *)param_1[2])(param_1[3],&uStack_30);
    }
    FUN_0c5d6960(param_1 + 0x24);
    *(undefined1 *)((int)param_1 + 0x23) = 1;
    FUN_0c54f294(param_1[4],0x2cd93e0c,0x19,0x2cdbf21c,1);
    FUN_0c54f294(param_1[4],uRam2cdbc564,0x19,0x2cdbf218,1);
    if (*(char *)((int)param_1 + 0x142) == '\0') {
      FUN_0ca4ef40(3,0,0x2cc3ce6c,0x2cc3ccc8);
      if (*(char *)((int)param_1 + 0x142) == '\0') {
        return;
      }
    }
    else if ((char)param_1[0x51] != '\0') {
      *(undefined1 *)(param_1 + 0x51) = 0;
    }
    *(undefined1 *)((int)param_1 + 0x142) = 0;
    return;
  }
  if (*(char *)((int)param_1 + 0x23) != '\x01') {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc3d030,0x2cc3ccc8,uVar6,param_2);
  if ((char)param_1[0x4b] != '\0') {
    *(undefined1 *)(param_1 + 0x4b) = 0;
    FUN_0ca4ef40(4,0,0x2cc342cc,param_1[0x4e],0,param_1[0x4a]);
  }
  *(undefined1 *)(param_1 + 0x4b) = 0;
  param_1[0x4a] = 0;
  if ((char)param_1[0x4d] != '\0') {
    *(undefined1 *)(param_1 + 0x4d) = 0;
    FUN_0ca4ef40(4,0,0x2cc342cc,param_1[0x4e],1,param_1[0x4c]);
  }
  iVar5 = param_1[0x27];
  uVar4 = param_1[0x28];
  uVar6 = param_1[0x29];
  *(undefined1 *)(param_1 + 0x4d) = 0;
  param_1[0x4c] = 0;
  if (uVar4 == 0xffffffff) {
    while (uVar6 != 0) {
      uVar6 = uVar6 + 1;
      param_1[0x29] = uVar6;
    }
  }
  else {
    uVar7 = (uVar4 + 1) - iVar5;
    if (iVar5 == 0) {
      while (uVar4 < uVar6) {
        bVar8 = uVar4 + 1 == uVar6;
        uVar6 = uVar6 + 1;
        if (bVar8) goto LAB_0c5d6e7a;
        param_1[0x29] = uVar6;
      }
      param_1[0x29] = uVar7;
    }
    else {
      while ((uVar3 = uVar7, uVar6 + iVar5 <= uVar4 || (uVar3 = uVar6, uVar4 - uVar6 != -1))) {
        uVar6 = uVar3 + 1;
        param_1[0x29] = uVar6;
      }
    }
  }
LAB_0c5d6e7a:
  iVar5 = param_1[0x2c];
  uVar4 = param_1[0x2d];
  uVar6 = param_1[0x2e];
  if (uVar4 == 0xffffffff) {
    while (uVar6 != 0) {
      uVar6 = uVar6 + 1;
      param_1[0x2e] = uVar6;
    }
  }
  else {
    uVar7 = (uVar4 + 1) - iVar5;
    if (iVar5 == 0) {
      while (uVar4 < uVar6) {
        bVar8 = uVar6 == uVar4 + 1;
        uVar6 = uVar6 + 1;
        if (bVar8) goto FUN_0c5d657c;
        param_1[0x2e] = uVar6;
      }
      param_1[0x2e] = uVar7;
    }
    else {
      while ((uVar3 = uVar7, iVar5 + uVar6 <= uVar4 || (uVar3 = uVar6, uVar4 - uVar6 != -1))) {
        uVar6 = uVar3 + 1;
        param_1[0x2e] = uVar6;
      }
    }
  }
FUN_0c5d657c:
  func_0x0c596e18(param_1 + 0x30,0,0x38);
  func_0x0c596e18(param_1 + 0x3e,0,0x30);
  param_1[0x24] = 0;
  uStack_2c = 1;
  puStack_28 = (uint *)0x0;
  uStack_30 = 0x2cdbf21c;
  *(undefined1 *)((int)param_1 + 0x23) = 2;
  iVar5 = FUN_0c54f14c(param_1[4],0x2cd93e0c,0x19,400000);
  if (iVar5 < 0) {
    puVar2 = (uint *)FUN_0ca40254();
    uStack_30 = *puVar2;
    FUN_0ca4ef40(3,0,0x2cc3cf08,0x2cc3ccc8);
  }
  puStack_28 = auStack_1c;
  uStack_30 = 0x2cdbf218;
  uStack_2c = 1;
  auStack_1c[0] = 0;
  iVar5 = FUN_0c54f14c(param_1[4],uRam2cdbc564,0x19,400000);
  if (iVar5 < 0) {
    puVar2 = (uint *)FUN_0ca40254();
    uStack_30 = *puVar2;
    FUN_0ca4ef40(3,0,0x2cc3cf20,0x2cc3ccc8);
    return;
  }
  if (*(char *)((int)param_1 + 0x142) == '\0') {
    *(undefined1 *)((int)param_1 + 0x142) = 1;
    if (1 < (ushort)((short)param_1[0x50] - 9U)) {
      return;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc3cf38,0x2cc3ccc8);
    if (1 < (ushort)((short)param_1[0x50] - 9U)) {
      return;
    }
    if (*(char *)((int)param_1 + 0x142) == '\0') {
      FUN_0ca4ef40(3,0,0x2cc3ce6c,0x2cc3ccc8);
      return;
    }
  }
  if ((char)param_1[0x51] == '\0') {
    *(undefined1 *)(param_1 + 0x51) = 1;
  }
  return;
}


