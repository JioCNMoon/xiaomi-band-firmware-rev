// FUN_0c0cc1a6 @ 0xc0cc1a6  (thumb)

void FUN_0c0cc1a6(uint *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  int iStack_24;
  
  do {
    uVar6 = *param_1;
    uVar4 = param_1[1];
    iVar5 = uVar6 + uVar4;
    uVar7 = iVar5 + 1;
    if ((int)param_1[2] < 0) {
      if (uVar4 <= uVar6) {
        uVar1 = FUN_0c0b6396(param_1[0xd],4,(uVar4 + 1) * 2,(uVar4 + 1) * 4,param_1[3],&iStack_24);
        param_1[3] = uVar1;
        if (iStack_24 != 0) {
          return;
        }
      }
      piVar3 = (int *)(param_1[3] + uVar6 * 4);
      iVar5 = 0;
      while (iVar2 = *piVar3, iVar2 != 0) {
        bVar8 = (uVar4 + 1 & *(uint *)(iVar2 + 0xc)) != 0;
        if (bVar8) {
          *piVar3 = *(int *)(iVar2 + 8);
        }
        else {
          piVar3 = (int *)(iVar2 + 8);
        }
        if (bVar8) {
          *(int *)(iVar2 + 8) = iVar5;
          iVar5 = iVar2;
        }
      }
      bVar8 = uVar4 <= uVar6;
      *(int *)(param_1[3] + uVar7 * 4) = iVar5;
      if (bVar8) {
        uVar4 = uVar4 << 1;
      }
      if (bVar8) {
        uVar4 = uVar4 + 1;
      }
      param_1[2] = param_1[2] + 2;
      if (bVar8) {
        param_1[1] = uVar4;
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + 1;
      }
    }
    else {
      if ((int)param_1[2] <= (int)uVar7) {
        return;
      }
      if (uVar7 < 9) {
        return;
      }
      if (uVar6 == 0) {
        uVar6 = FUN_0c0b6396(param_1[0xd],4,(uVar4 + 1) * 2,uVar4 + 1,param_1[3],&iStack_24);
        param_1[3] = uVar6;
        if (iStack_24 != 0) {
          return;
        }
        uVar6 = param_1[1] >> 1;
        param_1[1] = uVar6;
      }
      else {
        uVar6 = uVar6 - 1;
      }
      uVar4 = param_1[3];
      for (piVar3 = (int *)(uVar4 + uVar6 * 4); *piVar3 != 0; piVar3 = (int *)(*piVar3 + 8)) {
      }
      *piVar3 = *(int *)(uVar4 + iVar5 * 4);
      *(undefined4 *)(uVar4 + iVar5 * 4) = 0;
      param_1[2] = param_1[2] - 2;
    }
    *param_1 = uVar6;
  } while( true );
}


