// FUN_0c214d20 @ 0xc214d20  (thumb)

void FUN_0c214d20(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar2 = *(int *)(param_2 + 0x14);
  if (iVar2 != param_2 + 0x10) {
    iVar6 = *(int *)(iVar2 + 4);
    FUN_0c214d20(param_1,iVar2 + -0x18);
    while (param_2 + 0x10 != iVar6) {
      iVar2 = *(int *)(iVar6 + 4);
      FUN_0c214d20(param_1,iVar6 + -0x18);
      iVar6 = iVar2;
    }
  }
  iVar6 = *(int *)(param_2 + 0x104);
  iVar8 = *(int *)(param_1 + 0x10);
  iVar2 = *(int *)(param_2 + 0x100);
  if (0 < iVar6) {
    if (*(int *)(param_2 + 0x120) == 0) {
      iVar7 = 0;
      do {
        while( true ) {
          uVar5 = (uint)*(byte *)((uint)*(byte *)(iVar2 + iVar7) * 4 + 0x2cd89ff0);
          if (((*(byte *)((uint)*(byte *)(iVar2 + iVar7) * 4 + 0x2cd89ff3) - 0x17 < 5) &&
              (iVar3 = *(int *)(iVar2 + iVar7 + 1), 0xd3 < iVar3)) &&
             (piVar4 = *(int **)(*(int *)(iVar8 + 0x38) + iVar3 * 4), iVar3 = *piVar4 + -1,
             *piVar4 = iVar3, iVar3 < 1)) break;
          iVar7 = iVar7 + uVar5;
          if (iVar6 <= iVar7) goto LAB_0c214dbe;
        }
        FUN_0c210220(iVar8);
        iVar7 = iVar7 + uVar5;
      } while (iVar7 < iVar6);
    }
    else {
      iVar7 = 0;
      do {
        uVar5 = (uint)*(byte *)(iVar2 + iVar7);
        if (0xb1 < uVar5) {
          uVar5 = uVar5 + 0xf;
        }
        bVar1 = *(byte *)(uVar5 * 4 + 0x2cd89ff0);
        if (((*(byte *)(uVar5 * 4 + 0x2cd89ff3) - 0x17 < 5) &&
            (iVar3 = *(int *)(iVar2 + iVar7 + 1), 0xd3 < iVar3)) &&
           (piVar4 = *(int **)(*(int *)(iVar8 + 0x38) + iVar3 * 4), iVar3 = *piVar4 + -1,
           *piVar4 = iVar3, iVar3 < 1)) {
          FUN_0c210220(iVar8);
        }
        iVar7 = iVar7 + (uint)bVar1;
      } while (iVar7 < iVar6);
    }
  }
LAB_0c214dbe:
  FUN_0c276f60(param_2 + 0x100);
  (**(code **)(*(int *)(param_1 + 0x10) + 4))
            (*(int *)(param_1 + 0x10) + 0x10,*(undefined4 *)(param_2 + 0x14c));
  (**(code **)(*(int *)(param_1 + 0x10) + 4))
            (*(int *)(param_1 + 0x10) + 0x10,*(undefined4 *)(param_2 + 0x124));
  (**(code **)(*(int *)(param_1 + 0x10) + 4))
            (*(int *)(param_1 + 0x10) + 0x10,*(undefined4 *)(param_2 + 0x158));
  iVar2 = *(int *)(param_2 + 0x138);
  if (iVar2 < 1) {
    iVar6 = *(int *)(param_2 + 0x134);
  }
  else {
    iVar8 = 0;
    iVar6 = *(int *)(param_2 + 0x134);
    do {
      piVar4 = *(int **)(iVar6 + iVar8 * 8);
      if (0xfffffff4 < *(uint *)(iVar6 + iVar8 * 8 + 4)) {
        iVar2 = *piVar4 + -1;
        *piVar4 = iVar2;
        if (iVar2 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
        }
        iVar6 = *(int *)(param_2 + 0x134);
        iVar2 = *(int *)(param_2 + 0x138);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar2);
  }
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iVar6);
  if (0xd3 < *(int *)(param_2 + 0x70)) {
    FUN_0c212368(*(undefined4 *)(param_1 + 0x10));
  }
  iVar6 = *(int *)(param_2 + 0x7c);
  iVar2 = *(int *)(param_2 + 0x74);
  if (0 < iVar6) {
    iVar8 = 0;
    do {
      while (iVar7 = *(int *)(iVar2 + iVar8 * 0x10), iVar7 < 0xd4) {
        iVar8 = iVar8 + 1;
        if (iVar6 <= iVar8) goto LAB_0c214e74;
      }
      piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar7 * 4);
      iVar2 = *piVar4 + -1;
      *piVar4 = iVar2;
      if (iVar2 < 1) {
        FUN_0c210220();
      }
      iVar6 = *(int *)(param_2 + 0x7c);
      iVar8 = iVar8 + 1;
      iVar2 = *(int *)(param_2 + 0x74);
    } while (iVar8 < iVar6);
  }
