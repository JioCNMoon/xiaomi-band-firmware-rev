// FUN_0c6b3400 @ 0xc6b3400  (thumb)

void FUN_0c6b3400(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  int iStack_b0;
  undefined *puStack_ac;
  undefined4 uStack_90;
  float fStack_88;
  undefined4 uStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_48;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  piVar1 = (int *)func_0x0c597408();
  if ((piVar1 != (int *)0x0) && (piVar1[3] != 0)) {
    uStack_48 = 0x2cdd077c;
    FUN_0ca4ef40(6,0,0x2cc696e8,0x2cc68e54);
    (*(code *)*puRam200eade4)(piVar1[2],1);
    iVar2 = piVar1[3];
    if (iVar2 != 0) {
      if (piVar1[0x1c] != 0x16) {
        if ((*(int *)(iVar2 + 0xb0) == 0) || (*(char *)(*(int *)(iVar2 + 0xb0) + 0x140) == '\x06'))
        {
          return;
        }
        FUN_0ca4ef40(6,0,0x2ccc1c0c,0x2ccbe4d8,0x2cdfa7cc,*(undefined4 *)(iVar2 + 0x84));
        func_0x0c5966b0(*(undefined4 *)(*(int *)(iVar2 + 0xb0) + 0xe0),&UNK_0c892169);
        *(undefined1 *)(*(int *)(iVar2 + 0xb0) + 0x140) = 6;
        FUN_0c89046c(iVar2,1);
        iVar6 = *(int *)(iVar2 + 0xb0);
        if (*(code **)(iVar6 + 0xd0) != (code *)0x0) {
          (**(code **)(iVar6 + 0xd0))
                    (iVar2,*(undefined4 *)(iVar6 + 0xe4),*(undefined4 *)(iVar2 + 0x90),
                     *(undefined4 *)(iVar6 + 0x2c));
          iVar6 = *(int *)(iVar2 + 0xb0);
        }
        if (*(char *)(iVar2 + 0x94) == '\x01') {
          uVar3 = func_0x0c596fa0(*(undefined4 *)(iVar6 + 0xe0));
        }
        else {
          uVar3 = func_0x0c596de8();
        }
        iVar6 = *(int *)(iVar2 + 0xb0);
        puVar7 = &UNK_0c890135;
        if (*(char *)(iVar2 + 0x94) == '\x01') {
          puVar7 = &UNK_0c89011d;
        }
        uVar8 = *(uint *)(iVar6 + 8);
        if (uVar8 == 0) {
          uVar8 = 0x100;
          iVar9 = 0;
        }
        else {
          iVar9 = (int)uVar8 >> 0x1f;
        }
        uVar4 = (uint)((ulonglong)uVar3 * (ulonglong)uVar8);
        iVar9 = uVar8 * ((int)uVar3 >> 0x1f) + uVar3 * iVar9 +
                (int)((ulonglong)uVar3 * (ulonglong)uVar8 >> 0x20);
        if (iVar9 < 0) {
          bVar13 = 0xffffff00 < uVar4;
          uVar4 = uVar4 + 0xff;
          iVar9 = iVar9 + (uint)bVar13;
        }
        if (0 < *(int *)(iVar2 + 0x90)) {
          iVar12 = 0;
          do {
            while( true ) {
              iVar10 = *(int *)(*(int *)(iVar6 + 0xe4) + iVar12 * 4);
              func_0x0c5976e8(iVar10,0);
              func_0x0c5962d0(iVar10,0);
              iVar6 = func_0x0c596100(iVar10,0,0x6c);
              iVar11 = *(int *)(iVar2 + 0xb0);
              iStack_b0 = iVar6;
              func_0x0c595d30(&iStack_b0);
              fStack_88 = (float)(longlong)iVar6;
              uStack_84 = 0xcf000000;
              uStack_7c = *(undefined4 *)(iVar11 + 0x2c);
              puStack_ac = &UNK_0c89306d;
              uStack_90 = 0x1c05e5c1;
              iStack_b0 = iVar10;
              fStack_80 = (float)(longlong)(int)uVar8;
              func_0x0c597680(&iStack_b0);
              iVar11 = *(int *)(iVar2 + 0x84);
              if (iVar11 != iVar12) break;
              iVar6 = *(int *)(iVar2 + 0xb0);
LAB_0c8909ce:
              iVar12 = iVar12 + 1;
              if (*(int *)(iVar2 + 0x90) <= iVar12) goto LAB_0c8909e0;
            }
            if (*(char *)(iVar2 + 0x94) == '\x01') {
              iVar5 = func_0x0c597850(iVar10);
              iVar6 = *(int *)(iVar2 + 0xb0);
            }
            else {
              iVar5 = func_0x0c5967c8();
              iVar6 = *(int *)(iVar2 + 0xb0);
            }
            iVar5 = (uVar4 >> 8 | iVar9 << 0x18) * (iVar12 - iVar11) - iVar5;
            if (iVar5 != 0) {
              func_0x0c595d30(&iStack_b0);
              fStack_80 = (float)(longlong)iVar5;
              fStack_88 = 0.0;
              uStack_84 = 0xcf000000;
              uStack_7c = *(undefined4 *)(iVar6 + 0x2c);
              uStack_90 = 0x1c05e5c1;
              iStack_b0 = iVar10;
              puStack_ac = puVar7;
              func_0x0c597680(&iStack_b0);
              iVar6 = *(int *)(iVar2 + 0xb0);
              goto LAB_0c8909ce;
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 < *(int *)(iVar2 + 0x90));
        }
LAB_0c8909e0:
        func_0x0c595d30(&iStack_b0);
        fStack_80 = 1.0;
        fStack_88 = 0.0;
        uStack_84 = 0xcf000000;
        uStack_7c = *(undefined4 *)(iVar6 + 0x2c);
        uStack_90 = 0x1c05e5c1;
        puStack_ac = (undefined *)0x0;
        iStack_b0 = iVar2;
        func_0x0c597680(&iStack_b0);
        iVar2 = func_0x0c597818(iVar2,0);
        if (iVar2 != 0) {
          *(undefined **)(iVar2 + 0x10) = &UNK_0c898991;
        }
        return;
      }
      (**(code **)(*piVar1 + 0x24))();
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_38 = 0x100001;
      (*pcRam200eae90)(auStack_3c);
    }
  }
  return;
}


