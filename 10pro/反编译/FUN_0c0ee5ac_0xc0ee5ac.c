// FUN_0c0ee5ac @ 0xc0ee5ac  (thumb)

void FUN_0c0ee5ac(uint param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  int *piVar6;
  uint uVar7;
  bool bVar8;
  uint uStack_40;
  uint uStack_3c;
  int *piStack_38;
  uint uStack_34;
  int iStack_30;
  
  if (piRam200eef10 == (int *)0x0) {
    uVar4 = (param_1 + 999) / 1000;
    if (0xf4627 < param_1 + 999) {
      do {
        piStack_38 = piRam200eef10;
        do {
          piStack_38 = (int *)((int)piStack_38 + 1);
        } while ((int)piStack_38 < 0xbac);
        uVar4 = uVar4 - 1000;
      } while (1000 < uVar4);
    }
    if (uVar4 < 0x65) {
      if (10 < uVar4) goto LAB_0c0ee6a6;
      if (uVar4 == 0) {
        return;
      }
    }
    else {
      do {
        piStack_38 = (int *)0x0;
        do {
          piStack_38 = (int *)((int)piStack_38 + 1);
        } while ((int)piStack_38 < 299);
        uVar4 = uVar4 - 100;
      } while (100 < uVar4);
      for (; 10 < uVar4; uVar4 = uVar4 - 10) {
LAB_0c0ee6a6:
        piStack_38 = (int *)0x0;
        do {
          piStack_38 = (int *)((int)piStack_38 + 1);
        } while ((int)piStack_38 < 0x1e);
      }
    }
    do {
      piStack_38 = (int *)0x0;
      do {
        piStack_38 = (int *)((int)piStack_38 + 1);
      } while ((int)piStack_38 < 3);
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  else {
    pcVar5 = *(code **)(*piRam200eef10 + 0xc);
    if (pcVar5 == (code *)0x0) {
      pcVar5 = *(code **)(*piRam200eef10 + 0x1c);
      if (pcVar5 == (code *)0x0) {
        return;
      }
      iVar2 = (*pcVar5)(piRam200eef10,&uStack_40);
      lVar1 = (ulonglong)uStack_3c * 0x3886594b + (ulonglong)uStack_40 * 0x346dc5d6;
      lVar1 = (ulonglong)uStack_3c * 0x346dc5d6 +
              (ulonglong)
              ((int)((ulonglong)lVar1 >> 0x20) +
              (uint)CARRY4((uint)lVar1,(uint)((ulonglong)uStack_40 * 0x3886594b >> 0x20)));
      uStack_34 = (uint)((ulonglong)lVar1 >> 0x20);
      piStack_38 = (int *)((uint)lVar1 >> 0xb | uStack_34 * 0x200000);
      uStack_34 = uStack_34 >> 0xb;
      iStack_30 = (uStack_40 + (int)piStack_38 * -10000) * 100000;
    }
    else {
      iVar2 = (*pcVar5)(piRam200eef10,&piStack_38);
    }
    if (-1 < iVar2) {
      uVar4 = (uint)((ulonglong)param_1 * 0x89705f41 +
                     ((ulonglong)param_1 * 0x36b4a597 + 0x89705f4136b4a597 >> 0x20) >> 0x3d);
      piVar6 = (int *)(uVar4 + (int)piStack_38);
      uVar7 = uStack_34 + CARRY4(uVar4,(uint)piStack_38);
      iVar2 = iStack_30 + param_1 + uVar4 * -1000000000;
      if (999999999 < iVar2) {
        bVar8 = (int *)0xfffffffe < piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
        iVar2 = iVar2 + -1000000000;
        uVar7 = uVar7 + bVar8;
      }
      do {
        if ((int)((uStack_34 - uVar7) - (uint)(piStack_38 < piVar6)) < 0 ==
            (SBORROW4(uStack_34,uVar7) != SBORROW4(uStack_34 - uVar7,(uint)(piStack_38 < piVar6))))
        {
          if (uVar7 != uStack_34 || piVar6 != piStack_38) {
            return;
          }
          if (iVar2 <= iStack_30) {
            return;
          }
        }
        pcVar5 = *(code **)(*piRam200eef10 + 0xc);
        if (pcVar5 == (code *)0x0) {
          pcVar5 = *(code **)(*piRam200eef10 + 0x1c);
          if (pcVar5 == (code *)0x0) {
            return;
          }
          iVar3 = (*pcVar5)(piRam200eef10,&uStack_40);
          lVar1 = (ulonglong)uStack_3c * 0x3886594b + (ulonglong)uStack_40 * 0x346dc5d6;
          lVar1 = (ulonglong)uStack_3c * 0x346dc5d6 +
                  (ulonglong)
                  ((int)((ulonglong)lVar1 >> 0x20) +
                  (uint)CARRY4((uint)lVar1,(uint)((ulonglong)uStack_40 * 0x3886594b >> 0x20)));
          uStack_34 = (uint)((ulonglong)lVar1 >> 0x20);
          piStack_38 = (int *)((uint)lVar1 >> 0xb | uStack_34 * 0x200000);
          uStack_34 = uStack_34 >> 0xb;
          iStack_30 = (uStack_40 + (int)piStack_38 * -10000) * 100000;
        }
        else {
          iVar3 = (*pcVar5)(piRam200eef10,&piStack_38);
        }
      } while (-1 < iVar3);
    }
  }
  return;
}