LAB_0c214e74:
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10);
  iVar2 = *(int *)(param_2 + 0x88);
  if (iVar2 < 1) {
    iVar6 = *(int *)(param_2 + 0x80);
  }
  else {
    iVar8 = 0;
    iVar6 = *(int *)(param_2 + 0x80);
    do {
      while (iVar7 = *(int *)(iVar6 + iVar8 * 0x10), iVar7 < 0xd4) {
        iVar8 = iVar8 + 1;
        if (iVar2 <= iVar8) goto LAB_0c214ec0;
      }
      piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar7 * 4);
      iVar2 = *piVar4 + -1;
      *piVar4 = iVar2;
      if (iVar2 < 1) {
        FUN_0c210220();
      }
      iVar2 = *(int *)(param_2 + 0x88);
      iVar8 = iVar8 + 1;
      iVar6 = *(int *)(param_2 + 0x80);
    } while (iVar8 < iVar2);
  }
LAB_0c214ec0:
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iVar6);
  iVar2 = *(int *)(param_2 + 0xf4);
  if (iVar2 < 1) {
    iVar6 = *(int *)(param_2 + 0xfc);
  }
  else {
    iVar8 = 0;
    iVar6 = *(int *)(param_2 + 0xfc);
    do {
      while (iVar7 = *(int *)(iVar6 + iVar8 * 0x10 + 0xc), iVar7 < 0xd4) {
        iVar8 = iVar8 + 1;
        if (iVar2 <= iVar8) goto LAB_0c214f0e;
      }
      piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar7 * 4);
      iVar2 = *piVar4 + -1;
      *piVar4 = iVar2;
      if (iVar2 < 1) {
        FUN_0c210220();
      }
      iVar2 = *(int *)(param_2 + 0xf4);
      iVar8 = iVar8 + 1;
      iVar6 = *(int *)(param_2 + 0xfc);
    } while (iVar8 < iVar2);
  }
LAB_0c214f0e:
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iVar6);
  iVar2 = *(int *)(param_2 + 0x140);
  if (iVar2 < 1) {
    iVar6 = *(int *)(param_2 + 0x148);
  }
  else {
    iVar8 = 0;
    iVar6 = *(int *)(param_2 + 0x148);
    do {
      while (iVar7 = *(int *)(iVar6 + iVar8 * 8 + 4), iVar7 < 0xd4) {
        iVar8 = iVar8 + 1;
        if (iVar2 <= iVar8) goto LAB_0c214f5a;
      }
      piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar7 * 4);
      iVar2 = *piVar4 + -1;
      *piVar4 = iVar2;
      if (iVar2 < 1) {
        FUN_0c210220();
      }
      iVar2 = *(int *)(param_2 + 0x140);
      iVar8 = iVar8 + 1;
      iVar6 = *(int *)(param_2 + 0x148);
    } while (iVar8 < iVar2);
  }
LAB_0c214f5a:
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iVar6);
  if (*(int *)(param_2 + 0xcc) != param_2 + 0xd0) {
    (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10);
  }
  if (0xd3 < *(int *)(param_2 + 0x16c)) {
    FUN_0c212368(*(undefined4 *)(param_1 + 0x10));
  }
  FUN_0c276f60(param_2 + 0x174);
  (**(code **)(*(int *)(param_1 + 0x10) + 4))
            (*(int *)(param_1 + 0x10) + 0x10,*(undefined4 *)(param_2 + 0x18c));
  if (*(int *)(param_2 + 4) != 0) {
    iVar2 = *(int *)(param_2 + 0x18);
    piVar4 = *(int **)(param_2 + 0x1c);
    *(int **)(iVar2 + 4) = piVar4;
    *piVar4 = iVar2;
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(undefined4 *)(param_2 + 0x1c) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0c214fb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,param_2);
  return;
}


