// FUN_0c809fc0 @ 0xc809fc0  (thumb)

undefined4 FUN_0c809fc0(ushort *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  
  iVar1 = FUN_0c80b4e0();
  if (iVar1 != 0) {
    iVar2 = FUN_0c80b518(0);
    iVar3 = FUN_0c80b518(1);
    iVar10 = iVar1 + 0x74;
    iVar4 = func_0x0c5961e0(iVar10);
    uVar8 = iVar2 + iVar3 & 0xffff;
    if (iVar4 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = 0;
      do {
        if (*(char *)(iVar4 + 0x1f) == '\x03') {
          uVar7 = uVar7 + 1 & 0xffff;
        }
        iVar4 = func_0x0c596278(iVar10);
      } while (iVar4 != 0);
    }
    iVar1 = iVar1 + 0x68;
    iVar2 = func_0x0c5961e0(iVar1);
    while (iVar2 != 0) {
      if (*(char *)(iVar2 + 0x1f) == '\x03') {
        uVar7 = uVar7 + 1 & 0xffff;
      }
      iVar2 = func_0x0c596278(iVar1);
    }
    piVar11 = (int *)(uint)*param_1;
    uVar12 = uVar8;
    uVar13 = uVar7;
    piVar9 = piVar11;
    FUN_0ca4ef40(3,0,0x2ccab7b0,0x2ccab48c,0x2cdead28,uVar8,uVar7,piVar11);
    if ((piVar11 == (int *)0x0) && (uVar8 != uVar7)) {
      FUN_0ca4ef40(3,0,0x2ccab7ec,0x2ccab48c,0x2cdead28,uVar12,uVar13,piVar9);
    }
    else if ((piVar11 == (int *)(uVar8 - uVar7)) ||
            ((uVar8 = FUN_0c80b518(0), 0x13 < uVar8 || (uVar8 = FUN_0c80b518(1), 0x13 < uVar8)))) {
      piVar5 = (int *)func_0x0c5961e0(iVar1);
      piVar9 = piVar5;
      if (piVar5 != (int *)0x0) {
        piVar9 = (int *)0x0;
        do {
          while( true ) {
            if (*(char *)((int)piVar5 + 0x1f) == '\x03') break;
            iVar2 = *(int *)(*(int *)(param_1 + 2) + (int)piVar9 * 0x40);
            if (iVar2 != *piVar5) {
              FUN_0ca4ef40(3,0,0x2ccab830,0x2ccab48c,0x2cdead28,*piVar5,iVar2,piVar9);
              return 1;
            }
            iVar2 = FUN_0c809c18(*(int *)(param_1 + 2) + (int)piVar9 * 0x40 + 8,piVar5 + 2);
            if (iVar2 != 0) {
              FUN_0ca4ef40(3,0,0x2ccab864,0x2ccab48c,0x2cdead28,piVar9);
              return 1;
            }
            piVar5 = (int *)func_0x0c596278(iVar1,piVar5);
            piVar9 = (int *)((int)piVar9 + 1);
            if ((piVar5 == (int *)0x0) || (piVar9 == (int *)0x14)) goto LAB_0c80a0be;
          }
          piVar5 = (int *)func_0x0c596278(iVar1,piVar5);
        } while (piVar5 != (int *)0x0);
      }
LAB_0c80a0be:
      if ((int)piVar9 < (int)piVar11) {
        do {
          iVar1 = (int)piVar9 * 0x40;
          if (*(char *)(*(int *)(param_1 + 2) + (int)piVar9 * 0x40 + 0x21) != '\x01') {
            piVar6 = (int *)func_0x0c597308(iVar10);
            piVar5 = piVar9;
            if (piVar6 != (int *)0x0) goto LAB_0c80a0fa;
            iVar1 = 0;
            goto LAB_0c80a16c;
          }
          uVar8 = FUN_0c80b518(0);
          piVar9 = (int *)((int)piVar9 + 1);
          if (uVar8 < 0x14) {
            FUN_0ca4ef40(3,0,0x2ccab888,0x2ccab48c,0x2cdead28,
                         *(undefined4 *)(*(int *)(param_1 + 2) + iVar1));
            return 1;
          }
        } while (piVar11 != piVar9);
      }
      piVar6 = (int *)func_0x0c597308(iVar10);
      piVar5 = piVar9;
      if (piVar6 == (int *)0x0) {
        iVar1 = 0;
LAB_0c80a182:
        FUN_0ca4ef40(6,0,0x2ccab93c,0x2ccab48c,0x2cdead28,piVar5,iVar1);
        return 0;
      }
LAB_0c80a0fa:
      iVar1 = 0;
      do {
        while( true ) {
          iVar2 = iVar1 + (int)piVar5;
          if (*(char *)((int)piVar6 + 0x1f) == '\x03') break;
          if ((int)piVar11 <= iVar2) {
            FUN_0ca4ef40(3,0,0x2ccab8a8,0x2ccab48c,0x2cdead28);
            return 1;
          }
          iVar3 = *(int *)(*(int *)(param_1 + 2) + iVar2 * 0x40);
          if (iVar3 != *piVar6) {
            FUN_0ca4ef40(3,0,0x2ccab8cc,0x2ccab48c,0x2cdead28,*piVar6,iVar3,iVar2);
            return 1;
          }
          iVar3 = FUN_0c809c18(*(int *)(param_1 + 2) + iVar2 * 0x40 + 8,piVar6 + 2);
          if (iVar3 != 0) {
            FUN_0ca4ef40(3,0,0x2ccab8fc,0x2ccab48c,0x2cdead28,iVar2);
            return 1;
          }
          piVar6 = (int *)func_0x0c597628(iVar10,piVar6);
          iVar1 = iVar1 + 1;
          if (piVar6 == (int *)0x0) goto LAB_0c80a1f4;
          if (iVar1 == 0x14) {
            piVar9 = piVar5 + 5;
            goto LAB_0c80a16c;
          }
        }
        piVar6 = (int *)func_0x0c597628(iVar10,piVar6);
      } while (piVar6 != (int *)0x0);
LAB_0c80a1f4:
      piVar9 = (int *)((int)piVar5 + iVar1);
LAB_0c80a16c:
      do {
        if (((int)piVar11 <= (int)piVar9) ||
           (iVar2 = (int)piVar9 * 0x40,
           *(char *)(*(int *)(param_1 + 2) + (int)piVar9 * 0x40 + 0x21) != '\x02'))
        goto LAB_0c80a182;
        uVar8 = FUN_0c80b518(1);
        iVar1 = iVar1 + 1;
        piVar9 = (int *)((int)piVar5 + iVar1);
      } while (0x13 < uVar8);
      FUN_0ca4ef40(3,0,0x2ccab920,0x2ccab48c,0x2cdead28,
                   *(undefined4 *)(*(int *)(param_1 + 2) + iVar2));
    }
    else {
      FUN_0ca4ef40(3,0,0x2ccab80c,0x2ccab48c,0x2cdead28,uVar12,uVar13,piVar9);
    }
  }
  return 1;
}


