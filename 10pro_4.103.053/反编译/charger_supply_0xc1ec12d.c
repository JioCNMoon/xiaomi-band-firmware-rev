// charger_supply @ 0xc1ec12d  (thumb)

/* WARNING: Possible PIC construction at 0x0caae7e4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0caae7e8) */
/* WARNING: Removing unreachable block (ram,0x0caae694) */
/* WARNING: Removing unreachable block (ram,0x0caae736) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void charger_supply(undefined4 param_1)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int extraout_r2;
  undefined1 extraout_r3;
  undefined1 uVar15;
  int iVar16;
  int extraout_r3_00;
  int extraout_r3_01;
  undefined1 *puVar17;
  undefined4 *puVar18;
  byte bVar19;
  int *unaff_r7;
  int *piVar20;
  code *pcVar21;
  int iVar22;
  undefined4 unaff_lr;
  undefined8 uVar23;
  undefined1 auStack_34 [2];
  undefined2 uStack_32;
  undefined1 uStack_30;
  undefined1 *puStack_2c;
  undefined1 auStack_28 [4];
  
  uVar3 = func_0x0c347c5c();
  func_0x0ca4ef40(6,0,_DAT_0c1ec344,_DAT_0c1ec33c,_DAT_0c1ec340,_DAT_0c1ec338,uVar3);
  iVar4 = func_0x0c1dd2d4(param_1,0,2);
  if (iVar4 == 0xffff) {
LAB_0c1ec212:
    func_0x0ca4ef40(3,0,_DAT_0c1ec350,_DAT_0c1ec33c,_DAT_0c1ec340,_DAT_0c1ec34c,uVar3);
    return;
  }
  func_0x0c1ee930(0,iVar4,param_1,0x10);
  iVar5 = func_0x0c1dd63c(param_1);
  if (iVar5 == 0) {
    uVar3 = func_0x0c347c5c(param_1);
    func_0x0ca4ef40(3,0,_DAT_0c1ec35c,_DAT_0c1ec33c,_DAT_0c1ec340,_DAT_0c1ec34c,uVar3);
    return;
  }
  puVar6 = (undefined1 *)func_0x0ca58054((uint)*(byte *)(iVar5 + 0x58) * 0xc);
  uStack_32 = (short)iVar4;
  if (puVar6 == (undefined1 *)0x0) {
    puVar6 = (undefined1 *)func_0x0ca3dfe4(_DAT_0c1ec348,0xe4,0);
    auStack_34[0] = extraout_r3;
  }
  else {
    auStack_34[0] = 0;
    if (*(char *)(iVar5 + 0x58) != '\0') {
      iVar22 = 0;
      puVar17 = puVar6;
      iVar8 = 0;
LAB_0c1ec1ac:
      *puVar17 = 0;
      *(undefined2 *)(puVar17 + 2) = 0;
      bVar1 = *(byte *)(*(int *)(iVar5 + 0x5c) + iVar22 + 0x14);
      puVar17[4] = bVar1;
      iVar7 = func_0x0ca58054((uint)bVar1 << 2);
      if (iVar7 != 0) {
        if (puVar17[4] != '\0') {
          iVar12 = 0;
          iVar16 = 0;
          do {
            iVar13 = *(int *)(*(int *)(iVar5 + 0x5c) + iVar22 + 0x18);
            iVar14 = iVar13 + iVar12;
            *(undefined1 *)(iVar7 + iVar16 * 4) = *(undefined1 *)(iVar13 + iVar12);
            iVar12 = iVar12 + 0x48;
            *(undefined2 *)(iVar7 + 2 + iVar16 * 4) = *(undefined2 *)(iVar14 + 0x1a);
            iVar16 = iVar16 + 1;
          } while (iVar16 < (int)(uint)(byte)puVar17[4]);
        }
        *(int *)(puVar17 + 8) = iVar7;
        iVar7 = iVar8 + 1;
        puVar17 = puVar17 + 0xc;
        iVar22 = iVar22 + 0x1c;
        if (iVar7 < (int)(uint)*(byte *)(iVar5 + 0x58)) goto code_r0x0c1ec204;
        uStack_30 = (undefined1)iVar7;
        auStack_34[0] = 0;
        puStack_2c = puVar6;
        func_0x0cab2f88(1,auStack_34);
        puVar17 = puVar6;
        do {
          if (*(int *)(puVar17 + 8) != 0) {
            func_0x0ca57f88();
          }
          puVar17 = puVar17 + 0xc;
        } while (puVar6 + iVar8 * 0xc + 0xc != puVar17);
        goto LAB_0c1ec26a;
      }
      func_0x0ca3dfe4(_DAT_0c1ec348,0xed,0);
      goto LAB_0c1ec212;
    }
  }
  uStack_30 = auStack_34[0];
  puStack_2c = puVar6;
  func_0x0cab2f88(1,auStack_34);
LAB_0c1ec26a:
  func_0x0ca57f88(puVar6);
  iVar8 = func_0x0c1eba48(param_1);
  if (iVar8 == 0) {
    func_0x0ca4ef40(6,0,_DAT_0c1ec360,_DAT_0c1ec33c,_DAT_0c1ec340,_DAT_0c1ec34c,iVar5 + 0x18,
                    *(undefined1 *)(iVar5 + 0x3f));
    func_0x0cab84d8(iVar4,iVar5 + 0x18,*(undefined1 *)(iVar5 + 0x3e),*(undefined1 *)(iVar5 + 0x3f),
                    *(undefined2 *)(iVar5 + 0x38),0,0,_DAT_0c1ec358);
    return;
  }
  func_0x0ca4ef40(6,0,_DAT_0c1ec354,_DAT_0c1ec33c,_DAT_0c1ec340,_DAT_0c1ec34c,iVar5 + 0x18,
                  *(undefined1 *)(iVar5 + 0x3f));
  uVar3 = _DAT_0c1ec358;
  iVar5 = func_0x0cab2c14();
  if (iVar5 == 0) {
    iVar5 = func_0x0caaf2b4(_DAT_0caae804);
    if (iVar5 == 0) {
      return;
    }
    uVar3 = _DAT_0caae810;
    uVar11 = _DAT_0caae80c;
    iVar8 = extraout_r3_01;
    goto SUB_0c1e805c;
  }
  puVar18 = *(undefined4 **)(iVar5 + 0x40);
  piVar20 = (int *)(iVar5 + 0x3c);
  if (puVar18 == (undefined4 *)0x0) {
    puVar18 = (undefined4 *)func_0x0c914ed4(0x168);
    if (puVar18 == (undefined4 *)0x0) {
      puVar18 = *(undefined4 **)(iVar5 + 0x40);
    }
    else {
      func_0x0cbbb510(puVar18,0,0x168);
      puVar18[2] = _DAT_0caae7f8;
      puVar18[5] = _DAT_0caae7fc;
      puVar18[3] = _DAT_0caae800;
      uVar11 = func_0x0c1e8090();
      puVar18[1] = uVar11;
      func_0x0caab760(puVar18);
      puVar18[0x59] = piVar20;
      *puVar18 = 0;
      *(undefined4 **)(iVar5 + 0x40) = puVar18;
    }
  }
  func_0x0caab584(piVar20,0x21);
  puVar18[0x58] = uVar3;
  *(undefined1 *)(puVar18 + 6) = 0;
  iVar8 = func_0x0caab688(piVar20);
  iVar22 = *(int *)(iVar5 + 0x40);
  pcVar21 = *(code **)(iVar22 + 0x160);
  if (iVar8 == 0) {
    if (pcVar21 != (code *)0x0) {
      uVar15 = 5;
      goto LAB_0caae6b6;
    }
  }
  else if (pcVar21 != (code *)0x0) {
    uVar15 = 6;
LAB_0caae6b6:
    *(undefined1 *)(iVar22 + 0x10c) = uVar15;
    uVar3 = func_0x0caab7bc(piVar20);
    (*pcVar21)(uVar3,iVar22 + 0x10c);
  }
  func_0x0caab76c(puVar18,60000);
  piVar10 = (int *)func_0x0caab3d4();
  if (piVar10 == (int *)0x0) {
    *(undefined1 *)(puVar18 + 0x44) = 8;
LAB_0caae75e:
    iVar4 = *(int *)(iVar5 + 0x40);
    pcVar21 = *(code **)(iVar4 + 0x160);
    if (pcVar21 != (code *)0x0) {
      *(undefined1 *)(iVar4 + 0x10c) = 8;
      uVar3 = func_0x0caab7bc(piVar20);
      (*pcVar21)(uVar3,iVar4 + 0x10c);
    }
    func_0x0c1e80b8(*(undefined4 *)(iVar5 + 0x50));
    bVar1 = *(byte *)(iVar5 + 0x54);
    func_0x0c1e80ec(*(undefined4 *)(iVar5 + 0x50));
    if ((bVar1 & 0xf0) == 0) {
      return;
    }
    piVar10 = (int *)(iVar5 + 0x40);
    if ((bVar1 & 0xf0) == 0x10) {
      piVar10 = piVar20;
    }
    func_0x0c1e7488(*(undefined4 *)(*piVar10 + 0x10));
    iVar8 = 0;
  }
  else {
    func_0x0c1e7860((int)puVar18 + 0xaa,0x10);
    func_0x0cbbb388(*piVar10 + 2,(int)puVar18 + 0xaa,0x10);
    iVar8 = func_0x0cab9478(iVar5 + 0x44,piVar10[1],puVar18 + 0x3f);
    if (iVar8 != 0) {
      uVar23 = func_0x0caaf2b4(_DAT_0caae804);
      if ((int)uVar23 != 0) {
        unaff_lr = 0xcaae7e9;
        uVar3 = _DAT_0caae808;
        uVar11 = (int)((ulonglong)uVar23 >> 0x20);
        iVar4 = extraout_r2;
        iVar8 = extraout_r3_00;
        unaff_r7 = piVar20;
        register0x00000054 = (BADSPACEBASE *)(auStack_28 + 8);
        goto SUB_0c1e805c;
      }
      *(undefined1 *)(puVar18 + 0x44) = 8;
      func_0x0caab418(piVar10);
      goto LAB_0caae75e;
    }
    cVar2 = *(char *)(puVar18 + 6);
    if (cVar2 != '\0') {
      *(undefined1 *)((int)piVar10 + 9) = 1;
    }
    *(char *)(piVar10 + 2) = cVar2;
    func_0x0caaac50(iVar4,0x1a,0x1e,piVar10);
    func_0x0caab418(piVar10);
    iVar8 = 1;
  }
  func_0x0c1e80b8(*(undefined4 *)(iVar5 + 0x50));
  bVar1 = *(byte *)(iVar5 + 0x54);
  func_0x0c1e80ec(*(undefined4 *)(iVar5 + 0x50));
  bVar19 = bVar1 & 0xf0;
  if ((bVar1 & 0xf0) != 0) {
    piVar10 = (int *)(iVar5 + 0x40);
    if (bVar19 == 0x10) {
      piVar10 = piVar20;
    }
    piVar10 = (int *)*piVar10;
    func_0x0c1e80b8(piVar10[1]);
    iVar4 = *piVar10;
    *piVar10 = iVar8;
    func_0x0c1e80ec(piVar10[1]);
    if (piVar10[3] == 0) {
      uVar9 = func_0x0caaf2b4(_DAT_0caab674);
      if (2 < uVar9) {
        uVar11 = _DAT_0caab67c;
        if (bVar19 != 0x10) {
          uVar11 = _DAT_0caab678;
        }
        uVar3 = _DAT_0caab684;
        goto SUB_0c1e805c;
      }
    }
    else {
      uVar9 = func_0x0caaf2b4(_DAT_0caab674);
      if (2 < uVar9) {
        uVar11 = _DAT_0caab67c;
        if (bVar19 != 0x10) {
          uVar11 = _DAT_0caab678;
        }
        iVar4 = (*(code *)piVar10[3])(iVar4);
        iVar8 = (*(code *)piVar10[3])(iVar8);
        uVar3 = _DAT_0caab680;
SUB_0c1e805c:
        *(int *)((int)register0x00000054 + -4) = iVar8;
        *(int *)((int)register0x00000054 + -8) = iVar4;
        *(undefined4 *)((int)register0x00000054 + -0xc) = uVar11;
        *(undefined4 *)((int)register0x00000054 + -0x10) = uVar3;
        *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_lr;
        *(int **)((int)register0x00000054 + -0x18) = unaff_r7;
        *(undefined1 **)((int)register0x00000054 + -0x1c) =
             (undefined1 *)((int)register0x00000054 + -0xc);
        func_0x0ca4ef74(6,*(undefined4 *)((int)register0x00000054 + -0x10));
        return;
      }
    }
  }
  return;
code_r0x0c1ec204:
  iVar8 = iVar7;
  goto LAB_0c1ec1ac;
}


