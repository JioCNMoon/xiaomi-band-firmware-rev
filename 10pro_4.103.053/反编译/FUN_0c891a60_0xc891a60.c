// FUN_0c891a60 @ 0xc891a60  (thumb)

void FUN_0c891a60(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  bool bVar11;
  
  iVar7 = *(int *)(param_1 + 0xc);
  iVar5 = *(int *)(iVar7 + 0xb0);
  if ((iVar5 == 0) || (*(char *)(iVar5 + 0x140) != '\x05')) {
    func_0x0c596ec8();
    if (*(int *)(iVar7 + 0xb0) != 0) {
      *(undefined4 *)(*(int *)(iVar7 + 0xb0) + 0x128) = 0;
    }
  }
  else {
    iVar5 = *(int *)(iVar5 + 0xe0);
    if (*(char *)(iVar7 + 0x94) == '\x01') {
      iVar3 = func_0x0c596fa0(iVar5);
    }
    else {
      iVar3 = func_0x0c596de8();
    }
    iVar4 = *(int *)(iVar7 + 0xb0);
    bVar11 = *(char *)(iVar7 + 0x94) == '\x01';
    piVar1 = (int *)(iVar5 + 0x1c);
    if (bVar11) {
      piVar1 = (int *)(iVar5 + 0x20);
    }
    piVar2 = (int *)(iVar4 + 0x120);
    if (bVar11) {
      piVar2 = (int *)(iVar4 + 0x124);
    }
    iVar5 = iVar3;
    if (iVar3 < 0) {
      iVar5 = iVar3 + 3;
    }
    if (*piVar2 - *piVar1 < iVar5 >> 2) {
      iVar5 = -1;
    }
    else {
      if (*piVar2 - *piVar1 <= iVar3 - (iVar5 >> 2)) {
        *(undefined4 *)(iVar4 + 0x130) = 0;
        return;
      }
      iVar5 = 1;
    }
    *(int *)(iVar4 + 0x130) = *(int *)(iVar4 + 0x130) + 8;
    iVar3 = *(int *)(iVar7 + 0xb0);
    if (*(uint *)(iVar3 + 0x50) <= *(uint *)(iVar3 + 0x130)) {
      *(undefined4 *)(iVar3 + 0x130) = 0;
      iVar3 = *(int *)(iVar7 + 0xb0);
      iVar6 = *(int *)(iVar3 + 0xfc);
      iVar4 = *(int *)(iVar7 + 0x90) + -1;
      iVar8 = iVar5 + iVar6;
      if (*(int *)(iVar3 + 0x54) <= iVar4) {
        iVar4 = *(int *)(iVar3 + 0x54) + -1;
      }
      if ((-1 < iVar8) && (iVar8 <= iVar4)) {
        iVar3 = *(int *)(iVar3 + 0xe4);
        uVar9 = *(undefined4 *)(iVar3 + iVar6 * 4);
        puVar10 = (undefined4 *)(iVar3 + iVar6 * 4);
        if (iVar5 == 1) {
          if (iVar6 < iVar8) {
            *puVar10 = *(undefined4 *)(iVar3 + (iVar6 + 1) * 4);
            iVar3 = *(int *)(*(int *)(iVar7 + 0xb0) + 0xe4);
          }
        }
        else if (iVar8 < iVar6) {
          *puVar10 = *(undefined4 *)(iVar3 + (iVar6 + 0x3fffffff) * 4);
          iVar3 = iVar6 + -1;
          if (iVar5 + 1 < 0 != SCARRY4(iVar5,1)) {
            iVar5 = iVar6 * 4 + -8;
            do {
              iVar4 = *(int *)(*(int *)(iVar7 + 0xb0) + 0xe4);
              puVar10 = (undefined4 *)(iVar4 + iVar5);
              iVar5 = iVar5 + -4;
              *(undefined4 *)(iVar4 + iVar3 * 4) = *puVar10;
              iVar3 = iVar3 + -1;
            } while (iVar8 != iVar3);
          }
          iVar3 = *(int *)(*(int *)(iVar7 + 0xb0) + 0xe4);
        }
        *(undefined4 *)(iVar3 + iVar8 * 4) = uVar9;
        *(int *)(*(int *)(iVar7 + 0xb0) + 0xfc) = iVar8;
        iVar5 = *(int *)(iVar7 + 0xb0);
        uVar9 = func_0x0c596bc8();
        *(undefined4 *)(iVar5 + 300) = uVar9;
        FUN_0c8913a4(iVar7,1);
        iVar5 = *(int *)(iVar7 + 0xb0);
        if (*(code **)(iVar5 + 0xb8) != (code *)0x0) {
          (**(code **)(iVar5 + 0xb8))(iVar7,1);
          iVar5 = *(int *)(iVar7 + 0xb0);
        }
        if (*(code **)(iVar5 + 0xdc) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c891bb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(iVar5 + 0xdc))(iVar7,iVar8);
          return;
        }
      }
    }
  }
  return;
}


