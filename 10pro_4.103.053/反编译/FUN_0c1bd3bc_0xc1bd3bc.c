// FUN_0c1bd3bc @ 0xc1bd3bc  (thumb)

int FUN_0c1bd3bc(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  undefined4 extraout_r1_01;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  uint auStack_24 [2];
  
  iVar1 = FUN_0c1a0230(param_1,1,auStack_24);
  lVar8 = FUN_0c1a03b4(param_1,2,1,0);
  iVar5 = (int)((ulonglong)lVar8 >> 0x20);
  uVar7 = (uint)lVar8;
  if (iVar5 < (int)(uint)(uVar7 == 0)) {
    if ((lVar8 == 0) ||
       (uVar6 = (uint)(auStack_24[0] != 0),
       (int)((iVar5 + uVar6) - (uint)(uVar7 < -auStack_24[0])) < 0 !=
       (SBORROW4(iVar5,-uVar6) != SBORROW4(iVar5 + uVar6,(uint)(uVar7 < -auStack_24[0]))))) {
      uVar7 = 1;
    }
    else {
      uVar7 = auStack_24[0] + 1 + uVar7;
    }
  }
  lVar8 = FUN_0c1a03b4(param_1,3);
  iVar5 = (int)((ulonglong)lVar8 >> 0x20);
  uVar2 = (uint)lVar8;
  uVar6 = auStack_24[0];
  if (((int)(uint)(auStack_24[0] < uVar2) <= -iVar5) && (uVar6 = uVar2, lVar8 < 0)) {
    uVar6 = (uint)(auStack_24[0] != 0);
    if ((int)((iVar5 + uVar6) - (uint)(uVar2 < -auStack_24[0])) < 0 !=
        (SBORROW4(iVar5,-uVar6) != SBORROW4(iVar5 + uVar6,(uint)(uVar2 < -auStack_24[0])))) {
      if (uVar7 != 0) {
        return 0;
      }
      FUN_0c1a01a4(param_1,1,0x2cbbe728);
      iVar5 = 1;
      uVar3 = extraout_r1;
      goto LAB_0c1bd458;
    }
    uVar6 = auStack_24[0] + 1 + uVar2;
  }
  if (uVar6 < uVar7) {
    return 0;
  }
  if (0x7ffffffe < uVar6 - uVar7) {
    iVar1 = FUN_0c19fbac(param_1,0x2cbbe728);
    return iVar1;
  }
  iVar5 = (uVar6 - uVar7) + 1;
  FUN_0c1a01a4(param_1,iVar5,0x2cbbe728);
  uVar3 = extraout_r1_00;
LAB_0c1bd458:
  puVar4 = (undefined1 *)(iVar1 + (uVar7 - 2));
  do {
    puVar4 = puVar4 + 1;
    FUN_0c19e0f0(param_1,uVar3,*puVar4,0);
    uVar3 = extraout_r1_01;
  } while ((undefined1 *)(uVar7 + iVar1 + -2 + iVar5) != puVar4);
  return iVar5;
}


